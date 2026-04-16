# Function: `FUN_0054cff0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54cff0` |
| **Signature** | `undefined FUN_0054cff0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 60 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x54cff0\n0x54cffe"]
    BB1["Block 1\n0x54d000\n0x54d000"]
    BB2["Block 2\n0x54d007\n0x54d020"]
    BB3["Block 3\n0x54d022\n0x54d029"]
    BB4["Block 4\n0x54d02c\n0x54d04e"]
    BB5["Block 5\n0x54d050\n0x54d05a"]
    BB6["Block 6\n0x54d06c\n0x54d070"]
    BB7["Block 7\n0x54d05c\n0x54d05d"]
    BB8["Block 8\n0x54d05f\n0x54d06a"]
    BB9["Block 9\n0x54d074\n0x54d07c"]
    BB10["Block 10\n0x54d07c\n0x54d07c"]
    BB11["Block 11\n0x54d082\n0x54d093"]
    BB12["Block 12\n0x54d095\n0x54d09e"]
    BB13["Block 13\n0x54d0a0\n0x54d0a5"]
    BB14["Block 14\n0x54d0a7\n0x54d0b5"]
    BB15["Block 15\n0x54d0ba\n0x54d0cb"]
    BB16["Block 16\n0x54d0cd\n0x54d0cd"]
    BB17["Block 17\n0x54d0cf\n0x54d0d1"]
    BB18["Block 18\n0x54d0d3\n0x54d0d5"]
    BB19["Block 19\n0x54d0d7\n0x54d0e2"]
    BB20["Block 20\n0x54d0e4\n0x54d0e8"]
    BB21["Block 21\n0x54d0ea\n0x54d0fd"]
    BB22["Block 22\n0x54d0ff\n0x54d11d"]
    BB23["Block 23\n0x54d13f\n0x54d14c"]
    BB24["Block 24\n0x54d14e\n0x54d157"]
    BB25["Block 25\n0x54d1b8\n0x54d1ba"]
    BB26["Block 26\n0x54d338\n0x54d343"]
    BB27["Block 27\n0x54d4b5\n0x54d4b7"]
    BB28["Block 28\n0x54d4bd\n0x54d4c2"]
    BB29["Block 29\n0x54d4c4\n0x54d4d9"]
    BB30["Block 30\n0x54d4db\n0x54d524"]
    BB31["Block 31\n0x54d526\n0x54d533"]
    BB32["Block 32\n0x54d536\n0x54d53a"]
    BB33["Block 33\n0x54d349\n0x54d3de"]
    BB34["Block 34\n0x54d3e4\n0x54d3ed"]
    BB35["Block 35\n0x54d3f0\n0x54d405"]
    BB36["Block 36\n0x54d407\n0x54d450"]
    BB37["Block 37\n0x54d452\n0x54d45f"]
    BB38["Block 38\n0x54d462\n0x54d46e"]
    BB39["Block 39\n0x54d470\n0x54d47b"]
    BB40["Block 40\n0x54d481\n0x54d4b0"]
    BB41["Block 41\n0x54d1c0\n0x54d25e"]
    BB42["Block 42\n0x54d264\n0x54d26d"]
    BB43["Block 43\n0x54d270\n0x54d285"]
    BB44["Block 44\n0x54d287\n0x54d2d0"]
    BB45["Block 45\n0x54d2d2\n0x54d2df"]
    BB46["Block 46\n0x54d2e2\n0x54d2ee"]
    BB47["Block 47\n0x54d2f4\n0x54d2ff"]
    BB48["Block 48\n0x54d305\n0x54d333"]
    BB49["Block 49\n0x54d159\n0x54d15b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB10
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB10
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB10
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB10
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB10
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB10
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB49
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB41
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch true"| BB29
    BB33 -->|"branch false"| BB39
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB35
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB43
    BB47 -->|"branch true"| BB48
    MORE["... 10 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54cff0 | 0x54cffe | 0 | 2 |
| 1 | 0x54d000 | 0x54d000 | 1 | 1 |
| 2 | 0x54d007 | 0x54d020 | 2 | 2 |
| 3 | 0x54d022 | 0x54d029 | 1 | 0 |
| 4 | 0x54d02c | 0x54d04e | 1 | 1 |
| 5 | 0x54d050 | 0x54d05a | 2 | 2 |
| 6 | 0x54d06c | 0x54d070 | 1 | 1 |
| 7 | 0x54d05c | 0x54d05d | 1 | 2 |
| 8 | 0x54d05f | 0x54d06a | 1 | 1 |
| 9 | 0x54d074 | 0x54d07c | 3 | 1 |
| 10 | 0x54d07c | 0x54d07c | 7 | 2 |
| 11 | 0x54d082 | 0x54d093 | 1 | 2 |
| 12 | 0x54d095 | 0x54d09e | 1 | 2 |
| 13 | 0x54d0a0 | 0x54d0a5 | 1 | 2 |
| 14 | 0x54d0a7 | 0x54d0b5 | 1 | 1 |
| 15 | 0x54d0ba | 0x54d0cb | 2 | 2 |
| 16 | 0x54d0cd | 0x54d0cd | 1 | 1 |
| 17 | 0x54d0cf | 0x54d0d1 | 4 | 2 |
| 18 | 0x54d0d3 | 0x54d0d5 | 1 | 2 |
| 19 | 0x54d0d7 | 0x54d0e2 | 1 | 2 |
| 20 | 0x54d0e4 | 0x54d0e8 | 1 | 2 |
| 21 | 0x54d0ea | 0x54d0fd | 1 | 2 |
| 22 | 0x54d0ff | 0x54d11d | 1 | 2 |
| 23 | 0x54d13f | 0x54d14c | 1 | 2 |
| 24 | 0x54d14e | 0x54d157 | 1 | 2 |
| 25 | 0x54d1b8 | 0x54d1ba | 2 | 2 |
| 26 | 0x54d338 | 0x54d343 | 1 | 2 |
| 27 | 0x54d4b5 | 0x54d4b7 | 1 | 2 |
| 28 | 0x54d4bd | 0x54d4c2 | 1 | 1 |
| 29 | 0x54d4c4 | 0x54d4d9 | 2 | 2 |
| 30 | 0x54d4db | 0x54d524 | 1 | 2 |
| 31 | 0x54d526 | 0x54d533 | 1 | 1 |
| 32 | 0x54d536 | 0x54d53a | 3 | 2 |
| 33 | 0x54d349 | 0x54d3de | 1 | 2 |
| 34 | 0x54d3e4 | 0x54d3ed | 1 | 1 |
| 35 | 0x54d3f0 | 0x54d405 | 2 | 2 |
| 36 | 0x54d407 | 0x54d450 | 1 | 2 |
| 37 | 0x54d452 | 0x54d45f | 1 | 1 |
| 38 | 0x54d462 | 0x54d46e | 3 | 2 |
| 39 | 0x54d470 | 0x54d47b | 2 | 2 |
| 40 | 0x54d481 | 0x54d4b0 | 1 | 1 |
| 41 | 0x54d1c0 | 0x54d25e | 1 | 2 |
| 42 | 0x54d264 | 0x54d26d | 1 | 1 |
| 43 | 0x54d270 | 0x54d285 | 2 | 2 |
| 44 | 0x54d287 | 0x54d2d0 | 1 | 2 |
| 45 | 0x54d2d2 | 0x54d2df | 1 | 1 |
| 46 | 0x54d2e2 | 0x54d2ee | 3 | 2 |
| 47 | 0x54d2f4 | 0x54d2ff | 2 | 2 |
| 48 | 0x54d305 | 0x54d333 | 1 | 1 |
| 49 | 0x54d159 | 0x54d15b | 1 | 2 |
| 50 | 0x54d161 | 0x54d168 | 1 | 1 |
| 51 | 0x54d170 | 0x54d185 | 2 | 2 |
| 52 | 0x54d187 | 0x54d1a8 | 1 | 1 |
| 53 | 0x54d1ad | 0x54d1b1 | 2 | 2 |
| 54 | 0x54d53c | 0x54d547 | 8 | 2 |
| 55 | 0x54d549 | 0x54d554 | 1 | 2 |
| 56 | 0x54d556 | 0x54d55c | 1 | 1 |
| 57 | 0x54d55f | 0x54d568 | 3 | 0 |
| 58 | 0x54d12b | 0x54d12d | 1 | 2 |
| 59 | 0x54d133 | 0x54d13c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 3 |
| `bVar5` | local | 1 |
| `cVar4` | local | 8 |
| `fStack_34` | local | 39 |
| `fVar10` | local | 3 |
| `fVar9` | local | 7 |
| `iStack_10` | local | 42 |
| `iStack_14` | local | 42 |
| `iStack_18` | local | 42 |
| `iStack_1c` | local | 42 |
| `iStack_20` | local | 42 |
| `iStack_24` | local | 42 |
| `iStack_28` | local | 42 |
| `iStack_2c` | local | 42 |
| `iStack_30` | local | 42 |
| `iStack_40` | local | 51 |
| `iVar6` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 6 |
| `piStack_38` | local | 41 |
| `piVar1` | local | 5 |
| `piVar2` | local | 1 |
| `puStack_3c` | local | 43 |
| `puVar8` | local | 12 |
| `uStack_44` | local | 40 |
| `uStack_48` | local | 40 |
| `uVar7` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x534290, 8) |
| call_arg | callee: (ram, 0x54f560, 8) |
| call_arg | callee: (ram, 0x54f1b0, 8) |
| call_arg | callee: (ram, 0x5344b0, 8) |
| global_write | addr: (unique, 0x100004c0, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x548680, 8) |
| call_arg | callee: (ram, 0x5428c0, 8) |
| call_arg | callee: (ram, 0x5428c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x548680, 8) |
| call_arg | callee: (ram, 0x5428c0, 8) |
| call_arg | callee: (ram, 0x5428c0, 8) |
| call_arg | callee: (ram, 0x55eb50, 8) |
| call_arg | callee: (ram, 0x545980, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xffffffffffffffc8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0054cff0["FUN_0054cff0"]
    FUN_0054dab0_caller["FUN_0054dab0"]
    FUN_0054dab0_caller --> FUN_0054cff0
    FUN_00534290_callee["FUN_00534290"]
    FUN_0054cff0 -->|"call"| FUN_00534290_callee
    FUN_0054f560_callee["FUN_0054f560"]
    FUN_0054cff0 -->|"call"| FUN_0054f560_callee
    FUN_0054f1b0_callee["FUN_0054f1b0"]
    FUN_0054cff0 -->|"call"| FUN_0054f1b0_callee
    FUN_005344b0_callee["FUN_005344b0"]
    FUN_0054cff0 -->|"call"| FUN_005344b0_callee
    None_callee[""]
    FUN_0054cff0 --->|"indirect"| None_callee
    FUN_00548680_callee["FUN_00548680"]
    FUN_0054cff0 -->|"call"| FUN_00548680_callee
    FUN_005428c0_callee["FUN_005428c0"]
    FUN_0054cff0 -->|"call"| FUN_005428c0_callee
    FUN_005428c0_callee["FUN_005428c0"]
    FUN_0054cff0 -->|"call"| FUN_005428c0_callee
    FUN_00548680_callee["FUN_00548680"]
    FUN_0054cff0 -->|"call"| FUN_00548680_callee
    FUN_005428c0_callee["FUN_005428c0"]
    FUN_0054cff0 -->|"call"| FUN_005428c0_callee
    FUN_005428c0_callee["FUN_005428c0"]
    FUN_0054cff0 -->|"call"| FUN_005428c0_callee
    FUN_0055eb50_callee["FUN_0055eb50"]
    FUN_0054cff0 -->|"call"| FUN_0055eb50_callee
    FUN_00545980_callee["FUN_00545980"]
    FUN_0054cff0 -->|"call"| FUN_00545980_callee
    FUN_00548680_callee["FUN_00548680"]
    FUN_0054cff0 -->|"call"| FUN_00548680_callee
    FUN_005428c0_callee["FUN_005428c0"]
    FUN_0054cff0 -->|"call"| FUN_005428c0_callee
    FUN_005428c0_callee["FUN_005428c0"]
    FUN_0054cff0 -->|"call"| FUN_005428c0_callee
    FUN_0055eb50_callee["FUN_0055eb50"]
    FUN_0054cff0 -->|"call"| FUN_0055eb50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0054dab0` | `—` | `0x54dab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00534290` | `—` | `0x534290` | `0x54d048` | No | No |  |
| `FUN_0054f560` | `—` | `0x54f560` | `0x54d0a9` | No | No |  |
| `FUN_0054f1b0` | `—` | `0x54f1b0` | `0x54d0b5` | No | No |  |
| `FUN_005344b0` | `—` | `0x5344b0` | `0x54d0f6` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x54d114` | Yes | No |  |
| `FUN_00548680` | `—` | `0x548680` | `0x54d17e` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54d195` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54d1a8` | No | No |  |
| `FUN_00548680` | `—` | `0x548680` | `0x54d27e` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54d295` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54d2a8` | No | No |  |
| `FUN_0055eb50` | `—` | `0x55eb50` | `0x54d2b3` | No | No |  |
| `FUN_00545980` | `—` | `0x545980` | `0x54d2c9` | No | No |  |
| `FUN_00548680` | `—` | `0x548680` | `0x54d3fe` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54d415` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54d428` | No | No |  |
| `FUN_0055eb50` | `—` | `0x55eb50` | `0x54d433` | No | No |  |
| `FUN_00545980` | `—` | `0x545980` | `0x54d449` | No | No |  |
| `FUN_00548680` | `—` | `0x548680` | `0x54d4d2` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54d4e9` | No | No |  |
| `FUN_005428c0` | `—` | `0x5428c0` | `0x54d4fc` | No | No |  |
| `FUN_0055eb50` | `—` | `0x55eb50` | `0x54d507` | No | No |  |
| `FUN_00545980` | `—` | `0x545980` | `0x54d51d` | No | No |  |
| `thunk_FUN_01569420` | `—` | `0x423fc0` | `0x54d557` | No | Yes | FUN_01569420 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54daea` | FUN_0054dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb74218` | — | FUN_0054cff0 | — | READ | Yes | Yes |
