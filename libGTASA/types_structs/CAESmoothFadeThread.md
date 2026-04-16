# Struct `CAESmoothFadeThread`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/AESmoothFadeThread.h` |
| **Size** | 2592 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CAESmoothFadeThread::CAESmoothFadeThread` |

Related class-like documentation: [`CAESmoothFadeThread`](CAESmoothFadeThread.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `WaitForExit` | `0x31c050` | No | [`function doc`](../functions/CAESmoothFadeThread_WaitForExit_0x31c050.md) |
| `SetBufferVolume` | `0x31cbf0` | No | [`function doc`](../functions/CAESmoothFadeThread_SetBufferVolume_0x31cbf0.md) |
| `CAESmoothFadeThread` | `0x3242a0` | No | [`function doc`](../functions/CAESmoothFadeThread_CAESmoothFadeThread_0x3242a0.md) |
| `RequestFade` | `0x325980` | No | [`function doc`](../functions/CAESmoothFadeThread_RequestFade_0x325980.md) |
| `CancelFade` | `0x32bb40` | No | [`function doc`](../functions/CAESmoothFadeThread_CancelFade_0x32bb40.md) |
| `Initialise` | `0x32bdd0` | No | [`function doc`](../functions/CAESmoothFadeThread_Initialise_0x32bdd0.md) |
| `Start` | `0x3309e0` | No | [`function doc`](../functions/CAESmoothFadeThread_Start_0x3309e0.md) |
| `Stop` | `0x330a40` | No | [`function doc`](../functions/CAESmoothFadeThread_Stop_0x330a40.md) |
| `CAESmoothFadeThread` | `0x582c74` | No | [`function doc`](../functions/CAESmoothFadeThread_CAESmoothFadeThread_0x582c74.md) |
| `~CAESmoothFadeThread` | `0x582c8c` | No | [`function doc`](../functions/CAESmoothFadeThread_dtor_CAESmoothFadeThread_0x582c8c.md) |
| `InitialiseRequestSlots` | `0x582c90` | No | [`function doc`](../functions/CAESmoothFadeThread_InitialiseRequestSlots_0x582c90.md) |
| `Initialise` | `0x582cb0` | No | [`function doc`](../functions/CAESmoothFadeThread_Initialise_0x582cb0.md) |
| `Start` | `0x582ce4` | No | [`function doc`](../functions/CAESmoothFadeThread_Start_0x582ce4.md) |
| `Stop` | `0x582cf0` | No | [`function doc`](../functions/CAESmoothFadeThread_Stop_0x582cf0.md) |
| `WaitForExit` | `0x582cf8` | No | [`function doc`](../functions/CAESmoothFadeThread_WaitForExit_0x582cf8.md) |
| `RequestFade` | `0x582d08` | No | [`function doc`](../functions/CAESmoothFadeThread_RequestFade_0x582d08.md) |
| `CancelFade` | `0x582f2c` | No | [`function doc`](../functions/CAESmoothFadeThread_CancelFade_0x582f2c.md) |
| `SetBufferVolume` | `0x582f6c` | No | [`function doc`](../functions/CAESmoothFadeThread_SetBufferVolume_0x582f6c.md) |
| `SmoothFadeProc` | `0x582fec` | No | [`function doc`](../functions/CAESmoothFadeThread_SmoothFadeProc_0x582fec.md) |
| `Service` | `0x58302c` | No | [`function doc`](../functions/CAESmoothFadeThread_Service_0x58302c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`OSThreadHandle`](../types_typedefs/OSThreadHandle.md) |
| `struct_field` | [`uint16`](../types_typedefs/uint16.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `param_type` | [`CAESmoothFadeThread`](CAESmoothFadeThread.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CAESmoothFadeThread`](CAESmoothFadeThread.md) |
| `param_type` | [`CancelFade`](../types_funcdefs/CancelFade.md) |
| `param_type` | [`Initialise`](../types_funcdefs/Initialise.md) |
| `param_type` | [`InitialiseRequestSlots`](../types_funcdefs/InitialiseRequestSlots.md) |
| `param_type` | [`RequestFade`](../types_funcdefs/RequestFade.md) |
| `param_type` | [`Service`](../types_funcdefs/Service.md) |
| `param_type` | [`SetBufferVolume`](../types_funcdefs/SetBufferVolume.md) |
| `param_type` | [`Start`](../types_funcdefs/Start.md) |
| `param_type` | [`Stop`](../types_funcdefs/Stop.md) |
| `param_type` | [`WaitForExit`](../types_funcdefs/WaitForExit.md) |
| `param_type` | [`~CAESmoothFadeThread`](../types_funcdefs/dtor_CAESmoothFadeThread.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_Thread | OSThreadHandle | 8 |  |  |
| 0x8 | m_fadeRequests | FadeRequest[64] | 2560 |  |  |
| 0xa08 | m_bInitialised | bool | 1 |  |  |
| 0xa09 | m_bActive | bool | 1 |  |  |
| 0xa0a | m_numRequests | uint16 | 2 |  |  |
| 0xa0c | m_lastRequest | uint16 | 2 |  |  |
| 0xa0e | m_oldestRequest | uint16 | 2 |  |  |
| 0xa10 | m_currentTime | UInt32 | 4 |  |  |
| 0xa14 | m_bSmoothFadesDisabled | bool | 1 |  |  |
| 0xa18 | m_nSmoothFades | int | 4 |  |  |

## References: `CAESmoothFadeThread`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x943200` | — | — | DATA | Yes |
| `0x3242ac` | CAESmoothFadeThread::CAESmoothFadeThread | CAESmoothFadeThread | COMPUTED_CALL | Yes |
| `0x876c08` | — | — | INDIRECTION | Yes |
| `0x8c8cd0` | — | — | DATA | Yes |
