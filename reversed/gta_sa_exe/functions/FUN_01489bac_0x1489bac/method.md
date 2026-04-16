# Function: `FUN_01489bac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1489bac` |
| **Signature** | `undefined FUN_01489bac(void)` |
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
    BB0["Block 0\n0x1489bac\n0x1489bcc"]
    BB1["Block 1\n0x1489bce\n0x1489bd2"]
    BB2["Block 2\n0x1489bd7\n0x1489bdd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1489bac | 0x1489bcc | 0 | 2 |
| 1 | 0x1489bce | 0x1489bd2 | 1 | 1 |
| 2 | 0x1489bd7 | 0x1489bdd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `lVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1489c1c, 8) |
| call_arg | callee: (ram, 0x1489c3c, 8) |
| call_arg | callee: (ram, 0x1489bec, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01489bac["FUN_01489bac"]
    SafeRWList___caller["SafeRWList<>"]
    SafeRWList___caller --> FUN_01489bac
    FUN_01489b4c_caller["FUN_01489b4c"]
    FUN_01489b4c_caller --> FUN_01489bac
    CComCriticalSection_callee["CComCriticalSection"]
    FUN_01489bac -->|"call"| CComCriticalSection_callee
    Init_callee["Init"]
    FUN_01489bac -->|"call"| Init_callee
    FUN_01489bec_callee["FUN_01489bec"]
    FUN_01489bac -->|"call"| FUN_01489bec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SafeRWList<>` | `—` | `0x148a59c` |
| `FUN_01489b4c` | `—` | `0x1489b4c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CComCriticalSection` | `ATL::CComCriticalSection` | `0x1489c1c` | `0x1489bb8` | No | No |  |
| `Init` | `ATL::CComCriticalSection` | `0x1489c3c` | `0x1489bc0` | No | No |  |
| `FUN_01489bec` | `—` | `0x1489bec` | `0x1489bd2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1489b86` | FUN_01489b4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148a5b1` | SafeRWList<> | — | UNCONDITIONAL_CALL | Yes | Yes |
