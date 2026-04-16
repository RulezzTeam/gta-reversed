# Function: `FUN_0148aebc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148aebc` |
| **Signature** | `undefined FUN_0148aebc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x148aebc\n0x148aed6"]
    BB1["Block 1\n0x148aedd\n0x148aee4"]
    BB2["Block 2\n0x148aee6\n0x148aee9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148aebc | 0x148aed6 | 0 | 2 |
| 1 | 0x148aedd | 0x148aee4 | 1 | 1 |
| 2 | 0x148aee6 | 0x148aee9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1489ecc, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148aebc["FUN_0148aebc"]
    FUN_01487dfc_caller["FUN_01487dfc"]
    FUN_01487dfc_caller --> FUN_0148aebc
    FUN_01487f8c_caller["FUN_01487f8c"]
    FUN_01487f8c_caller --> FUN_0148aebc
    CComCritSecLock_class_ATL__CComCriticalSection__caller["CComCritSecLock<class_ATL::CComCriticalSection>"]
    CComCritSecLock_class_ATL__CComCriticalSection__caller --> FUN_0148aebc
    FUN_01489ecc_callee["FUN_01489ecc"]
    FUN_0148aebc -->|"call"| FUN_01489ecc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01487dfc` | `—` | `0x1487dfc` |
| `FUN_01487f8c` | `—` | `0x1487f8c` |
| `CComCritSecLock<class_ATL::CComCriticalSection>` | `ATL::CComCritSecLock<class_ATL::CComCriticalSection>` | `0x148ae4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01489ecc` | `—` | `0x1489ecc` | `0x148aeca` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1487e80` | FUN_01487dfc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148804f` | FUN_01487f8c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148ae6f` | ATL::CComCritSecLock<class_ATL::CComCriticalSection>::CComCritSecLock<class_ATL::CComCriticalSection> | CComCritSecLock<class_ATL::CComCriticalSection> | UNCONDITIONAL_CALL | Yes | Yes |
