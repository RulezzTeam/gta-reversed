# Function: `FUN_005f6a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6a10` |
| **Signature** | `undefined FUN_005f6a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x5f6a10\n0x5f6a17"]
    BB1["Block 1\n0x5f6a19\n0x5f6a1e"]
    BB2["Block 2\n0x5f6a20\n0x5f6a22"]
    BB3["Block 3\n0x5f6a38\n0x5f6a3e"]
    BB4["Block 4\n0x5f6a24\n0x5f6a2b"]
    BB5["Block 5\n0x5f6a2d\n0x5f6a30"]
    BB6["Block 6\n0x5f6a38\n0x5f6a3e"]
    BB7["Block 7\n0x5f6a32\n0x5f6a35"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6a10 | 0x5f6a17 | 0 | 2 |
| 1 | 0x5f6a19 | 0x5f6a1e | 1 | 1 |
| 2 | 0x5f6a20 | 0x5f6a22 | 2 | 2 |
| 3 | 0x5f6a38 | 0x5f6a3e | 1 | 0 |
| 4 | 0x5f6a24 | 0x5f6a2b | 1 | 2 |
| 5 | 0x5f6a2d | 0x5f6a30 | 1 | 2 |
| 6 | 0x5f6a38 | 0x5f6a3e | 1 | 0 |
| 7 | 0x5f6a32 | 0x5f6a35 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f6a10["FUN_005f6a10"]
    FUN_0046f800_caller["FUN_0046f800"]
    FUN_0046f800_caller --> FUN_005f6a10
    FUN_004af970_caller["FUN_004af970"]
    FUN_004af970_caller --> FUN_005f6a10
    FUN_00496760_caller["FUN_00496760"]
    FUN_00496760_caller --> FUN_005f6a10
    FUN_0060c5f0_caller["FUN_0060c5f0"]
    FUN_0060c5f0_caller --> FUN_005f6a10
    FUN_0043dcd0_caller["FUN_0043dcd0"]
    FUN_0043dcd0_caller --> FUN_005f6a10
    FUN_004b7cd0_caller["FUN_004b7cd0"]
    FUN_004b7cd0_caller --> FUN_005f6a10
    FUN_004b5ac0_caller["FUN_004b5ac0"]
    FUN_004b5ac0_caller --> FUN_005f6a10
    FUN_005fb390_caller["FUN_005fb390"]
    FUN_005fb390_caller --> FUN_005f6a10
    FUN_005f77a0_caller["FUN_005f77a0"]
    FUN_005f77a0_caller --> FUN_005f6a10
    FUN_0060c1e7_caller["FUN_0060c1e7"]
    FUN_0060c1e7_caller --> FUN_005f6a10
    FUN_0065e200_caller["FUN_0065e200"]
    FUN_0065e200_caller --> FUN_005f6a10
    FUN_00673540_caller["FUN_00673540"]
    FUN_00673540_caller --> FUN_005f6a10
    FUN_005f7f40_caller["FUN_005f7f40"]
    FUN_005f7f40_caller --> FUN_005f6a10
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_005f6a10
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_005f6a10
    FUN_005fb2d0_caller["FUN_005fb2d0"]
    FUN_005fb2d0_caller --> FUN_005f6a10
    FUN_00665760_caller["FUN_00665760"]
    FUN_00665760_caller --> FUN_005f6a10
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046f800` | `—` | `0x46f800` |
| `FUN_004af970` | `—` | `0x4af970` |
| `FUN_00496760` | `—` | `0x496760` |
| `FUN_0060c5f0` | `—` | `0x60c5f0` |
| `FUN_0043dcd0` | `—` | `0x43dcd0` |
| `FUN_004b7cd0` | `—` | `0x4b7cd0` |
| `FUN_004b5ac0` | `—` | `0x4b5ac0` |
| `FUN_005fb390` | `—` | `0x5fb390` |
| `FUN_005f77a0` | `—` | `0x5f77a0` |
| `FUN_0060c1e7` | `—` | `0x60c1e7` |
| `FUN_0065e200` | `—` | `0x65e200` |
| `FUN_00673540` | `—` | `0x673540` |
| `FUN_005f7f40` | `—` | `0x5f7f40` |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |
| `FUN_0060c840` | `—` | `0x60c840` |
| `FUN_005fb2d0` | `—` | `0x5fb2d0` |
| `FUN_00665760` | `—` | `0x665760` |
| `FUN_005f7470` | `—` | `0x5f7470` |
| `FUN_0043d210` | `—` | `0x43d210` |

## Reference Graph

**Incoming:** 23 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b7d86` | FUN_004b7cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f74c5` | FUN_005f7470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f77e8` | FUN_005f77a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43d243` | FUN_0043d210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5cd6` | FUN_004b5ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f7f85` | FUN_005f7f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb330` | FUN_005fb2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb341` | FUN_005fb2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fb40f` | FUN_005fb390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43dd64` | FUN_0043dcd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46fdf3` | FUN_0046f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x496d53` | FUN_00496760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af98c` | FUN_004af970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4afa14` | FUN_004af970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e90fa` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c6bf` | FUN_0060c5f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65e494` | FUN_0065e200 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x665d53` | FUN_00665760 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x673b33` | FUN_00673540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49878f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ae0eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c8eb` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60c254` | FUN_0060c1e7 | — | UNCONDITIONAL_CALL | Yes | Yes |
