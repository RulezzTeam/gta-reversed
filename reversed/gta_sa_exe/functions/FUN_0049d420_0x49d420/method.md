# Function: `FUN_0049d420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49d420` |
| **Signature** | `undefined FUN_0049d420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x49d420\n0x49d430"]
    BB1["Block 1\n0x49d436\n0x49d440"]
    BB2["Block 2\n0x49d446\n0x49d451"]
    BB3["Block 3\n0x49d453\n0x49d462"]
    BB4["Block 4\n0x49d464\n0x49d470"]
    BB5["Block 5\n0x49d472\n0x49d481"]
    BB6["Block 6\n0x49d483\n0x49d4a2"]
    BB7["Block 7\n0x49d4a4\n0x49d4bf"]
    BB8["Block 8\n0x49d4c6\n0x49d4ca"]
    BB9["Block 9\n0x49d4c1\n0x49d4c5"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49d420 | 0x49d430 | 0 | 2 |
| 1 | 0x49d436 | 0x49d440 | 1 | 2 |
| 2 | 0x49d446 | 0x49d451 | 1 | 2 |
| 3 | 0x49d453 | 0x49d462 | 1 | 2 |
| 4 | 0x49d464 | 0x49d470 | 1 | 2 |
| 5 | 0x49d472 | 0x49d481 | 1 | 2 |
| 6 | 0x49d483 | 0x49d4a2 | 1 | 2 |
| 7 | 0x49d4a4 | 0x49d4bf | 1 | 2 |
| 8 | 0x49d4c6 | 0x49d4ca | 8 | 0 |
| 9 | 0x49d4c1 | 0x49d4c5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d1080, 8) |
| call_arg | callee: (ram, 0x6d1080, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0049d420["FUN_0049d420"]
    FUN_0041fa99_caller["FUN_0041fa99"]
    FUN_0041fa99_caller --> FUN_0049d420
    FUN_00434790_caller["FUN_00434790"]
    FUN_00434790_caller --> FUN_0049d420
    FUN_00424f80_caller["FUN_00424f80"]
    FUN_00424f80_caller --> FUN_0049d420
    FUN_00434900_caller["FUN_00434900"]
    FUN_00434900_caller --> FUN_0049d420
    FUN_00435830_caller["FUN_00435830"]
    FUN_00435830_caller --> FUN_0049d420
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_0049d420 -->|"call"| FUN_006d1080_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_0049d420 -->|"call"| FUN_006d1080_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041fa99` | `—` | `0x41fa99` |
| `FUN_00434790` | `—` | `0x434790` |
| `FUN_00424f80` | `—` | `0x424f80` |
| `FUN_00434900` | `—` | `0x434900` |
| `FUN_00435830` | `—` | `0x435830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x49d428` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x49d438` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x425335` | FUN_00424f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41fd6c` | FUN_0041fa99 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4347b6` | FUN_00434790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x435362` | FUN_00434900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4362f6` | FUN_00435830 | — | UNCONDITIONAL_CALL | Yes | Yes |
