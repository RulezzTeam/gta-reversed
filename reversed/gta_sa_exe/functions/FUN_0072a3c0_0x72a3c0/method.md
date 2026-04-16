# Function: `FUN_0072a3c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72a3c0` |
| **Signature** | `undefined FUN_0072a3c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x72a3c0\n0x72a3c9"]
    BB1["Block 1\n0x72a3d0\n0x72a3de"]
    BB2["Block 2\n0x72a3e0\n0x72a3e3"]
    BB3["Block 3\n0x72a3e8\n0x72a3f3"]
    BB4["Block 4\n0x72a3f5\n0x72a3f7"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72a3c0 | 0x72a3c9 | 0 | 1 |
| 1 | 0x72a3d0 | 0x72a3de | 2 | 2 |
| 2 | 0x72a3e0 | 0x72a3e3 | 1 | 1 |
| 3 | 0x72a3e8 | 0x72a3f3 | 2 | 2 |
| 4 | 0x72a3f5 | 0x72a3f7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5030d0, 8) |
| call_arg | callee: (ram, 0x72a280, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072a3c0["FUN_0072a3c0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0072a3c0
    FUN_005030d0_callee["FUN_005030d0"]
    FUN_0072a3c0 -->|"call"| FUN_005030d0_callee
    FUN_0072a280_callee["FUN_0072a280"]
    FUN_0072a3c0 -->|"call"| FUN_0072a280_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005030d0` | `—` | `0x5030d0` | `0x72a3d6` | No | No |  |
| `FUN_0072a280` | `—` | `0x72a280` | `0x72a3e3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c086` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
