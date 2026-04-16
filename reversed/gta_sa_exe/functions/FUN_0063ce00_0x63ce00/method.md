# Function: `FUN_0063ce00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63ce00` |
| **Signature** | `undefined FUN_0063ce00(void)` |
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
    BB0["Block 0\n0x63ce00\n0x63ce50"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63ce00 | 0x63ce50 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_5` | param | 1 |
| `param_7` | param | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_7 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63c940, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000041, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063ce00["FUN_0063ce00"]
    FUN_0063cf90_caller["FUN_0063cf90"]
    FUN_0063cf90_caller --> FUN_0063ce00
    FUN_006960b0_caller["FUN_006960b0"]
    FUN_006960b0_caller --> FUN_0063ce00
    FUN_00658db0_caller["FUN_00658db0"]
    FUN_00658db0_caller --> FUN_0063ce00
    FUN_006705d6_caller["FUN_006705d6"]
    FUN_006705d6_caller --> FUN_0063ce00
    FUN_0063dde0_caller["FUN_0063dde0"]
    FUN_0063dde0_caller --> FUN_0063ce00
    FUN_0063d030_caller["FUN_0063d030"]
    FUN_0063d030_caller --> FUN_0063ce00
    FUN_0065a240_caller["FUN_0065a240"]
    FUN_0065a240_caller --> FUN_0063ce00
    FUN_0063c940_callee["FUN_0063c940"]
    FUN_0063ce00 -->|"call"| FUN_0063c940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063cf90` | `—` | `0x63cf90` |
| `FUN_006960b0` | `—` | `0x6960b0` |
| `FUN_00658db0` | `—` | `0x658db0` |
| `FUN_006705d6` | `—` | `0x6705d6` |
| `FUN_0063dde0` | `—` | `0x63dde0` |
| `FUN_0063d030` | `—` | `0x63d030` |
| `FUN_0065a240` | `—` | `0x65a240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0063c940` | `—` | `0x63c940` | `0x63ce19` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x63cff9` | FUN_0063cf90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63d08b` | FUN_0063d030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63de31` | FUN_0063dde0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65a341` | FUN_0065a240 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x670653` | FUN_006705d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69612f` | FUN_006960b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65902b` | FUN_00658db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490732` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
