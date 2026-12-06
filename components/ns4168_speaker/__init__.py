"""NS4168 speaker: the Guition 4848S040's amplifier as the screen's speaker (ts_speaker), with its volume on the
screen's settings page. The speaker itself is plain ESPHome, in plugin.yaml."""
import esphome.codegen as cg
import esphome.config_validation as cv
from esphome.components import number, smart_display
from esphome.const import CONF_ID

DEPENDENCIES = ["smart_display"]

CONF_VOLUME = "volume"

ns = cg.esphome_ns.namespace("ns4168_speaker")
Ns4168Speaker = ns.class_("Ns4168Speaker", cg.Component)

CONFIG_SCHEMA = cv.Schema(
    {
        cv.GenerateID(): cv.declare_id(Ns4168Speaker),
        cv.Optional(CONF_VOLUME): cv.use_id(number.Number),
    }
).extend(cv.COMPONENT_SCHEMA)


async def to_code(config):
    var = cg.new_Pvariable(config[CONF_ID])
    await cg.register_component(var, config)
    await smart_display.register_plugin(var, __file__)
    if CONF_VOLUME in config:
        cg.add(var.set_volume(await cg.get_variable(config[CONF_VOLUME])))
