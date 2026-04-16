# Function: `FUN_007ff270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ff270` |
| **Signature** | `undefined FUN_007ff270(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 61

```mermaid
flowchart TD
    BB0["Block 0\n0x7ff270\n0x7ff28f"]
    BB1["Block 1\n0x7ff291\n0x7ff2bd"]
    BB2["Block 2\n0x7ff2be\n0x7ff2c4"]
    BB3["Block 3\n0x7ff2c6\n0x7ff2db"]
    BB4["Block 4\n0x7ff2e2\n0x7ff2ed"]
    BB5["Block 5\n0x7ff2ef\n0x7ff2f2"]
    BB6["Block 6\n0x7ff2f4\n0x7ff2ff"]
    BB7["Block 7\n0x7ff303\n0x7ff30d"]
    BB8["Block 8\n0x7ff30f\n0x7ff319"]
    BB9["Block 9\n0x7ff31e\n0x7ff320"]
    BB10["Block 10\n0x7ff3f9\n0x7ff40d"]
    BB11["Block 11\n0x7ff326\n0x7ff329"]
    BB12["Block 12\n0x7ff32f\n0x7ff333"]
    BB13["Block 13\n0x7ff339\n0x7ff341"]
    BB14["Block 14\n0x7ff343\n0x7ff348"]
    BB15["Block 15\n0x7ff366\n0x7ff36d"]
    BB16["Block 16\n0x7ff36f\n0x7ff38a"]
    BB17["Block 17\n0x7ff38d\n0x7ff38d"]
    BB18["Block 18\n0x7ff38d\n0x7ff38d"]
    BB19["Block 19\n0x7ff38f\n0x7ff394"]
    BB20["Block 20\n0x7ff395\n0x7ff395"]
    BB21["Block 21\n0x7ff395\n0x7ff395"]
    BB22["Block 22\n0x7ff397\n0x7ff39a"]
    BB23["Block 23\n0x7ff34a\n0x7ff358"]
    BB24["Block 24\n0x7ff35b\n0x7ff35b"]
    BB25["Block 25\n0x7ff35b\n0x7ff35b"]
    BB26["Block 26\n0x7ff35d\n0x7ff35f"]
    BB27["Block 27\n0x7ff362\n0x7ff362"]
    BB28["Block 28\n0x7ff362\n0x7ff362"]
    BB29["Block 29\n0x7ff3a1\n0x7ff3a6"]
    BB30["Block 30\n0x7ff3b9\n0x7ff3bb"]
    BB31["Block 31\n0x7ff3bd\n0x7ff3de"]
    BB32["Block 32\n0x7ff3a8\n0x7ff3ab"]
    BB33["Block 33\n0x7ff3b0\n0x7ff3b0"]
    BB34["Block 34\n0x7ff3b0\n0x7ff3b0"]
    BB35["Block 35\n0x7ff3e2\n0x7ff3f7"]
    BB36["Block 36\n0x7ff40e\n0x7ff417"]
    BB37["Block 37\n0x7ff41a\n0x7ff421"]
    BB38["Block 38\n0x7ff423\n0x7ff429"]
    BB39["Block 39\n0x7ff42c\n0x7ff430"]
    BB40["Block 40\n0x7ff432\n0x7ff438"]
    BB41["Block 41\n0x7ff43b\n0x7ff443"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB37
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB36
    BB11 -->|"branch false"| BB35
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB35
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB23
    BB15 -->|"branch false"| BB29
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB18
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB29
    BB22 -->|"branch true"| BB16
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB28
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB31
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB34
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ff270 | 0x7ff28f | 0 | 2 |
| 1 | 0x7ff291 | 0x7ff2bd | 1 | 0 |
| 2 | 0x7ff2be | 0x7ff2c4 | 1 | 2 |
| 3 | 0x7ff2c6 | 0x7ff2db | 1 | 1 |
| 4 | 0x7ff2e2 | 0x7ff2ed | 2 | 2 |
| 5 | 0x7ff2ef | 0x7ff2f2 | 1 | 2 |
| 6 | 0x7ff2f4 | 0x7ff2ff | 1 | 1 |
| 7 | 0x7ff303 | 0x7ff30d | 3 | 2 |
| 8 | 0x7ff30f | 0x7ff319 | 1 | 1 |
| 9 | 0x7ff31e | 0x7ff320 | 1 | 2 |
| 10 | 0x7ff3f9 | 0x7ff40d | 1 | 1 |
| 11 | 0x7ff326 | 0x7ff329 | 1 | 2 |
| 12 | 0x7ff32f | 0x7ff333 | 1 | 2 |
| 13 | 0x7ff339 | 0x7ff341 | 1 | 2 |
| 14 | 0x7ff343 | 0x7ff348 | 1 | 2 |
| 15 | 0x7ff366 | 0x7ff36d | 2 | 2 |
| 16 | 0x7ff36f | 0x7ff38a | 2 | 1 |
| 17 | 0x7ff38d | 0x7ff38d | 2 | 2 |
| 18 | 0x7ff38d | 0x7ff38d | 1 | 1 |
| 19 | 0x7ff38f | 0x7ff394 | 1 | 1 |
| 20 | 0x7ff395 | 0x7ff395 | 2 | 2 |
| 21 | 0x7ff395 | 0x7ff395 | 1 | 1 |
| 22 | 0x7ff397 | 0x7ff39a | 1 | 2 |
| 23 | 0x7ff34a | 0x7ff358 | 1 | 1 |
| 24 | 0x7ff35b | 0x7ff35b | 2 | 2 |
| 25 | 0x7ff35b | 0x7ff35b | 1 | 1 |
| 26 | 0x7ff35d | 0x7ff35f | 1 | 1 |
| 27 | 0x7ff362 | 0x7ff362 | 2 | 2 |
| 28 | 0x7ff362 | 0x7ff362 | 1 | 1 |
| 29 | 0x7ff3a1 | 0x7ff3a6 | 3 | 2 |
| 30 | 0x7ff3b9 | 0x7ff3bb | 1 | 1 |
| 31 | 0x7ff3bd | 0x7ff3de | 2 | 2 |
| 32 | 0x7ff3a8 | 0x7ff3ab | 1 | 1 |
| 33 | 0x7ff3b0 | 0x7ff3b0 | 2 | 2 |
| 34 | 0x7ff3b0 | 0x7ff3b0 | 1 | 1 |
| 35 | 0x7ff3e2 | 0x7ff3f7 | 2 | 1 |
| 36 | 0x7ff40e | 0x7ff417 | 2 | 1 |
| 37 | 0x7ff41a | 0x7ff421 | 4 | 2 |
| 38 | 0x7ff423 | 0x7ff429 | 1 | 1 |
| 39 | 0x7ff42c | 0x7ff430 | 2 | 2 |
| 40 | 0x7ff432 | 0x7ff438 | 1 | 1 |
| 41 | 0x7ff43b | 0x7ff443 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `bVar8` | local | 1 |
| `iVar5` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar6` | local | 15 |
| `puVar7` | local | 15 |
| `uStack_10` | local | 17 |
| `uStack_4` | local | 14 |
| `uStack_8` | local | 16 |
| `uStack_c` | local | 2 |
| `uVar2` | local | 1 |
| `uVar3` | local | 7 |
| `uVar4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7fb2d0, 8) |
| call_arg | callee: (ram, 0x7fb0e0, 8) |
| call_arg | callee: (ram, 0x7ff450, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000245, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000021d, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| call_arg | callee: (ram, 0x7faff0, 8) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007ff270["FUN_007ff270"]
    FUN_004cd250_caller["FUN_004cd250"]
    FUN_004cd250_caller --> FUN_007ff270
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ff270 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ff270 -->|"call"| FUN_00808820_callee
    FUN_007fb2d0_callee["FUN_007fb2d0"]
    FUN_007ff270 -->|"call"| FUN_007fb2d0_callee
    FUN_007fb0e0_callee["FUN_007fb0e0"]
    FUN_007ff270 -->|"call"| FUN_007fb0e0_callee
    FUN_007ff450_callee["FUN_007ff450"]
    FUN_007ff270 -->|"call"| FUN_007ff450_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ff270 -->|"call"| FUN_008088d0_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_007ff270 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_007ff270 -->|"call"| FUN_00808820_callee
    FUN_007faff0_callee["FUN_007faff0"]
    FUN_007ff270 -->|"call"| FUN_007faff0_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_007ff270 -->|"call"| FUN_007faec0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cd250` | `—` | `0x4cd250` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ff2a0` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ff2ae` | No | No |  |
| `FUN_007fb2d0` | `—` | `0x7fb2d0` | `0x7ff2ca` | No | No |  |
| `FUN_007fb0e0` | `—` | `0x7fb0e0` | `0x7ff2f7` | No | No |  |
| `FUN_007ff450` | `—` | `0x7ff450` | `0x7ff311` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ff3ed` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x7ff404` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x7ff412` | No | No |  |
| `FUN_007faff0` | `—` | `0x7faff0` | `0x7ff424` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x7ff433` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cd288` | FUN_004cd250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f7375` | FUN_007f72e0 | — | DATA | No | Yes |
