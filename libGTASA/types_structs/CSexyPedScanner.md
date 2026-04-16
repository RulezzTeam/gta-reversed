# Struct `CSexyPedScanner`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIntelligence.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CSexyPedScanner::CSexyPedScanner` |

Related class-like documentation: [`CSexyPedScanner`](CSexyPedScanner.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CEventScanner`](CEventScanner.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `IsScanPermitted` | `0x6b8c4c` | No | [`function doc`](../functions/CSexyPedScanner_IsScanPermitted_0x6b8c4c.md) |
| `ScanForSexyPedEvents` | `0x6b8c70` | No | [`function doc`](../functions/CSexyPedScanner_ScanForSexyPedEvents_0x6b8c70.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskTimer`](CTaskTimer.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CEventScanner`](CEventScanner.md) |
| `param_type` | [`IsScanPermitted`](../types_funcdefs/IsScanPermitted.md) |
| `param_type` | [`ScanForSexyPedEvents`](../types_funcdefs/ScanForSexyPedEvents.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_timer | CTaskTimer | 12 |  |  |
