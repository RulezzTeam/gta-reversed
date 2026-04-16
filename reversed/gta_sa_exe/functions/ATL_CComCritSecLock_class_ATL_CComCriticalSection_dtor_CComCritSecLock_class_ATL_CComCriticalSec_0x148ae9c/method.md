# Function: `~CComCritSecLock<class_ATL::CComCriticalSection>`

> **Qualified Name:** `ATL::CComCritSecLock<class_ATL::CComCriticalSection>::~CComCritSecLock<class_ATL::CComCriticalSection>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148ae9c` |
| **Signature** | `void ~CComCritSecLock<class_ATL::CComCriticalSection>(CComCritSecLock<class_ATL::CComCriticalSection> * this)` |
| **Return Type** | `void` |
| **Namespace** | `ATL::CComCritSecLock<class_ATL::CComCriticalSection>` |
| **Class** | `CComCritSecLock<class_ATL::CComCriticalSection>` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 public: __thiscall ATL::CComCritSecLock<class ATL::CComCriticalSection>::~CComCritSecLock<class ATL::CComCriticalSection>(void)

Library: Visual Studio
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | CComCritSecLock<class_ATL::CComCriticalSection> * | reg:ECX |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x148ae9c\n0x148aeac"]
    BB1["Block 1\n0x148aeae\n0x148aeb1"]
    BB2["Block 2\n0x148aeb6\n0x148aeb9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148ae9c | 0x148aeac | 0 | 2 |
| 1 | 0x148aeae | 0x148aeb1 | 1 | 1 |
| 2 | 0x148aeb6 | 0x148aeb9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CComCritSecLock<class_ATL::CComCritic... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148aefc, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    _CComCritSecLock_class_ATL__CComCriticalSection_["~CComCritSecLock<class_ATL::CComCriticalSection>"]
    FUN_01487dfc_caller["FUN_01487dfc"]
    FUN_01487dfc_caller --> _CComCritSecLock_class_ATL__CComCriticalSection_
    FUN_01487f8c_caller["FUN_01487f8c"]
    FUN_01487f8c_caller --> _CComCritSecLock_class_ATL__CComCriticalSection_
    FUN_0148aefc_callee["FUN_0148aefc"]
    _CComCritSecLock_class_ATL__CComCriticalSection_ -->|"call"| FUN_0148aefc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01487dfc` | `—` | `0x1487dfc` |
| `FUN_01487f8c` | `—` | `0x1487f8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148aefc` | `—` | `0x148aefc` | `0x148aeb1` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1487e91` | FUN_01487dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1487ec0` | FUN_01487dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488060` | FUN_01487f8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148808f` | FUN_01487f8c | — | UNCONDITIONAL_CALL | Yes | Yes |
