# Function: `FUN_00650a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x650a80` |
| **Signature** | `undefined FUN_00650a80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x650a80\n0x650b1c"]
    BB1["Block 1\n0x650b23\n0x650b23"]
    BB2["Block 2\n0x650b1e\n0x650b21"]
    BB3["Block 3\n0x650b26\n0x650b9e"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x650a80 | 0x650b1c | 0 | 2 |
| 1 | 0x650b23 | 0x650b23 | 1 | 1 |
| 2 | 0x650b1e | 0x650b21 | 1 | 1 |
| 3 | 0x650b26 | 0x650b9e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_64` | local | 2 |
| `fStack_68` | local | 2 |
| `fStack_6c` | local | 2 |
| `fStack_70` | local | 5 |
| `fStack_74` | local | 5 |
| `fStack_78` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar1` | local | 2 |
| `pfVar2` | local | 3 |
| `puStack_8` | local | 5 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | int |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x64fc10, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00650a80["FUN_00650a80"]
    FUN_0065188d_caller["FUN_0065188d"]
    FUN_0065188d_caller --> FUN_00650a80
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_00650a80 -->|"call"| FUN_0059bcf0_callee
    FUN_0064fc10_callee["FUN_0064fc10"]
    FUN_00650a80 -->|"call"| FUN_0064fc10_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_00650a80 -->|"call"| FUN_0059c790_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00650a80 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065188d` | `—` | `0x65188d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x650aab` | No | No |  |
| `FUN_0064fc10` | `—` | `0x64fc10` | `0x650ad3` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x650afb` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x650b87` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6518b7` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6518f8` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
