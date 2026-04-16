# Struct `CAccidentManager`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/accident.h` |
| **Size** | 256 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAccidentManager::CAccidentManager` |

Related class-like documentation: [`CAccidentManager`](CAccidentManager.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ComputeNoOfFreeAccidents` | `0x3194c0` | No | [`function doc`](../functions/CAccidentManager_ComputeNoOfFreeAccidents_0x3194c0.md) |
| `GetNearestFreeAccidentExceptThisOne` | `0x320240` | No | [`function doc`](../functions/CAccidentManager_GetNearestFreeAccidentExceptThisOne_0x320240.md) |
| `GetNearestFreeAccident` | `0x3210c0` | No | [`function doc`](../functions/CAccidentManager_GetNearestFreeAccident_0x3210c0.md) |
| `ReportAccident` | `0x3300e0` | No | [`function doc`](../functions/CAccidentManager_ReportAccident_0x3300e0.md) |
| `CAccidentManager` | `0x59e9f0` | No | [`function doc`](../functions/CAccidentManager_CAccidentManager_0x59e9f0.md) |
| `~CAccidentManager` | `0x59ea74` | No | [`function doc`](../functions/CAccidentManager_dtor_CAccidentManager_0x59ea74.md) |
| `ReportAccident` | `0x59ea78` | No | [`function doc`](../functions/CAccidentManager_ReportAccident_0x59ea78.md) |
| `ComputeNoOfFreeAccidents` | `0x59ec80` | No | [`function doc`](../functions/CAccidentManager_ComputeNoOfFreeAccidents_0x59ec80.md) |
| `GetNearestFreeAccident` | `0x59ecf0` | No | [`function doc`](../functions/CAccidentManager_GetNearestFreeAccident_0x59ecf0.md) |
| `GetNearestFreeAccidentExceptThisOne` | `0x59edb8` | No | [`function doc`](../functions/CAccidentManager_GetNearestFreeAccidentExceptThisOne_0x59edb8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `param_type` | [`CAccidentManager`](CAccidentManager.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CAccidentManager`](CAccidentManager.md) |
| `param_type` | [`ComputeNoOfFreeAccidents`](../types_funcdefs/ComputeNoOfFreeAccidents.md) |
| `return_type` | [`GetAccidentManager`](../types_funcdefs/GetAccidentManager.md) |
| `param_type` | [`GetNearestFreeAccident`](../types_funcdefs/GetNearestFreeAccident.md) |
| `param_type` | [`GetNearestFreeAccidentExceptThisOne`](../types_funcdefs/GetNearestFreeAccidentExceptThisOne.md) |
| `param_type` | [`ReportAccident`](../types_funcdefs/ReportAccident.md) |
| `param_type` | [`~CAccidentManager`](../types_funcdefs/dtor_CAccidentManager.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_accidents | CAccident[16] | 256 |  |  |

## References: `CAccidentManager`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x8778b0` | — | — | INDIRECTION | Yes |
| `0x8cc068` | — | — | DATA | Yes |
