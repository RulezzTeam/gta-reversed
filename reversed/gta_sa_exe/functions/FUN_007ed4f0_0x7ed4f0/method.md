# Function: `FUN_007ed4f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed4f0` |
| **Signature** | `undefined FUN_007ed4f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x7ed4f0\n0x7ed50d"]
    BB1["Block 1\n0x7ed539\n0x7ed53f"]
    BB2["Block 2\n0x7ed50f\n0x7ed538"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed4f0 | 0x7ed50d | 0 | 2 |
| 1 | 0x7ed539 | 0x7ed53f | 1 | 0 |
| 2 | 0x7ed50f | 0x7ed538 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ed4f0["FUN_007ed4f0"]
    FUN_007ccf6c_caller["FUN_007ccf6c"]
    FUN_007ccf6c_caller --> FUN_007ed4f0
    FUN_0074d190_caller["FUN_0074d190"]
    FUN_0074d190_caller --> FUN_007ed4f0
    FUN_007c64c0_caller["FUN_007c64c0"]
    FUN_007c64c0_caller --> FUN_007ed4f0
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_007ed4f0 -->|"call"| FUN_007ec9d0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ed4f0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ed4f0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007ccf6c` | `—` | `0x7ccf6c` |
| `FUN_0074d190` | `—` | `0x74d190` |
| `FUN_007c64c0` | `—` | `0x7c64c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x7ed503` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ed51c` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ed52a` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74d2c2` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d43d` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74d464` | FUN_0074d190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd056` | FUN_007ccf6c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c64e1` | FUN_007c64c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6f3f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6f8f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7058` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c73cc` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c7409` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8115db` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81178a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd31d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc8ce` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
