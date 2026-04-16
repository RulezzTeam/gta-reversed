# Function: `FUN_007f2a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f2a20` |
| **Signature** | `undefined FUN_007f2a20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f2a20\n0x7f2a42"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f2a20 | 0x7f2a42 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f2a20["FUN_007f2a20"]
    FUN_0059bdd0_caller["FUN_0059bdd0"]
    FUN_0059bdd0_caller --> FUN_007f2a20
    FUN_007cbd80_caller["FUN_007cbd80"]
    FUN_007cbd80_caller --> FUN_007f2a20
    FUN_004a9a10_caller["FUN_004a9a10"]
    FUN_004a9a10_caller --> FUN_007f2a20
    FUN_004c7d20_caller["FUN_004c7d20"]
    FUN_004c7d20_caller --> FUN_007f2a20
    FUN_005fdc00_caller["FUN_005fdc00"]
    FUN_005fdc00_caller --> FUN_007f2a20
    FUN_0073e690_caller["FUN_0073e690"]
    FUN_0073e690_caller --> FUN_007f2a20
    FUN_0059acf0_caller["FUN_0059acf0"]
    FUN_0059acf0_caller --> FUN_007f2a20
    FUN_0059acd0_caller["FUN_0059acd0"]
    FUN_0059acd0_caller --> FUN_007f2a20
    FUN_0059bd10_caller["FUN_0059bd10"]
    FUN_0059bd10_caller --> FUN_007f2a20
    FUN_0053bb80_caller["FUN_0053bb80"]
    FUN_0053bb80_caller --> FUN_007f2a20
    FUN_0059bd90_caller["FUN_0059bd90"]
    FUN_0059bd90_caller --> FUN_007f2a20
    FUN_004aa260_caller["FUN_004aa260"]
    FUN_004aa260_caller --> FUN_007f2a20
    FUN_0068aa70_caller["FUN_0068aa70"]
    FUN_0068aa70_caller --> FUN_007f2a20
    None_callee[""]
    FUN_007f2a20 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0059bdd0` | `—` | `0x59bdd0` |
| `FUN_007cbd80` | `—` | `0x7cbd80` |
| `FUN_004a9a10` | `—` | `0x4a9a10` |
| `FUN_004c7d20` | `—` | `0x4c7d20` |
| `FUN_005fdc00` | `—` | `0x5fdc00` |
| `FUN_0073e690` | `—` | `0x73e690` |
| `FUN_0059acf0` | `—` | `0x59acf0` |
| `FUN_0059acd0` | `—` | `0x59acd0` |
| `FUN_0059bd10` | `—` | `0x59bd10` |
| `FUN_0053bb80` | `—` | `0x53bb80` |
| `FUN_0059bd90` | `—` | `0x59bd90` |
| `FUN_004aa260` | `—` | `0x4aa260` |
| `FUN_0068aa70` | `—` | `0x68aa70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f2a34` | Yes | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x59acdf` | FUN_0059acd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4aa2a6` | FUN_004aa260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9a63` | FUN_004a9a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bd22` | FUN_0059bd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59be1d` | FUN_0059bdd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59ad02` | FUN_0059acf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e79c` | FUN_0073e690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7d9e` | FUN_004c7d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bda2` | FUN_0059bd90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbdc0` | FUN_007cbd80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fdc79` | FUN_005fdc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ab99` | FUN_0068aa70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bb87` | FUN_0053bb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bb93` | FUN_0053bb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbaba` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
