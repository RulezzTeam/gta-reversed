# Function: `FUN_0148aefc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148aefc` |
| **Signature** | `undefined FUN_0148aefc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x148aefc\n0x148af17"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148aefc | 0x148af17 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1489eec, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0148aefc["FUN_0148aefc"]
    _CComCritSecLock_class_ATL__CComCriticalSection__caller["~CComCritSecLock<class_ATL::CComCriticalSection>"]
    _CComCritSecLock_class_ATL__CComCriticalSection__caller --> FUN_0148aefc
    FUN_01489eec_callee["FUN_01489eec"]
    FUN_0148aefc -->|"call"| FUN_01489eec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~CComCritSecLock<class_ATL::CComCriticalSection>` | `ATL::CComCritSecLock<class_ATL::CComCriticalSection>` | `0x148ae9c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01489eec` | `—` | `0x1489eec` | `0x148af08` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148aeb1` | ATL::CComCritSecLock<class_ATL::CComCriticalSection>::~CComCritSecLock<class_ATL::CComCriticalSection> | CComCritSecLock<class_ATL::CComCriticalSection> | UNCONDITIONAL_CALL | Yes | Yes |
