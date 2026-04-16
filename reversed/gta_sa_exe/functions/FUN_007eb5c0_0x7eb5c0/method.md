# Function: `FUN_007eb5c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7eb5c0` |
| **Signature** | `undefined FUN_007eb5c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x7eb5c0\n0x7eb5c9"]
    BB1["Block 1\n0x7eb5cb\n0x7eb5d1"]
    BB2["Block 2\n0x7eb63a\n0x7eb63f"]
    BB3["Block 3\n0x7eb5d3\n0x7eb5ed"]
    BB4["Block 4\n0x7eb640\n0x7eb64e"]
    BB5["Block 5\n0x7eb670\n0x7eb682"]
    BB6["Block 6\n0x7eb650\n0x7eb65c"]
    BB7["Block 7\n0x7eb684\n0x7eb684"]
    BB8["Block 8\n0x7eb689\n0x7eb695"]
    BB9["Block 9\n0x7eb65e\n0x7eb66f"]
    BB10["Block 10\n0x7eb5ef\n0x7eb639"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7eb5c0 | 0x7eb5c9 | 0 | 2 |
| 1 | 0x7eb5cb | 0x7eb5d1 | 1 | 2 |
| 2 | 0x7eb63a | 0x7eb63f | 2 | 0 |
| 3 | 0x7eb5d3 | 0x7eb5ed | 1 | 2 |
| 4 | 0x7eb640 | 0x7eb64e | 1 | 2 |
| 5 | 0x7eb670 | 0x7eb682 | 1 | 2 |
| 6 | 0x7eb650 | 0x7eb65c | 1 | 2 |
| 7 | 0x7eb684 | 0x7eb684 | 2 | 1 |
| 8 | 0x7eb689 | 0x7eb695 | 2 | 0 |
| 9 | 0x7eb65e | 0x7eb66f | 1 | 0 |
| 10 | 0x7eb5ef | 0x7eb639 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar3` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float * |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7edb30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7eb6a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007eb5c0["FUN_007eb5c0"]
    FUN_006178b0_caller["FUN_006178b0"]
    FUN_006178b0_caller --> FUN_007eb5c0
    FUN_0054d696_caller["FUN_0054d696"]
    FUN_0054d696_caller --> FUN_007eb5c0
    FUN_0065188d_caller["FUN_0065188d"]
    FUN_0065188d_caller --> FUN_007eb5c0
    FUN_007edb30_callee["FUN_007edb30"]
    FUN_007eb5c0 -->|"call"| FUN_007edb30_callee
    FUN_007eb6a0_callee["FUN_007eb6a0"]
    FUN_007eb5c0 -->|"call"| FUN_007eb6a0_callee
    None_callee[""]
    FUN_007eb5c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006178b0` | `—` | `0x6178b0` |
| `FUN_0054d696` | `—` | `0x54d696` |
| `FUN_0065188d` | `—` | `0x65188d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007edb30` | `—` | `0x7edb30` | `0x7eb5f9` | No | No |  |
| `FUN_007eb6a0` | `—` | `0x7eb6a0` | `0x7eb665` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x7eb68b` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x651dd4` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651e15` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65222f` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x652290` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617b21` | FUN_006178b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d850` | FUN_0054d696 | — | UNCONDITIONAL_CALL | Yes | Yes |
