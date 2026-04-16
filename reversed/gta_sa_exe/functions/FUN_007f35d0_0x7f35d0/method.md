# Function: `FUN_007f35d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f35d0` |
| **Signature** | `undefined FUN_007f35d0(void)` |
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
    BB0["Block 0\n0x7f35d0\n0x7f35d6"]
    BB1["Block 1\n0x7f35f4\n0x7f35fe"]
    BB2["Block 2\n0x7f35d8\n0x7f35f3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f35d0 | 0x7f35d6 | 0 | 2 |
| 1 | 0x7f35f4 | 0x7f35fe | 1 | 0 |
| 2 | 0x7f35d8 | 0x7f35f3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f35d0["FUN_007f35d0"]
    FUN_00705400_caller["FUN_00705400"]
    FUN_00705400_caller --> FUN_007f35d0
    FUN_00705480_caller["FUN_00705480"]
    FUN_00705480_caller --> FUN_007f35d0
    FUN_00706870_caller["FUN_00706870"]
    FUN_00706870_caller --> FUN_007f35d0
    None_callee[""]
    FUN_007f35d0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00705400` | `—` | `0x705400` |
| `FUN_00705480` | `—` | `0x705480` |
| `FUN_00706870` | `—` | `0x706870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f35e6` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x705446` | FUN_00705400 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7054ae` | FUN_00705480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7068b3` | FUN_00706870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7068e3` | FUN_00706870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706924` | FUN_00706870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706952` | FUN_00706870 | — | UNCONDITIONAL_CALL | Yes | Yes |
