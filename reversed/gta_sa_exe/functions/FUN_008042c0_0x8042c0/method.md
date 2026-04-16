# Function: `FUN_008042c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8042c0` |
| **Signature** | `undefined FUN_008042c0(void)` |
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
    BB0["Block 0\n0x8042c0\n0x8042e1"]
    BB1["Block 1\n0x8042e8\n0x80432a"]
    BB2["Block 2\n0x8042e3\n0x8042e7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8042c0 | 0x8042e1 | 0 | 2 |
| 1 | 0x8042e8 | 0x80432a | 1 | 0 |
| 2 | 0x8042e3 | 0x8042e7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uStack_14` | local | 2 |
| `uStack_20` | local | 2 |
| `uStack_24` | local | 2 |
| `uStack_28` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | uint * |
| parameter | param_4 | undefined4 * |
| parameter | param_5 | undefined4 * |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008042c0["FUN_008042c0"]
    FUN_007f4690_caller["FUN_007f4690"]
    FUN_007f4690_caller --> FUN_008042c0
    FUN_00810830_caller["FUN_00810830"]
    FUN_00810830_caller --> FUN_008042c0
    FUN_006ffa10_caller["FUN_006ffa10"]
    FUN_006ffa10_caller --> FUN_008042c0
    None_callee[""]
    FUN_008042c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f4690` | `—` | `0x7f4690` |
| `FUN_00810830` | `—` | `0x810830` |
| `FUN_006ffa10` | `—` | `0x6ffa10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8042d9` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ffaa5` | FUN_006ffa10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4839` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x81094b` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
