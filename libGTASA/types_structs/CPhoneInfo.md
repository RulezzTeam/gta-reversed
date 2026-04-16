# Struct `CPhoneInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/phones.h` |
| **Size** | 4008 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPhoneInfo::CPhoneInfo` |

Related class-like documentation: [`CPhoneInfo`](CPhoneInfo.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CPhoneInfo` | `0x4e372c` | No | [`function doc`](../functions/CPhoneInfo_CPhoneInfo_0x4e372c.md) |
| `~CPhoneInfo` | `0x4e3730` | No | [`function doc`](../functions/CPhoneInfo_dtor_CPhoneInfo_0x4e3730.md) |
| `Initialise` | `0x4e373c` | No | [`function doc`](../functions/CPhoneInfo_Initialise_0x4e373c.md) |
| `Shutdown` | `0x4e382c` | No | [`function doc`](../functions/CPhoneInfo_Shutdown_0x4e382c.md) |
| `FindNearestFreePhone` | `0x4e3834` | No | [`function doc`](../functions/CPhoneInfo_FindNearestFreePhone_0x4e3834.md) |
| `Update` | `0x4e38b8` | No | [`function doc`](../functions/CPhoneInfo_Update_0x4e38b8.md) |
| `PhoneAtThisPosition` | `0x4e3ee8` | No | [`function doc`](../functions/CPhoneInfo_PhoneAtThisPosition_0x4e3ee8.md) |
| `GrabPhone` | `0x4e3f34` | No | [`function doc`](../functions/CPhoneInfo_GrabPhone_0x4e3f34.md) |
| `SetPhoneMessage_Repeatedly` | `0x4e403c` | No | [`function doc`](../functions/CPhoneInfo_SetPhoneMessage_Repeatedly_0x4e403c.md) |
| `SetPhoneMessage_JustOnce` | `0x4e4080` | No | [`function doc`](../functions/CPhoneInfo_SetPhoneMessage_JustOnce_0x4e4080.md) |
| `HasMessageBeenDisplayed` | `0x4e40c4` | No | [`function doc`](../functions/CPhoneInfo_HasMessageBeenDisplayed_0x4e40c4.md) |
| `IsMessageBeingDisplayed` | `0x4e40f4` | No | [`function doc`](../functions/CPhoneInfo_IsMessageBeingDisplayed_0x4e40f4.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `param_type` | [`CPhoneInfo`](CPhoneInfo.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CPhoneInfo`](CPhoneInfo.md) |
| `param_type` | [`FindNearestFreePhone`](../types_funcdefs/FindNearestFreePhone.md) |
| `param_type` | [`GrabPhone`](../types_funcdefs/GrabPhone.md) |
| `param_type` | [`HasMessageBeenDisplayed`](../types_funcdefs/HasMessageBeenDisplayed.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`IsMessageBeingDisplayed`](../types_funcdefs/IsMessageBeingDisplayed.md) |
| `param_type` | [`PhoneAtThisPosition`](../types_funcdefs/PhoneAtThisPosition.md) |
| `param_type` | [`SetPhoneMessage_JustOnce`](../types_funcdefs/SetPhoneMessage_JustOnce.md) |
| `param_type` | [`SetPhoneMessage_Repeatedly`](../types_funcdefs/SetPhoneMessage_Repeatedly.md) |
| `param_type` | [`Shutdown`](../types_funcdefs/Shutdown.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`~CPhoneInfo`](../types_funcdefs/dtor_CPhoneInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nNumPhones | Int32 | 4 |  |  |
| 0x4 | nNumScriptPhones | Int32 | 4 |  |  |
| 0x8 | ms_aPhone | CPhone[50] | 4000 |  |  |

## References: `CPhoneInfo`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x8724b0` | — | — | INDIRECTION | Yes |
| `0x8b7368` | — | — | DATA | Yes |
