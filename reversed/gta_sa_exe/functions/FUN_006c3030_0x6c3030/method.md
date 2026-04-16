# Function: `FUN_006c3030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c3030` |
| **Signature** | `undefined FUN_006c3030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x6c3030\n0x6c3048"]
    BB1["Block 1\n0x6c304f\n0x6c304f"]
    BB2["Block 2\n0x6c304a\n0x6c304d"]
    BB3["Block 3\n0x6c3052\n0x6c3079"]
    BB4["Block 4\n0x6c341e\n0x6c342a"]
    BB5["Block 5\n0x6c307f\n0x6c30cb"]
    BB6["Block 6\n0x6c30d0\n0x6c30de"]
    BB7["Block 7\n0x6c30e3\n0x6c31c8"]
    BB8["Block 8\n0x6c31cf\n0x6c31d5"]
    BB9["Block 9\n0x6c31d7\n0x6c31e3"]
    BB10["Block 10\n0x6c31f2\n0x6c31f2"]
    BB11["Block 11\n0x6c31e5\n0x6c31f0"]
    BB12["Block 12\n0x6c31fe\n0x6c3204"]
    BB13["Block 13\n0x6c320a\n0x6c32e0"]
    BB14["Block 14\n0x6c32e2\n0x6c32e4"]
    BB15["Block 15\n0x6c32ea\n0x6c3306"]
    BB16["Block 16\n0x6c3308\n0x6c336d"]
    BB17["Block 17\n0x6c3371\n0x6c3383"]
    BB18["Block 18\n0x6c3389\n0x6c33ad"]
    BB19["Block 19\n0x6c33b3\n0x6c33fa"]
    BB20["Block 20\n0x6c340b\n0x6c341b"]
    BB21["Block 21\n0x6c33fc\n0x6c3408"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"switch case"| BB11
    BB7 -->|"switch case"| BB10
    BB7 -->|"switch case"| BB9
    BB7 -->|"switch case"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB7
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB6
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c3030 | 0x6c3048 | 0 | 2 |
| 1 | 0x6c304f | 0x6c304f | 1 | 1 |
| 2 | 0x6c304a | 0x6c304d | 1 | 1 |
| 3 | 0x6c3052 | 0x6c3079 | 2 | 2 |
| 4 | 0x6c341e | 0x6c342a | 1 | 0 |
| 5 | 0x6c307f | 0x6c30cb | 1 | 1 |
| 6 | 0x6c30d0 | 0x6c30de | 2 | 1 |
| 7 | 0x6c30e3 | 0x6c31c8 | 2 | 4 |
| 8 | 0x6c31cf | 0x6c31d5 | 1 | 1 |
| 9 | 0x6c31d7 | 0x6c31e3 | 1 | 1 |
| 10 | 0x6c31f2 | 0x6c31f2 | 1 | 1 |
| 11 | 0x6c31e5 | 0x6c31f0 | 1 | 1 |
| 12 | 0x6c31fe | 0x6c3204 | 4 | 2 |
| 13 | 0x6c320a | 0x6c32e0 | 1 | 2 |
| 14 | 0x6c32e2 | 0x6c32e4 | 1 | 1 |
| 15 | 0x6c32ea | 0x6c3306 | 2 | 2 |
| 16 | 0x6c3308 | 0x6c336d | 1 | 1 |
| 17 | 0x6c3371 | 0x6c3383 | 3 | 2 |
| 18 | 0x6c3389 | 0x6c33ad | 1 | 2 |
| 19 | 0x6c33b3 | 0x6c33fa | 1 | 2 |
| 20 | 0x6c340b | 0x6c341b | 1 | 0 |
| 21 | 0x6c33fc | 0x6c3408 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_20` | local | 15 |
| `fStack_38` | local | 15 |
| `fStack_3c` | local | 15 |
| `fStack_44` | local | 15 |
| `fStack_48` | local | 15 |
| `fStack_4c` | local | 15 |
| `fStack_50` | local | 15 |
| `fStack_54` | local | 15 |
| `fStack_58` | local | 15 |
| `fStack_64` | local | 9 |
| `fStack_68` | local | 9 |
| `fStack_70` | local | 11 |
| `fStack_74` | local | 11 |
| `fStack_7c` | local | 17 |
| `fStack_80` | local | 17 |
| `fStack_84` | local | 17 |
| `fStack_88` | local | 12 |
| `fStack_8c` | local | 11 |
| `fStack_90` | local | 10 |
| `fStack_94` | local | 10 |
| `fVar1` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 4 |
| `iStack_5c` | local | 13 |
| `iStack_6c` | local | 12 |
| `iStack_78` | local | 12 |
| `iVar10` | local | 3 |
| `iVar9` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar7` | local | 2 |
| `puVar5` | local | 5 |
| `uStack_60` | local | 9 |
| `uVar2` | local | 1 |
| `uVar6` | local | 1 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | int |
| parameter | param_4 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6eb690, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x6c2b90, 8) |
| call_arg | callee: (ram, 0x6c28c0, 8) |
| call_arg | callee: (ram, 0x6c2970, 8) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x542ce0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x542a50, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006c3030["FUN_006c3030"]
    FUN_006dbce0_caller["FUN_006dbce0"]
    FUN_006dbce0_caller --> FUN_006c3030
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_006c3030 -->|"call"| FUN_006eb690_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_006c3030 -->|"call"| FUN_0059bbc0_callee
    FUN_006c2b90_callee["FUN_006c2b90"]
    FUN_006c3030 -->|"call"| FUN_006c2b90_callee
    FUN_006c28c0_callee["FUN_006c28c0"]
    FUN_006c3030 -->|"call"| FUN_006c28c0_callee
    FUN_006c2970_callee["FUN_006c2970"]
    FUN_006c3030 -->|"call"| FUN_006c2970_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006c3030 -->|"call"| FUN_0059c790_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_006c3030 -->|"call"| FUN_00542ce0_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006c3030 -->|"call"| FUN_0059c790_callee
    FUN_00542a50_callee["FUN_00542a50"]
    FUN_006c3030 -->|"call"| FUN_00542a50_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006c3030 -->|"call"| FUN_0059c790_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006dbce0` | `—` | `0x6dbce0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x6c306f` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x6c3086` | No | No |  |
| `FUN_006c2b90` | `—` | `0x6c2b90` | `0x6c3096` | No | No |  |
| `FUN_006c28c0` | `—` | `0x6c28c0` | `0x6c3124` | No | No |  |
| `FUN_006c2970` | `—` | `0x6c2970` | `0x6c3212` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6c3255` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6c328c` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6c3336` | No | No |  |
| `FUN_00542a50` | `—` | `0x542a50` | `0x6c3368` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6c33d3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6dbd65` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
