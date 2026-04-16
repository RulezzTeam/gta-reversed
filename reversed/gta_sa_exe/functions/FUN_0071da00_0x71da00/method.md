# Function: `FUN_0071da00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71da00` |
| **Signature** | `undefined FUN_0071da00(void)` |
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
    BB0["Block 0\n0x71da00\n0x71da40"]
    BB1["Block 1\n0x71daa9\n0x71daae"]
    BB2["Block 2\n0x71da42\n0x71daa8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71da00 | 0x71da40 | 0 | 2 |
| 1 | 0x71daa9 | 0x71daae | 1 | 0 |
| 2 | 0x71da42 | 0x71daa8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float * |
| parameter | param_4 | float * |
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
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0071da00["FUN_0071da00"]
    FUN_0071e5d0_caller["FUN_0071e5d0"]
    FUN_0071e5d0_caller --> FUN_0071da00
    FUN_0071e13a_caller["FUN_0071e13a"]
    FUN_0071e13a_caller --> FUN_0071da00
    FUN_0071fae0_caller["FUN_0071fae0"]
    FUN_0071fae0_caller --> FUN_0071da00
    FUN_007200b0_caller["FUN_007200b0"]
    FUN_007200b0_caller --> FUN_0071da00
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_0071da00 -->|"call"| FUN_0059c890_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0071e5d0` | `—` | `0x71e5d0` |
| `FUN_0071e13a` | `—` | `0x71e13a` |
| `FUN_0071fae0` | `—` | `0x71fae0` |
| `FUN_007200b0` | `—` | `0x7200b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c890` | `—` | `0x59c890` | `0x71da13` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7200f0` | FUN_007200b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e66a` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f1a6` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f784` | FUN_0071e5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e250` | FUN_0071e13a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71e35a` | FUN_0071e13a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71fb17` | FUN_0071fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
