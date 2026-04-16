# Function: `FUN_0071dab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71dab0` |
| **Signature** | `undefined FUN_0071dab0(void)` |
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
    BB0["Block 0\n0x71dab0\n0x71daf0"]
    BB1["Block 1\n0x71db1d\n0x71db22"]
    BB2["Block 2\n0x71daf2\n0x71db1c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71dab0 | 0x71daf0 | 0 | 2 |
| 1 | 0x71db1d | 0x71db22 | 1 | 0 |
| 2 | 0x71daf2 | 0x71db1c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar3` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c890, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0071dab0["FUN_0071dab0"]
    FUN_0071fae0_caller["FUN_0071fae0"]
    FUN_0071fae0_caller --> FUN_0071dab0
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071dab0 -->|"call"| FUN_0059c890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071fae0` | `—` | `0x71fae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71dac3` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x71fc4b` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fcf8` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fdba` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fe81` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71ff73` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x720023` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
