# Struct `CMissionCleanup`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/script.h` |
| **Size** | 604 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CMissionCleanup::CMissionCleanup` |

Related class-like documentation: [`CMissionCleanup`](CMissionCleanup.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `AddEntityToList` | `0x31f440` | No | [`function doc`](../functions/CMissionCleanup_AddEntityToList_0x31f440.md) |
| `Process` | `0x3276f0` | No | [`function doc`](../functions/CMissionCleanup_Process_0x3276f0.md) |
| `RemoveEntityFromList` | `0x32e990` | No | [`function doc`](../functions/CMissionCleanup_RemoveEntityFromList_0x32e990.md) |
| `CMissionCleanup` | `0x4ef7ac` | No | [`function doc`](../functions/CMissionCleanup_CMissionCleanup_0x4ef7ac.md) |
| `Init` | `0x4ef7d0` | No | [`function doc`](../functions/CMissionCleanup_Init_0x4ef7d0.md) |
| `FindFree` | `0x4ef7f4` | No | [`function doc`](../functions/CMissionCleanup_FindFree_0x4ef7f4.md) |
| `CheckIfCollisionHasLoadedForMissionObjects` | `0x4ef81c` | No | [`function doc`](../functions/CMissionCleanup_CheckIfCollisionHasLoadedForMissionObjects_0x4ef81c.md) |
| `AddEntityToList` | `0x4efaac` | No | [`function doc`](../functions/CMissionCleanup_AddEntityToList_0x4efaac.md) |
| `RemoveEntityFromList` | `0x4efaf0` | No | [`function doc`](../functions/CMissionCleanup_RemoveEntityFromList_0x4efaf0.md) |
| `Process` | `0x4efc7c` | No | [`function doc`](../functions/CMissionCleanup_Process_0x4efc7c.md) |
| `DoFadeScrewUpCheck` | `0x4f08d8` | No | [`function doc`](../functions/CMissionCleanup_DoFadeScrewUpCheck_0x4f08d8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `param_type` | [`CMissionCleanup`](CMissionCleanup.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AddEntityToList`](../types_funcdefs/AddEntityToList.md) |
| `param_type` | [`CheckIfCollisionHasLoadedForMissionObjects`](../types_funcdefs/CheckIfCollisionHasLoadedForMissionObjects.md) |
| `param_type` | [`CMissionCleanup`](CMissionCleanup.md) |
| `param_type` | [`DoFadeScrewUpCheck`](../types_funcdefs/DoFadeScrewUpCheck.md) |
| `param_type` | [`FindFree`](../types_funcdefs/FindFree.md) |
| `param_type` | [`Init`](../types_funcdefs/Init.md) |
| `param_type` | [`Process`](../types_funcdefs/Process.md) |
| `param_type` | [`RemoveEntityFromList`](../types_funcdefs/RemoveEntityFromList.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | cleanup_entities | cleanup_entity_struct[75] | 600 |  |  |
| 0x258 | Count | UInt8 | 1 |  |  |

## References: `CMissionCleanup`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x872868` | — | — | INDIRECTION | Yes |
| `0x8b8400` | — | — | DATA | Yes |
