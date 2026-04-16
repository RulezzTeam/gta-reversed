# Function: `FUN_01489bec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489bec` |
| **Signature** | `undefined FUN_01489bec(void)` |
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
    BB0["Block 0\n0x1489bec\n0x1489c0c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489bec | 0x1489c0c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `uStack_8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14887cc, 8) |
| call_arg | callee: (ram, 0x148ed50, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01489bec["FUN_01489bec"]
    AllocateHeap_caller["AllocateHeap"]
    AllocateHeap_caller --> FUN_01489bec
    FUN_01489bac_caller["FUN_01489bac"]
    FUN_01489bac_caller --> FUN_01489bec
    CComCritSecLock_class_ATL__CComCriticalSection__caller["CComCritSecLock<class_ATL::CComCriticalSection>"]
    CComCritSecLock_class_ATL__CComCriticalSection__caller --> FUN_01489bec
    FUN_014887cc_callee["FUN_014887cc"]
    FUN_01489bec -->|"call"| FUN_014887cc_callee
    __CxxThrowException_8_callee["__CxxThrowException@8"]
    FUN_01489bec -->|"call"| __CxxThrowException_8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AllocateHeap` | `—` | `0x148a5cc` |
| `FUN_01489bac` | `—` | `0x1489bac` |
| `CComCritSecLock<class_ATL::CComCriticalSection>` | `ATL::CComCritSecLock<class_ATL::CComCriticalSection>` | `0x148ae4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014887cc` | `—` | `0x14887cc` | `0x1489bf9` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x148ed50` | `0x1489c0c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a5ef` | AllocateHeap | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ae81` | ATL::CComCritSecLock<class_ATL::CComCriticalSection>::CComCritSecLock<class_ATL::CComCriticalSection> | CComCritSecLock<class_ATL::CComCriticalSection> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1489bd2` | FUN_01489bac | — | UNCONDITIONAL_CALL | Yes | Yes |
