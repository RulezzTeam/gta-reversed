# Struct `CHIDJoystick`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/HIDJoystick.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CHIDJoystick::CHIDJoystick` |
| **Vtable address** | `0x9250e8` |

Related class-like documentation: [`CHIDJoystick`](CHIDJoystick.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CHID`](CHID.md) |  |
| `composes` | → | [`CSprite2d`](CSprite2d.md) |  |
| `composes` | ← | [`CHIDJoystickXbox360Standard`](CHIDJoystickXbox360Standard.md) |  |
| `composes` | ← | [`CHIDJoystickPS3`](CHIDJoystickPS3.md) |  |
| `composes` | ← | [`CHIDJoystickMogaPocket`](CHIDJoystickMogaPocket.md) |  |
| `composes` | ← | [`CHIDJoystickAmazon`](CHIDJoystickAmazon.md) |  |
| `composes` | ← | [`CHIDJoystickXbox360`](CHIDJoystickXbox360.md) |  |
| `composes` | ← | [`CHIDJoystickMogaPro`](CHIDJoystickMogaPro.md) |  |
| `composes` | ← | [`CHIDJoystickIOSExtended`](CHIDJoystickIOSExtended.md) |  |
| `composes` | ← | [`CHIDJoystickIOSSimple`](CHIDJoystickIOSSimple.md) |  |
| `composes` | ← | [`CHIDJoystickAndroidTV`](CHIDJoystickAndroidTV.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetButtonID` | `0x323b40` | No | [`function doc`](../functions/CHIDJoystick_GetButtonID_0x323b40.md) |
| `AddMapping` | `0x32beb0` | No | [`function doc`](../functions/CHIDJoystick_AddMapping_0x32beb0.md) |
| `CHIDJoystick` | `0x32e870` | No | [`function doc`](../functions/CHIDJoystick_CHIDJoystick_0x32e870.md) |
| `CHIDJoystick` | `0x44737c` | No | [`function doc`](../functions/CHIDJoystick_CHIDJoystick_0x44737c.md) |
| `InternalDrawHelpIcon` | `0x4473fc` | Yes | [`function doc`](../functions/CHIDJoystick_InternalDrawHelpIcon_0x4473fc.md) |
| `InternalGetHelpSprite` | `0x4474d0` | Yes | [`function doc`](../functions/CHIDJoystick_InternalGetHelpSprite_0x4474d0.md) |
| `InternalImplements` | `0x447520` | Yes | [`function doc`](../functions/CHIDJoystick_InternalImplements_0x447520.md) |
| `InternalReplaces` | `0x447568` | Yes | [`function doc`](../functions/CHIDJoystick_InternalReplaces_0x447568.md) |
| `InternalCacheAnalogValues` | `0x4475ac` | Yes | [`function doc`](../functions/CHIDJoystick_InternalCacheAnalogValues_0x4475ac.md) |
| `InternalIsDoubleTapped` | `0x4476fc` | Yes | [`function doc`](../functions/CHIDJoystick_InternalIsDoubleTapped_0x4476fc.md) |
| `InternalIsJustPressed` | `0x447818` | Yes | [`function doc`](../functions/CHIDJoystick_InternalIsJustPressed_0x447818.md) |
| `InternalIsPressed` | `0x4478d0` | Yes | [`function doc`](../functions/CHIDJoystick_InternalIsPressed_0x4478d0.md) |
| `GetButtonID` | `0x447a30` | No | [`function doc`](../functions/CHIDJoystick_GetButtonID_0x447a30.md) |
| `InternalIsReleased` | `0x447a78` | Yes | [`function doc`](../functions/CHIDJoystick_InternalIsReleased_0x447a78.md) |
| `InternalUpdate` | `0x447b84` | Yes | [`function doc`](../functions/CHIDJoystick_InternalUpdate_0x447b84.md) |
| `InternalIsReleasedNegative` | `0x447b88` | Yes | [`function doc`](../functions/CHIDJoystick_InternalIsReleasedNegative_0x447b88.md) |
| `InternalIsReleasedPositive` | `0x447c10` | Yes | [`function doc`](../functions/CHIDJoystick_InternalIsReleasedPositive_0x447c10.md) |
| `InternalIsPressedPositive` | `0x447c9c` | Yes | [`function doc`](../functions/CHIDJoystick_InternalIsPressedPositive_0x447c9c.md) |
| `InternalIsPressedNegative` | `0x447cf8` | Yes | [`function doc`](../functions/CHIDJoystick_InternalIsPressedNegative_0x447cf8.md) |
| `AddMapping` | `0x447d54` | No | [`function doc`](../functions/CHIDJoystick_AddMapping_0x447d54.md) |
| `MappingHasButtonID` | `0x447e20` | No | [`function doc`](../functions/CHIDJoystick_MappingHasButtonID_0x447e20.md) |
| `InternalMappingIsAnalog` | `0x447e64` | Yes | [`function doc`](../functions/CHIDJoystick_InternalMappingIsAnalog_0x447e64.md) |
| `InternalGetInputType` | `0x447eb0` | Yes | [`function doc`](../functions/CHIDJoystick_InternalGetInputType_0x447eb0.md) |
| `~CHIDJoystick` | `0x447eb8` | Yes | [`function doc`](../functions/CHIDJoystick_dtor_CHIDJoystick_0x447eb8.md) |
| `~CHIDJoystick` | `0x447f04` | Yes | [`function doc`](../functions/CHIDJoystick_dtor_CHIDJoystick_0x447f04.md) |
| `0x0` | `0x0` | Yes | — |
| `InternalGetMappingWeight` | `0x447360` | Yes | [`function doc`](../functions/CHID_InternalGetMappingWeight_0x447360.md) |
| `InternalFlushQueuedText` | `0x447368` | Yes | [`function doc`](../functions/CHID_InternalFlushQueuedText_0x447368.md) |
| `InternalRemoveQueuedText` | `0x44736c` | Yes | [`function doc`](../functions/CHID_InternalRemoveQueuedText_0x44736c.md) |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `~CHIDJoystickAmazon` | `0x4486b4` | Yes | [`function doc`](../functions/CHIDJoystickAmazon_dtor_CHIDJoystickAmazon_0x4486b4.md) |
| `FindUVsFromMapping` | `0x4484b4` | Yes | [`function doc`](../functions/CHIDJoystickAmazon_FindUVsFromMapping_0x4484b4.md) |
| `~CHIDJoystickAndroidTV` | `0x448f50` | Yes | [`function doc`](../functions/CHIDJoystickAndroidTV_dtor_CHIDJoystickAndroidTV_0x448f50.md) |
| `FindUVsFromMapping` | `0x448d58` | Yes | [`function doc`](../functions/CHIDJoystickAndroidTV_FindUVsFromMapping_0x448d58.md) |
| `~CHIDJoystickIOSExtended` | `0x44962c` | Yes | [`function doc`](../functions/CHIDJoystickIOSExtended_dtor_CHIDJoystickIOSExtended_0x44962c.md) |
| `FindUVsFromMapping` | `0x449514` | Yes | [`function doc`](../functions/CHIDJoystickIOSExtended_FindUVsFromMapping_0x449514.md) |
| `~CHIDJoystickIOSSimple` | `0x449b44` | Yes | [`function doc`](../functions/CHIDJoystickIOSSimple_dtor_CHIDJoystickIOSSimple_0x449b44.md) |
| `FindUVsFromMapping` | `0x449a70` | Yes | [`function doc`](../functions/CHIDJoystickIOSSimple_FindUVsFromMapping_0x449a70.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CHID`](CHID.md) |
| `struct_field` | [`OSArray<JoystickButtonMapping>`](OSArray_JoystickButtonMapping.md) |
| `struct_field` | [`CSprite2d`](CSprite2d.md) |
| `param_type` | [`CHIDJoystick`](CHIDJoystick.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CHIDJoystickAmazon`](CHIDJoystickAmazon.md) |
| `struct_field` | [`CHIDJoystickAndroidTV`](CHIDJoystickAndroidTV.md) |
| `struct_field` | [`CHIDJoystickIOSExtended`](CHIDJoystickIOSExtended.md) |
| `struct_field` | [`CHIDJoystickIOSSimple`](CHIDJoystickIOSSimple.md) |
| `struct_field` | [`CHIDJoystickMogaPocket`](CHIDJoystickMogaPocket.md) |
| `struct_field` | [`CHIDJoystickMogaPro`](CHIDJoystickMogaPro.md) |
| `struct_field` | [`CHIDJoystickPS3`](CHIDJoystickPS3.md) |
| `struct_field` | [`CHIDJoystickXbox360`](CHIDJoystickXbox360.md) |
| `struct_field` | [`CHIDJoystickXbox360Standard`](CHIDJoystickXbox360Standard.md) |
| `param_type` | [`AddMapping`](../types_funcdefs/AddMapping.md) |
| `param_type` | [`CHIDJoystick`](CHIDJoystick.md) |
| `param_type` | [`GetButtonID`](../types_funcdefs/GetButtonID.md) |
| `param_type` | [`InternalCacheAnalogValues`](../types_funcdefs/InternalCacheAnalogValues.md) |
| `param_type` | [`InternalDrawHelpIcon`](../types_funcdefs/InternalDrawHelpIcon.md) |
| `param_type` | [`InternalGetHelpSprite`](../types_funcdefs/InternalGetHelpSprite.md) |
| `param_type` | [`InternalGetInputType`](../types_funcdefs/InternalGetInputType.md) |
| `param_type` | [`InternalImplements`](../types_funcdefs/InternalImplements.md) |
| `param_type` | [`InternalIsDoubleTapped`](../types_funcdefs/InternalIsDoubleTapped.md) |
| `param_type` | [`InternalIsJustPressed`](../types_funcdefs/InternalIsJustPressed.md) |
| `param_type` | [`InternalIsPressed`](../types_funcdefs/InternalIsPressed.md) |
| `param_type` | [`InternalIsPressedNegative`](../types_funcdefs/InternalIsPressedNegative.md) |
| `param_type` | [`InternalIsPressedPositive`](../types_funcdefs/InternalIsPressedPositive.md) |
| `param_type` | [`InternalIsReleased`](../types_funcdefs/InternalIsReleased.md) |
| `param_type` | [`InternalIsReleasedNegative`](../types_funcdefs/InternalIsReleasedNegative.md) |
| `param_type` | [`InternalIsReleasedPositive`](../types_funcdefs/InternalIsReleasedPositive.md) |
| `param_type` | [`InternalMappingIsAnalog`](../types_funcdefs/InternalMappingIsAnalog.md) |
| `param_type` | [`InternalReplaces`](../types_funcdefs/InternalReplaces.md) |
| `param_type` | [`InternalUpdate`](../types_funcdefs/InternalUpdate.md) |
| `param_type` | [`MappingHasButtonID`](../types_funcdefs/MappingHasButtonID.md) |
| `param_type` | [`~CHIDJoystick`](../types_funcdefs/dtor_CHIDJoystick.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CHID | CHID | 8 |  | merged filler bytes into base subobject (size from type `CHID`) |
| 0x8 | m_Mappings | OSArray<JoystickButtonMapping> | 16 |  |  |
| 0x18 | m_Sprite | CSprite2d | 8 |  |  |
| 0x20 | m_bContextButtonActive | bool | 1 |  |  |
| 0x21 | [padding] | byte[7] | 7 |  | merged 7 filler slot(s) |

## References: `CHIDJoystick`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9484e8` | — | — | DATA | Yes |
| `0x32e87c` | CHIDJoystick::CHIDJoystick | CHIDJoystick | COMPUTED_CALL | Yes |
| `0x86e400` | — | — | INDIRECTION | Yes |
| `0x8a61e0` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94bb98` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CHIDJoystick::CHIDJoystick | CHIDJoystick | WRITE | Yes |
