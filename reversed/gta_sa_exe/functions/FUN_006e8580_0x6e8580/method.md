# Function: `FUN_006e8580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e8580` |
| **Signature** | `undefined FUN_006e8580(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x6e8580\n0x6e85c9"]
    BB1["Block 1\n0x6e85cf\n0x6e85d2"]
    BB2["Block 2\n0x6e85d8\n0x6e85da"]
    BB3["Block 3\n0x6e85e0\n0x6e85e3"]
    BB4["Block 4\n0x6e85e9\n0x6e8605"]
    BB5["Block 5\n0x6e868b\n0x6e8690"]
    BB6["Block 6\n0x6e8696\n0x6e86a5"]
    BB7["Block 7\n0x6e86a5\n0x6e86a5"]
    BB8["Block 8\n0x6e86c0\n0x6e86c9"]
    BB9["Block 9\n0x6e86f0\n0x6e870e"]
    BB10["Block 10\n0x6e86cb\n0x6e86cc"]
    BB11["Block 11\n0x6e86ce\n0x6e86ee"]
    BB12["Block 12\n0x6e8713\n0x6e8718"]
    BB13["Block 13\n0x6e8759\n0x6e8760"]
    BB14["Block 14\n0x6e871a\n0x6e8729"]
    BB15["Block 15\n0x6e864d\n0x6e868a"]
    BB16["Block 16\n0x6e860c\n0x6e864c"]
    BB17["Block 17\n0x6e872b\n0x6e8732"]
    BB18["Block 18\n0x6e8733\n0x6e8743"]
    BB19["Block 19\n0x6e8745\n0x6e8745"]
    BB20["Block 20\n0x6e874b\n0x6e8751"]
    BB21["Block 21\n0x6e8753\n0x6e8753"]
    BB22["Block 22\n0x6e8759\n0x6e8760"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB18
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB18
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"switch case"| BB17
    BB4 -->|"switch case"| BB16
    BB4 -->|"switch case"| BB15
    BB4 -->|"switch case"| BB5
    BB4 -->|"switch case"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB17
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB22
    BB14 -->|"fallthrough"| BB7
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e8580 | 0x6e85c9 | 0 | 2 |
| 1 | 0x6e85cf | 0x6e85d2 | 1 | 2 |
| 2 | 0x6e85d8 | 0x6e85da | 1 | 2 |
| 3 | 0x6e85e0 | 0x6e85e3 | 1 | 2 |
| 4 | 0x6e85e9 | 0x6e8605 | 1 | 5 |
| 5 | 0x6e868b | 0x6e8690 | 1 | 1 |
| 6 | 0x6e8696 | 0x6e86a5 | 2 | 1 |
| 7 | 0x6e86a5 | 0x6e86a5 | 2 | 2 |
| 8 | 0x6e86c0 | 0x6e86c9 | 1 | 2 |
| 9 | 0x6e86f0 | 0x6e870e | 1 | 1 |
| 10 | 0x6e86cb | 0x6e86cc | 1 | 2 |
| 11 | 0x6e86ce | 0x6e86ee | 1 | 1 |
| 12 | 0x6e8713 | 0x6e8718 | 2 | 2 |
| 13 | 0x6e8759 | 0x6e8760 | 1 | 0 |
| 14 | 0x6e871a | 0x6e8729 | 2 | 1 |
| 15 | 0x6e864d | 0x6e868a | 1 | 0 |
| 16 | 0x6e860c | 0x6e864c | 1 | 0 |
| 17 | 0x6e872b | 0x6e8732 | 2 | 0 |
| 18 | 0x6e8733 | 0x6e8743 | 4 | 2 |
| 19 | 0x6e8745 | 0x6e8745 | 1 | 1 |
| 20 | 0x6e874b | 0x6e8751 | 2 | 2 |
| 21 | 0x6e8753 | 0x6e8753 | 1 | 1 |
| 22 | 0x6e8759 | 0x6e8760 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `cVar4` | local | 5 |
| `fVar8` | local | 3 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puVar3` | local | 3 |
| `uVar2` | local | 2 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | float |
| parameter | param_5 | undefined4 * |
| parameter | param_4 | undefined4 * |
| parameter | param_1 | float |
| parameter | param_6 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x6e5bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x6e5e90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (ram, 0x6e5e90, 8) |
| call_arg | callee: (ram, 0x6e5bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e8580["FUN_006e8580"]
    FUN_00725120_caller["FUN_00725120"]
    FUN_00725120_caller --> FUN_006e8580
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> FUN_006e8580
    FUN_00535fa0_caller["FUN_00535fa0"]
    FUN_00535fa0_caller --> FUN_006e8580
    FUN_006eb690_caller["FUN_006eb690"]
    FUN_006eb690_caller --> FUN_006e8580
    FUN_00519250_caller["FUN_00519250"]
    FUN_00519250_caller --> FUN_006e8580
    FUN_00736a76_caller["FUN_00736a76"]
    FUN_00736a76_caller --> FUN_006e8580
    FUN_0070a960_caller["FUN_0070a960"]
    FUN_0070a960_caller --> FUN_006e8580
    FUN_006c69c0_caller["FUN_006c69c0"]
    FUN_006c69c0_caller --> FUN_006e8580
    FUN_00712330_caller["FUN_00712330"]
    FUN_00712330_caller --> FUN_006e8580
    FUN_006ea9f5_caller["FUN_006ea9f5"]
    FUN_006ea9f5_caller --> FUN_006e8580
    FUN_0051e566_caller["FUN_0051e566"]
    FUN_0051e566_caller --> FUN_006e8580
    FUN_00725c00_caller["FUN_00725c00"]
    FUN_00725c00_caller --> FUN_006e8580
    FUN_00539f00_caller["FUN_00539f00"]
    FUN_00539f00_caller --> FUN_006e8580
    FUN_006ea960_caller["FUN_006ea960"]
    FUN_006ea960_caller --> FUN_006e8580
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e8580 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e8580 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e8580 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e8580 -->|"call"| FUN_00821b40_callee
    FUN_006e5bb0_callee["FUN_006e5bb0"]
    FUN_006e8580 -->|"call"| FUN_006e5bb0_callee
    FUN_006e5e90_callee["FUN_006e5e90"]
    FUN_006e8580 -->|"call"| FUN_006e5e90_callee
    FUN_006e5e90_callee["FUN_006e5e90"]
    FUN_006e8580 -->|"call"| FUN_006e5e90_callee
    FUN_006e5bb0_callee["FUN_006e5bb0"]
    FUN_006e8580 -->|"call"| FUN_006e5bb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00725120` | `—` | `0x725120` |
| `FUN_00630600` | `—` | `0x630600` |
| `FUN_00535fa0` | `—` | `0x535fa0` |
| `FUN_006eb690` | `—` | `0x6eb690` |
| `FUN_00519250` | `—` | `0x519250` |
| `FUN_00736a76` | `—` | `0x736a76` |
| `FUN_0070a960` | `—` | `0x70a960` |
| `FUN_006c69c0` | `—` | `0x6c69c0` |
| `FUN_00712330` | `—` | `0x712330` |
| `FUN_006ea9f5` | `—` | `0x6ea9f5` |
| `FUN_0051e566` | `—` | `0x51e566` |
| `FUN_00725c00` | `—` | `0x725c00` |
| `FUN_00539f00` | `—` | `0x539f00` |
| `FUN_006ea960` | `—` | `0x6ea960` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e859b` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e85a0` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e85ba` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e85c2` | No | No |  |
| `FUN_006e5bb0` | `—` | `0x6e5bb0` | `0x6e863a` | No | No |  |
| `FUN_006e5e90` | `—` | `0x6e5e90` | `0x6e8678` | No | No |  |
| `FUN_006e5e90` | `—` | `0x6e5e90` | `0x6e86e9` | No | No |  |
| `FUN_006e5bb0` | `—` | `0x6e5bb0` | `0x6e870e` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6eb6b4` | FUN_006eb690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7258d9` | FUN_00725120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725a2d` | FUN_00725120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f6d1` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51f920` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fc0c` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51fe87` | FUN_0051e566 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519326` | FUN_00519250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x736d72` | FUN_00736a76 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x539f1e` | FUN_00539f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x536715` | FUN_00535fa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630dae` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ae83` | FUN_0070a960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c6b6a` | FUN_006c69c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x476eb5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea97a` | FUN_006ea960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eaa44` | FUN_006ea9f5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71255f` | FUN_00712330 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725c39` | FUN_00725c00 | — | UNCONDITIONAL_CALL | Yes | Yes |
