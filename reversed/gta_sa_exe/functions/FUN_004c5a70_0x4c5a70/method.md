# Function: `FUN_004c5a70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5a70` |
| **Signature** | `undefined FUN_004c5a70(void)` |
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
    BB0["Block 0\n0x4c5a70\n0x4c5a7e"]
    BB1["Block 1\n0x4c5a80\n0x4c5a87"]
    BB2["Block 2\n0x4c5a89\n0x4c5a94"]
    BB3["Block 3\n0x4c5a9a\n0x4c5a9d"]
    BB4["Block 4\n0x4c5a96\n0x4c5a99"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5a70 | 0x4c5a7e | 0 | 2 |
| 1 | 0x4c5a80 | 0x4c5a87 | 1 | 2 |
| 2 | 0x4c5a89 | 0x4c5a94 | 1 | 2 |
| 3 | 0x4c5a9a | 0x4c5a9d | 3 | 0 |
| 4 | 0x4c5a96 | 0x4c5a99 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c5a70["FUN_004c5a70"]
    FUN_006f34d0_caller["FUN_006f34d0"]
    FUN_006f34d0_caller --> FUN_004c5a70
    FUN_00430056_caller["FUN_00430056"]
    FUN_00430056_caller --> FUN_004c5a70
    FUN_00431f80_caller["FUN_00431f80"]
    FUN_00431f80_caller --> FUN_004c5a70
    None_callee[""]
    FUN_004c5a70 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f34d0` | `—` | `0x6f34d0` |
| `FUN_00430056` | `—` | `0x430056` |
| `FUN_00431f80` | `—` | `0x431f80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c5a82` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f3662` | FUN_006f34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431f9e` | FUN_00431f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473ebd` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x431824` | FUN_00430056 | — | UNCONDITIONAL_CALL | Yes | Yes |
