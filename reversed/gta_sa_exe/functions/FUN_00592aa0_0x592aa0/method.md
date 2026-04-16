# Function: `FUN_00592aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x592aa0` |
| **Signature** | `undefined FUN_00592aa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 35 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x592aa0\n0x592acf"]
    BB1["Block 1\n0x592ad5\n0x592adf"]
    BB2["Block 2\n0x592ae1\n0x592ae4"]
    BB3["Block 3\n0x592b05\n0x592b20"]
    BB4["Block 4\n0x592ae6\n0x592b03"]
    BB5["Block 5\n0x592b24\n0x592b30"]
    BB6["Block 6\n0x592b32\n0x592b39"]
    BB7["Block 7\n0x592b3b\n0x592b60"]
    BB8["Block 8\n0x592b66\n0x592b7e"]
    BB9["Block 9\n0x592d26\n0x592d2a"]
    BB10["Block 10\n0x592b84\n0x592d24"]
    BB11["Block 11\n0x592d2f\n0x592d93"]
    BB12["Block 12\n0x592d9c\n0x592d9f"]
    BB13["Block 13\n0x592db1\n0x592db4"]
    BB14["Block 14\n0x592db6\n0x592dbb"]
    BB15["Block 15\n0x592da1\n0x592daf"]
    BB16["Block 16\n0x592d95\n0x592d9a"]
    BB17["Block 17\n0x592dbf\n0x592dc9"]
    BB18["Block 18\n0x592dcb\n0x592dce"]
    BB19["Block 19\n0x592e29\n0x592e76"]
    BB20["Block 20\n0x592dd0\n0x592dd2"]
    BB21["Block 21\n0x592dd8\n0x592e27"]
    BB22["Block 22\n0x592e7a\n0x592eb3"]
    BB23["Block 23\n0x592eb5\n0x592f3b"]
    BB24["Block 24\n0x592f41\n0x592f59"]
    BB25["Block 25\n0x592f64\n0x592f64"]
    BB26["Block 26\n0x592f5b\n0x592f62"]
    BB27["Block 27\n0x592f66\n0x592fdf"]
    BB28["Block 28\n0x592fe1\n0x592fe6"]
    BB29["Block 29\n0x593006\n0x593021"]
    BB30["Block 30\n0x592fe8\n0x593004"]
    BB31["Block 31\n0x593022\n0x593024"]
    BB32["Block 32\n0x593029\n0x59310e"]
    BB33["Block 33\n0x593096\n0x5930dd"]
    BB34["Block 34\n0x5930e2\n0x59310e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB34
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB34
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB22
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB33
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB33 -->|"fallthrough"| BB34
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x592aa0 | 0x592acf | 0 | 2 |
| 1 | 0x592ad5 | 0x592adf | 1 | 2 |
| 2 | 0x592ae1 | 0x592ae4 | 1 | 2 |
| 3 | 0x592b05 | 0x592b20 | 2 | 1 |
| 4 | 0x592ae6 | 0x592b03 | 1 | 1 |
| 5 | 0x592b24 | 0x592b30 | 2 | 2 |
| 6 | 0x592b32 | 0x592b39 | 1 | 2 |
| 7 | 0x592b3b | 0x592b60 | 1 | 2 |
| 8 | 0x592b66 | 0x592b7e | 3 | 2 |
| 9 | 0x592d26 | 0x592d2a | 1 | 1 |
| 10 | 0x592b84 | 0x592d24 | 1 | 1 |
| 11 | 0x592d2f | 0x592d93 | 2 | 2 |
| 12 | 0x592d9c | 0x592d9f | 1 | 2 |
| 13 | 0x592db1 | 0x592db4 | 1 | 2 |
| 14 | 0x592db6 | 0x592dbb | 1 | 1 |
| 15 | 0x592da1 | 0x592daf | 1 | 1 |
| 16 | 0x592d95 | 0x592d9a | 1 | 1 |
| 17 | 0x592dbf | 0x592dc9 | 4 | 2 |
| 18 | 0x592dcb | 0x592dce | 1 | 2 |
| 19 | 0x592e29 | 0x592e76 | 2 | 1 |
| 20 | 0x592dd0 | 0x592dd2 | 1 | 2 |
| 21 | 0x592dd8 | 0x592e27 | 1 | 1 |
| 22 | 0x592e7a | 0x592eb3 | 2 | 1 |
| 23 | 0x592eb5 | 0x592f3b | 2 | 2 |
| 24 | 0x592f41 | 0x592f59 | 1 | 2 |
| 25 | 0x592f64 | 0x592f64 | 1 | 1 |
| 26 | 0x592f5b | 0x592f62 | 1 | 1 |
| 27 | 0x592f66 | 0x592fdf | 2 | 2 |
| 28 | 0x592fe1 | 0x592fe6 | 1 | 2 |
| 29 | 0x593006 | 0x593021 | 1 | 1 |
| 30 | 0x592fe8 | 0x593004 | 1 | 1 |
| 31 | 0x593022 | 0x593024 | 2 | 1 |
| 32 | 0x593029 | 0x59310e | 2 | 0 |
| 33 | 0x593096 | 0x5930dd | 1 | 1 |
| 34 | 0x5930e2 | 0x59310e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_e8` | local | 48 |
| `bVar2` | local | 3 |
| `cVar5` | local | 1 |
| `fStack_260` | local | 49 |
| `fStack_264` | local | 49 |
| `fStack_268` | local | 49 |
| `fVar3` | local | 4 |
| `fVar4` | local | 4 |
| `iStack_2b0` | local | 4 |
| `iStack_4` | local | 34 |
| `iVar10` | local | 3 |
| `iVar6` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `piVar11` | local | 3 |
| `puStack_8` | local | 41 |
| `puVar1` | local | 2 |
| `pvStack_c` | local | 48 |
| `uStack_130` | local | 48 |
| `uStack_134` | local | 48 |
| `uStack_178` | local | 48 |
| `uStack_17c` | local | 48 |
| `uStack_1c4` | local | 26 |
| `uStack_1c8` | local | 26 |
| `uStack_208` | local | 44 |
| `uStack_20c` | local | 44 |
| `uStack_254` | local | 26 |
| `uStack_258` | local | 26 |
| `uStack_2ac` | local | 5 |
| `uStack_2b4` | local | 3 |
| `uStack_ec` | local | 48 |
| `uVar7` | local | 3 |
| `uVar8` | local | 3 |
| `uVar9` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_9 | char |
| parameter | param_8 | uint * |
| parameter | param_7 | uint * |
| parameter | param_6 | int |
| parameter | param_5 | int |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a8ec0, 8) |
| call_arg | callee: (ram, 0x591680, 8) |
| call_arg | callee: (ram, 0x59ae70, 8) |
| call_arg | callee: (ram, 0x59af40, 8) |
| call_arg | callee: (ram, 0x59ae70, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x59b390, 8) |
| call_arg | callee: (ram, 0x59ae70, 8) |
| call_arg | callee: (ram, 0x59af40, 8) |
| call_arg | callee: (ram, 0x59be30, 8) |
| call_arg | callee: (ram, 0x59be30, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59ae70, 8) |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x59ae70, 8) |
| call_arg | callee: (ram, 0x59b390, 8) |
| call_arg | callee: (ram, 0x59be30, 8) |
| call_arg | callee: (ram, 0x59be30, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (ram, 0x4a8e70, 8) |
| call_arg | callee: (ram, 0x404090, 8) |
| call_arg | callee: (ram, 0x403e00, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00592aa0["FUN_00592aa0"]
    FUN_00596930_caller["FUN_00596930"]
    FUN_00596930_caller --> FUN_00592aa0
    FUN_00599223_caller["FUN_00599223"]
    FUN_00599223_caller --> FUN_00592aa0
    FUN_00593fc0_caller["FUN_00593fc0"]
    FUN_00593fc0_caller --> FUN_00592aa0
    FUN_005970b0_caller["FUN_005970b0"]
    FUN_005970b0_caller --> FUN_00592aa0
    FUN_00599ef0_caller["FUN_00599ef0"]
    FUN_00599ef0_caller --> FUN_00592aa0
    FUN_00593146_caller["FUN_00593146"]
    FUN_00593146_caller --> FUN_00592aa0
    FUN_00597740_caller["FUN_00597740"]
    FUN_00597740_caller --> FUN_00592aa0
    FUN_00599bd5_caller["FUN_00599bd5"]
    FUN_00599bd5_caller --> FUN_00592aa0
    FUN_005993e0_caller["FUN_005993e0"]
    FUN_005993e0_caller --> FUN_00592aa0
    FUN_00593340_caller["FUN_00593340"]
    FUN_00593340_caller --> FUN_00592aa0
    FUN_004a8ec0_callee["FUN_004a8ec0"]
    FUN_00592aa0 -->|"call"| FUN_004a8ec0_callee
    FUN_00591680_callee["FUN_00591680"]
    FUN_00592aa0 -->|"call"| FUN_00591680_callee
    FUN_0059ae70_callee["FUN_0059ae70"]
    FUN_00592aa0 -->|"call"| FUN_0059ae70_callee
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_00592aa0 -->|"call"| FUN_0059af40_callee
    FUN_0059ae70_callee["FUN_0059ae70"]
    FUN_00592aa0 -->|"call"| FUN_0059ae70_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00592aa0 -->|"call"| FUN_00407180_callee
    FUN_0059b390_callee["FUN_0059b390"]
    FUN_00592aa0 -->|"call"| FUN_0059b390_callee
    FUN_0059ae70_callee["FUN_0059ae70"]
    FUN_00592aa0 -->|"call"| FUN_0059ae70_callee
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_00592aa0 -->|"call"| FUN_0059af40_callee
    FUN_0059be30_callee["FUN_0059be30"]
    FUN_00592aa0 -->|"call"| FUN_0059be30_callee
    FUN_0059be30_callee["FUN_0059be30"]
    FUN_00592aa0 -->|"call"| FUN_0059be30_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_00592aa0 -->|"call"| FUN_0059bbc0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00592aa0 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00592aa0 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00592aa0 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00592aa0 -->|"call"| FUN_0059acd0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_00592aa0 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00596930` | `—` | `0x596930` |
| `FUN_00599223` | `—` | `0x599223` |
| `FUN_00593fc0` | `—` | `0x593fc0` |
| `FUN_005970b0` | `—` | `0x5970b0` |
| `FUN_00599ef0` | `—` | `0x599ef0` |
| `FUN_00593146` | `—` | `0x593146` |
| `FUN_00597740` | `—` | `0x597740` |
| `FUN_00599bd5` | `—` | `0x599bd5` |
| `FUN_005993e0` | `—` | `0x5993e0` |
| `FUN_00593340` | `—` | `0x593340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a8ec0` | `—` | `0x4a8ec0` | `0x592ac6` | No | No |  |
| `FUN_00591680` | `—` | `0x591680` | `0x592b59` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x592be5` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x592bfc` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x592c08` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x592c15` | No | No |  |
| `FUN_0059b390` | `—` | `0x59b390` | `0x592c35` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x592c41` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x592c6c` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x592c89` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x592ca7` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x592cbc` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x592cd0` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x592ce4` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x592cf8` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x592d0c` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x592d1f` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x592d2a` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x592d3b` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x592d62` | No | No |  |
| `FUN_0059b390` | `—` | `0x59b390` | `0x592d7c` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x592eca` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x592ee8` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x592f00` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x592f14` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x592f28` | No | No |  |
| `FUN_004a8e70` | `—` | `0x4a8e70` | `0x592f32` | No | No |  |
| `FUN_00404090` | `—` | `0x404090` | `0x592f43` | No | No |  |
| `thunk_FUN_0156cfd0` | `—` | `0x403e00` | `0x592f5d` | No | Yes | FUN_0156cfd0 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x592f7a` | Yes | No |  |
| `FUN_0054f610` | `—` | `0x54f610` | `0x592f88` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x592fae` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x592fd2` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x593024` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x593055` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x593066` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x593079` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x59308d` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5930a5` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5930b6` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5930c9` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x5930dd` | No | No |  |

## Reference Graph

**Incoming:** 24 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5947cd` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5932bb` | FUN_00593146 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59722f` | FUN_005970b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596997` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5969bc` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596aa3` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596adf` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596c4d` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596cb7` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596d2b` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597e7b` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593460` | FUN_00593340 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5993c9` | FUN_00599223 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599457` | FUN_005993e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5994f1` | FUN_005993e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599f80` | FUN_00599ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599fd4` | FUN_00599ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a014` | FUN_00599ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599cb0` | FUN_00599bd5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599cee` | FUN_00599bd5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599d18` | FUN_00599bd5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599d47` | FUN_00599bd5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599d7e` | FUN_00599bd5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599da8` | FUN_00599bd5 | — | UNCONDITIONAL_CALL | Yes | Yes |
