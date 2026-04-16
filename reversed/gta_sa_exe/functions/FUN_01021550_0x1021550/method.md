# Function: `FUN_01021550`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1021550` |
| **Signature** | `undefined FUN_01021550(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x1021550\n0x1021565"]
    BB1["Block 1\n0x1021567\n0x1021570"]
    BB2["Block 2\n0x1021573\n0x1021579"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1021550 | 0x1021565 | 0 | 2 |
| 1 | 0x1021567 | 0x1021570 | 1 | 1 |
| 2 | 0x1021573 | 0x1021579 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1021580, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01021550["FUN_01021550"]
    FUN_01021500_caller["FUN_01021500"]
    FUN_01021500_caller --> FUN_01021550
    FUN_010216f0_caller["FUN_010216f0"]
    FUN_010216f0_caller --> FUN_01021550
    FUN_01021580_callee["FUN_01021580"]
    FUN_01021550 -->|"call"| FUN_01021580_callee
    _free_callee["_free"]
    FUN_01021550 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01021500` | `—` | `0x1021500` |
| `FUN_010216f0` | `—` | `0x10216f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01021580` | `—` | `0x1021580` | `0x102155a` | No | No |  |
| `_free` | `—` | `0x115be08` | `0x102156b` | No | Yes | _free |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1021528` | FUN_01021500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021872` | FUN_010216f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10218cb` | FUN_010216f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
