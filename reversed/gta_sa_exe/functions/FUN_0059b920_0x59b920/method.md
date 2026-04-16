# Function: `FUN_0059b920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b920` |
| **Signature** | `undefined FUN_0059b920(void)` |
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
    BB0["Block 0\n0x59b920\n0x59b9ed"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b920 | 0x59b9ed | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059b920["FUN_0059b920"]
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> FUN_0059b920
    FUN_0070fae0_caller["FUN_0070fae0"]
    FUN_0070fae0_caller --> FUN_0059b920
    FUN_00417950_caller["FUN_00417950"]
    FUN_00417950_caller --> FUN_0059b920
    FUN_00666360_caller["FUN_00666360"]
    FUN_00666360_caller --> FUN_0059b920
    FUN_0059bdd0_caller["FUN_0059bdd0"]
    FUN_0059bdd0_caller --> FUN_0059b920
    FUN_00496760_caller["FUN_00496760"]
    FUN_00496760_caller --> FUN_0059b920
    FUN_0073f486_caller["FUN_0073f486"]
    FUN_0073f486_caller --> FUN_0059b920
    FUN_00651210_caller["FUN_00651210"]
    FUN_00651210_caller --> FUN_0059b920
    FUN_00710310_caller["FUN_00710310"]
    FUN_00710310_caller --> FUN_0059b920
    FUN_006f8170_caller["FUN_006f8170"]
    FUN_006f8170_caller --> FUN_0059b920
    FUN_00419f07_caller["FUN_00419f07"]
    FUN_00419f07_caller --> FUN_0059b920
    FUN_0054d696_caller["FUN_0054d696"]
    FUN_0054d696_caller --> FUN_0059b920
    FUN_006b3f70_caller["FUN_006b3f70"]
    FUN_006b3f70_caller --> FUN_0059b920
    FUN_00673540_caller["FUN_00673540"]
    FUN_00673540_caller --> FUN_0059b920
    FUN_0054ba60_caller["FUN_0054ba60"]
    FUN_0054ba60_caller --> FUN_0059b920
    FUN_004185c5_caller["FUN_004185c5"]
    FUN_004185c5_caller --> FUN_0059b920
    FUN_005345d0_caller["FUN_005345d0"]
    FUN_005345d0_caller --> FUN_0059b920
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_0070fae0` | `—` | `0x70fae0` |
| `FUN_00417950` | `—` | `0x417950` |
| `FUN_00666360` | `—` | `0x666360` |
| `FUN_0059bdd0` | `—` | `0x59bdd0` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_0073f486` | `—` | `0x73f486` |
| `FUN_00651210` | `—` | `0x651210` |
| `FUN_00710310` | `—` | `0x710310` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_00419f07` | `—` | `0x419f07` |
| `FUN_0054d696` | `—` | `0x54d696` |
| `FUN_006b3f70` | `—` | `0x6b3f70` |
| `FUN_00673540` | `—` | `0x673540` |
| `FUN_0054ba60` | `—` | `0x54ba60` |
| `FUN_004185c5` | `—` | `0x4185c5` |
| `FUN_005345d0` | `—` | `0x5345d0` |
| `FUN_004181b0` | `—` | `0x4181b0` |
| `FUN_00665760` | `—` | `0x665760` |
| `FUN_01564c40` | `—` | `0x1564c40` |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x418677` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4186f7` | FUN_004185c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x418319` | FUN_004181b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x419f95` | FUN_00419f07 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1564cab` | FUN_01564c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4179a5` | FUN_00417950 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59bdef` | FUN_0059bdd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c73b` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54c88e` | FUN_0054ba60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73f790` | FUN_0073f486 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46faa1` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496a01` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53465a` | FUN_005345d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x651275` | FUN_00651210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6659ee` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x666523` | FUN_00666360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6737ce` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b4149` | FUN_006b3f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710399` | FUN_00710310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a0131` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54d81b` | FUN_0054d696 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f84bf` | FUN_006f8170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70fbbd` | FUN_0070fae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
