# Function: `FUN_00543d60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x543d60` |
| **Signature** | `undefined FUN_00543d60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x543d60\n0x543d7a"]
    BB1["Block 1\n0x543d7c\n0x543d85"]
    BB2["Block 2\n0x543d88\n0x543daf"]
    BB3["Block 3\n0x543db1\n0x543dd0"]
    BB4["Block 4\n0x543dd3\n0x543de4"]
    BB5["Block 5\n0x543dee\n0x543dee"]
    BB6["Block 6\n0x543df4\n0x543e18"]
    BB7["Block 7\n0x543e1a\n0x543e22"]
    BB8["Block 8\n0x543e26\n0x543e80"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x543d60 | 0x543d7a | 0 | 2 |
| 1 | 0x543d7c | 0x543d85 | 1 | 0 |
| 2 | 0x543d88 | 0x543daf | 1 | 2 |
| 3 | 0x543db1 | 0x543dd0 | 1 | 1 |
| 4 | 0x543dd3 | 0x543de4 | 2 | 2 |
| 5 | 0x543dee | 0x543dee | 1 | 1 |
| 6 | 0x543df4 | 0x543e18 | 2 | 2 |
| 7 | 0x543e1a | 0x543e22 | 1 | 1 |
| 8 | 0x543e26 | 0x543e80 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 2 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_2 | float * |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | float |
| parameter | param_6 | float * |
| parameter | param_7 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| call_arg | callee: (ram, 0x542b50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00543d60["FUN_00543d60"]
    FUN_006b9250_caller["FUN_006b9250"]
    FUN_006b9250_caller --> FUN_00543d60
    FUN_006afb10_caller["FUN_006afb10"]
    FUN_006afb10_caller --> FUN_00543d60
    FUN_00542b50_callee["FUN_00542b50"]
    FUN_00543d60 -->|"call"| FUN_00542b50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b9250` | `—` | `0x6b9250` |
| `FUN_006afb10` | `—` | `0x6afb10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00542b50` | `—` | `0x542b50` | `0x543e74` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ba03a` | FUN_006b9250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b004d` | FUN_006afb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c875d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cf810` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858624` | — | FUN_00543d60 | — | READ | Yes | Yes |
