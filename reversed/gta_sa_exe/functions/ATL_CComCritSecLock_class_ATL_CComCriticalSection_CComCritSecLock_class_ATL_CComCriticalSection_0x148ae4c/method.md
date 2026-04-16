# Function: `CComCritSecLock<class_ATL::CComCriticalSection>`

> **Qualified Name:** `ATL::CComCritSecLock<class_ATL::CComCriticalSection>::CComCritSecLock<class_ATL::CComCriticalSection>`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148ae4c` |
| **Signature** | `undefined CComCritSecLock<class_ATL::CComCriticalSection>(CComCritSecLock<class_ATL::CComCriticalSection> * this, CComCriticalSection * param_1, bool param_2)` |
| **Return Type** | `undefined` |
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
 public: __thiscall ATL::CComCritSecLock<class ATL::CComCriticalSection>::CComCritSecLock<class ATL::CComCriticalSection>(class ATL::CComCriticalSection &,bool)

Libraries: Visual Studio 2003 Debug, Visual Studio 2005 Debug, Visual Studio 2008 Debug, Visual Studio 2010 Debug
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | this | CComCritSecLock<class_ATL::CComCriticalSection> * | reg:ECX |
| 1 | param_1 | CComCriticalSection * | stack[4] |
| 2 | param_2 | bool | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x148ae4c\n0x148ae6a"]
    BB1["Block 1\n0x148ae6c\n0x148ae7b"]
    BB2["Block 2\n0x148ae7d\n0x148ae81"]
    BB3["Block 3\n0x148ae86\n0x148ae8c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148ae4c | 0x148ae6a | 0 | 2 |
| 1 | 0x148ae6c | 0x148ae7b | 1 | 2 |
| 2 | 0x148ae7d | 0x148ae81 | 1 | 1 |
| 3 | 0x148ae86 | 0x148ae8c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `this` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CComCritSecLock<class_ATL::CComCritic... |
| parameter | param_1 | CComCriticalSection * |
| parameter | param_2 | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000024, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x148aebc, 8) |
| call_arg | callee: (ram, 0x1489bec, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    CComCritSecLock_class_ATL__CComCriticalSection_["CComCritSecLock<class_ATL::CComCriticalSection>"]
    FUN_01487dfc_caller["FUN_01487dfc"]
    FUN_01487dfc_caller --> CComCritSecLock_class_ATL__CComCriticalSection_
    FUN_01487f8c_caller["FUN_01487f8c"]
    FUN_01487f8c_caller --> CComCritSecLock_class_ATL__CComCriticalSection_
    FUN_0148aebc_callee["FUN_0148aebc"]
    CComCritSecLock_class_ATL__CComCriticalSection_ -->|"call"| FUN_0148aebc_callee
    FUN_01489bec_callee["FUN_01489bec"]
    CComCritSecLock_class_ATL__CComCriticalSection_ -->|"call"| FUN_01489bec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01487dfc` | `—` | `0x1487dfc` |
| `FUN_01487f8c` | `—` | `0x1487f8c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148aebc` | `—` | `0x148aebc` | `0x148ae6f` | No | No |  |
| `FUN_01489bec` | `—` | `0x1489bec` | `0x148ae81` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1487e78` | FUN_01487dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1488047` | FUN_01487f8c | — | UNCONDITIONAL_CALL | Yes | Yes |
