# Struct `CLoadMonitor`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LoadMonitor.h` |
| **Size** | 688 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CLoadMonitor::CLoadMonitor` |

Related class-like documentation: [`CLoadMonitor`](CLoadMonitor.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `EndTimer` | `0x31ce20` | No | [`function doc`](../functions/CLoadMonitor_EndTimer_0x31ce20.md) |
| `StartTimer` | `0x325b30` | No | [`function doc`](../functions/CLoadMonitor_StartTimer_0x325b30.md) |
| `BeginFrame` | `0x326760` | No | [`function doc`](../functions/CLoadMonitor_BeginFrame_0x326760.md) |
| `EndFrame` | `0x32d4e0` | No | [`function doc`](../functions/CLoadMonitor_EndFrame_0x32d4e0.md) |
| `CLoadMonitor` | `0x5d7314` | No | [`function doc`](../functions/CLoadMonitor_CLoadMonitor_0x5d7314.md) |
| `~CLoadMonitor` | `0x5d7380` | No | [`function doc`](../functions/CLoadMonitor_dtor_CLoadMonitor_0x5d7380.md) |
| `BeginFrame` | `0x5d7384` | No | [`function doc`](../functions/CLoadMonitor_BeginFrame_0x5d7384.md) |
| `StartTimer` | `0x5d7398` | No | [`function doc`](../functions/CLoadMonitor_StartTimer_0x5d7398.md) |
| `EndTimer` | `0x5d73c4` | No | [`function doc`](../functions/CLoadMonitor_EndTimer_0x5d73c4.md) |
| `EndFrame` | `0x5d7400` | No | [`function doc`](../functions/CLoadMonitor_EndFrame_0x5d7400.md) |
| `Render` | `0x5d7780` | No | [`function doc`](../functions/CLoadMonitor_Render_0x5d7780.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`ELoadMonitorDisplay`](../types_enums/ELoadMonitorDisplay.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`EProcessingLevel`](../types_enums/EProcessingLevel.md) |
| `param_type` | [`CLoadMonitor`](CLoadMonitor.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`BeginFrame`](../types_funcdefs/BeginFrame.md) |
| `param_type` | [`CLoadMonitor`](CLoadMonitor.md) |
| `param_type` | [`EndFrame`](../types_funcdefs/EndFrame.md) |
| `param_type` | [`EndTimer`](../types_funcdefs/EndTimer.md) |
| `param_type` | [`Render`](../types_funcdefs/Render.md) |
| `param_type` | [`StartTimer`](../types_funcdefs/StartTimer.md) |
| `param_type` | [`~CLoadMonitor`](../types_funcdefs/dtor_CLoadMonitor.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_bInFrame | uint32 | 4 |  |  |
| 0x4 | m_bUseLoadMonitor | uint32 | 4 |  |  |
| 0x8 | m_bForceProcLevel | uint32 | 4 |  |  |
| 0xc | m_DisplayType | ELoadMonitorDisplay | 4 |  |  |
| 0x10 | m_VarConsoleDisplayType | UInt32 | 4 |  |  |
| 0x14 | m_eProcLevel | EProcessingLevel | 4 |  |  |
| 0x18 | m_eProcLevelToForce | EProcessingLevel | 4 |  |  |
| 0x1c | m_bEnableAmbientCrime | bool | 1 |  |  |
| 0x20 | m_LastTime | uint32 | 4 |  |  |
| 0x24 | m_NumFramesThisSec | uint32 | 4 |  |  |
| 0x28 | m_FPS | uint32 | 4 |  |  |
| 0x2c | m_iStartTimes | uint32[4] | 16 |  |  |
| 0x3c | m_iCyclesThisFrame | uint32[4] | 16 |  |  |
| 0x4c | m_iMaxCycles | uint32[4] | 16 |  |  |
| 0x5c | m_fSmoothedValues | float[4] | 16 |  |  |
| 0x6c | m_fPeakLevels | float[4] | 16 |  |  |
| 0x7c | m_fNormalizedPeakRangeValues | float[4] | 16 |  |  |
| 0x8c | m_fAveragedCyclesThisSecond | float[4] | 16 |  |  |
| 0x9c | m_iCyclesHistory | uint32[4][8] | 128 |  |  |
| 0x11c | m_GraphPoints | uint8[4][100] | 400 |  |  |
| 0x2ac | m_iCurrentGraphIndex | int | 4 |  |  |

## References: `CLoadMonitor`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x8787a8` | — | — | INDIRECTION | Yes |
| `0x8cffe8` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CLoadMonitor::CLoadMonitor | CLoadMonitor | WRITE | Yes |
