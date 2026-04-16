# Function: `FUN_00432dd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x432dd0` |
| **Signature** | `undefined FUN_00432dd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x432dd0\n0x432de6"]
    BB1["Block 1\n0x432de8\n0x432e19"]
    BB2["Block 2\n0x432e1a\n0x432e23"]
    BB3["Block 3\n0x432e25\n0x432e56"]
    BB4["Block 4\n0x432e57\n0x432e5f"]
    BB5["Block 5\n0x432e61\n0x432e8b"]
    BB6["Block 6\n0x432e8c\n0x432eba"]
    BB7["Block 7\n0x432ebc\n0x432ebc"]
    BB8["Block 8\n0x432ebf\n0x432efa"]
    BB9["Block 9\n0x432f01\n0x432f01"]
    BB10["Block 10\n0x432efc\n0x432eff"]
    BB11["Block 11\n0x432f04\n0x432f10"]
    BB12["Block 12\n0x432f14\n0x432f39"]
    BB13["Block 13\n0x432f3f\n0x432f48"]
    BB14["Block 14\n0x432f4e\n0x432f6d"]
    BB15["Block 15\n0x4330bd\n0x4330c0"]
    BB16["Block 16\n0x432f73\n0x432f76"]
    BB17["Block 17\n0x432f79\n0x432fc4"]
    BB18["Block 18\n0x432fd0\n0x432fe1"]
    BB19["Block 19\n0x432fe7\n0x432ff2"]
    BB20["Block 20\n0x433000\n0x433011"]
    BB21["Block 21\n0x4330c7\n0x4330df"]
    BB22["Block 22\n0x4330e1\n0x4330e5"]
    BB23["Block 23\n0x4330e9\n0x4330f4"]
    BB24["Block 24\n0x4330f6\n0x4330fa"]
    BB25["Block 25\n0x4330fe\n0x433146"]
    BB26["Block 26\n0x433148\n0x433153"]
    BB27["Block 27\n0x433155\n0x433157"]
    BB28["Block 28\n0x43315d\n0x433196"]
    BB29["Block 29\n0x4331f1\n0x43320e"]
    BB30["Block 30\n0x433210\n0x433212"]
    BB31["Block 31\n0x433198\n0x4331a7"]
    BB32["Block 32\n0x4331cc\n0x4331df"]
    BB33["Block 33\n0x4331e1\n0x4331e3"]
    BB34["Block 34\n0x4331e9\n0x4331ef"]
    BB35["Block 35\n0x4331a9\n0x4331bc"]
    BB36["Block 36\n0x4331be\n0x4331c0"]
    BB37["Block 37\n0x433218\n0x433218"]
    BB38["Block 38\n0x43321a\n0x433232"]
    BB39["Block 39\n0x433020\n0x433035"]
    BB40["Block 40\n0x433233\n0x433276"]
    BB41["Block 41\n0x43303b\n0x433057"]
    BB42["Block 42\n0x433059\n0x433059"]
    BB43["Block 43\n0x43305c\n0x43309a"]
    BB44["Block 44\n0x4330a1\n0x4330a1"]
    BB45["Block 45\n0x43309c\n0x43309f"]
    BB46["Block 46\n0x4330a4\n0x4330b8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB39
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB39
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB37
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x432dd0 | 0x432de6 | 0 | 2 |
| 1 | 0x432de8 | 0x432e19 | 1 | 0 |
| 2 | 0x432e1a | 0x432e23 | 1 | 2 |
| 3 | 0x432e25 | 0x432e56 | 1 | 0 |
| 4 | 0x432e57 | 0x432e5f | 1 | 2 |
| 5 | 0x432e61 | 0x432e8b | 1 | 0 |
| 6 | 0x432e8c | 0x432eba | 1 | 2 |
| 7 | 0x432ebc | 0x432ebc | 1 | 1 |
| 8 | 0x432ebf | 0x432efa | 2 | 2 |
| 9 | 0x432f01 | 0x432f01 | 1 | 1 |
| 10 | 0x432efc | 0x432eff | 1 | 1 |
| 11 | 0x432f04 | 0x432f10 | 2 | 1 |
| 12 | 0x432f14 | 0x432f39 | 2 | 2 |
| 13 | 0x432f3f | 0x432f48 | 1 | 2 |
| 14 | 0x432f4e | 0x432f6d | 1 | 2 |
| 15 | 0x4330bd | 0x4330c0 | 1 | 1 |
| 16 | 0x432f73 | 0x432f76 | 1 | 1 |
| 17 | 0x432f79 | 0x432fc4 | 2 | 2 |
| 18 | 0x432fd0 | 0x432fe1 | 2 | 2 |
| 19 | 0x432fe7 | 0x432ff2 | 2 | 2 |
| 20 | 0x433000 | 0x433011 | 2 | 2 |
| 21 | 0x4330c7 | 0x4330df | 2 | 2 |
| 22 | 0x4330e1 | 0x4330e5 | 1 | 1 |
| 23 | 0x4330e9 | 0x4330f4 | 2 | 2 |
| 24 | 0x4330f6 | 0x4330fa | 1 | 1 |
| 25 | 0x4330fe | 0x433146 | 2 | 2 |
| 26 | 0x433148 | 0x433153 | 1 | 2 |
| 27 | 0x433155 | 0x433157 | 1 | 1 |
| 28 | 0x43315d | 0x433196 | 3 | 2 |
| 29 | 0x4331f1 | 0x43320e | 1 | 2 |
| 30 | 0x433210 | 0x433212 | 1 | 1 |
| 31 | 0x433198 | 0x4331a7 | 1 | 2 |
| 32 | 0x4331cc | 0x4331df | 1 | 2 |
| 33 | 0x4331e1 | 0x4331e3 | 1 | 1 |
| 34 | 0x4331e9 | 0x4331ef | 2 | 1 |
| 35 | 0x4331a9 | 0x4331bc | 1 | 2 |
| 36 | 0x4331be | 0x4331c0 | 1 | 1 |
| 37 | 0x433218 | 0x433218 | 4 | 1 |
| 38 | 0x43321a | 0x433232 | 2 | 0 |
| 39 | 0x433020 | 0x433035 | 2 | 2 |
| 40 | 0x433233 | 0x433276 | 1 | 0 |
| 41 | 0x43303b | 0x433057 | 1 | 2 |
| 42 | 0x433059 | 0x433059 | 1 | 1 |
| 43 | 0x43305c | 0x43309a | 2 | 2 |
| 44 | 0x4330a1 | 0x4330a1 | 1 | 1 |
| 45 | 0x43309c | 0x43309f | 1 | 1 |
| 46 | 0x4330a4 | 0x4330b8 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar14` | local | 2 |
| `fVar15` | local | 9 |
| `fVar2` | local | 8 |
| `fVar3` | local | 6 |
| `fVar7` | local | 18 |
| `fVar8` | local | 3 |
| `iVar11` | local | 4 |
| `iVar12` | local | 1 |
| `iVar13` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 1 |
| `iVar9` | local | 1 |
| `param_1` | param | 6 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `param_5` | param | 1 |
| `pfVar10` | local | 15 |
| `puVar1` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | float * |
| parameter | param_5 | undefined1 * |
| parameter | param_1 | float |
| parameter | param_2 | float * |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x14, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x53cc70, 8) |
| call_arg | callee: (ram, 0x4325c0, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x427fe0, 8) |
| global_write | addr: (stack, 0x10, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x14, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x459440, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00432dd0["FUN_00432dd0"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_00432dd0
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00432dd0 -->|"call"| FUN_0053cc70_callee
    FUN_0053cc70_callee["FUN_0053cc70"]
    FUN_00432dd0 -->|"call"| FUN_0053cc70_callee
    FUN_004325c0_callee["FUN_004325c0"]
    FUN_00432dd0 -->|"call"| FUN_004325c0_callee
    FUN_00427fe0_callee["FUN_00427fe0"]
    FUN_00432dd0 -->|"call"| FUN_00427fe0_callee
    FUN_00459440_callee["FUN_00459440"]
    FUN_00432dd0 -->|"call"| FUN_00459440_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x432f59` | No | No |  |
| `FUN_0053cc70` | `—` | `0x53cc70` | `0x432f8e` | No | No |  |
| `FUN_004325c0` | `—` | `0x4325c0` | `0x432fa9` | No | No |  |
| `FUN_00427fe0` | `—` | `0x427fe0` | `0x4330c8` | No | No |  |
| `FUN_00459440` | `—` | `0x459440` | `0x433234` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x437540` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
