# Function: `FUN_0045ba90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45ba90` |
| **Signature** | `undefined FUN_0045ba90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x401d62\n0x45babb"]
    BB1["Block 1\n0x45bac1\n0x45bb86"]
    BB2["Block 2\n0x45bb88\n0x45bb94"]
    BB3["Block 3\n0x45bb97\n0x45bc3d"]
    BB4["Block 4\n0x45bc5f\n0x45bc71"]
    BB5["Block 5\n0x45bc3f\n0x45bc5d"]
    BB6["Block 6\n0x45bc77\n0x45bc7f"]
    BB7["Block 7\n0x45bc85\n0x45bd92"]
    BB8["Block 8\n0x45bd94\n0x45bd94"]
    BB9["Block 9\n0x45bd9b\n0x45bda0"]
    BB10["Block 10\n0x45bda2\n0x45bda2"]
    BB11["Block 11\n0x45bda9\n0x45bdad"]
    BB12["Block 12\n0x45bdaf\n0x45bdc1"]
    BB13["Block 13\n0x45bdc3\n0x45bdd4"]
    BB14["Block 14\n0x45bdd9\n0x45bddd"]
    BB15["Block 15\n0x45bddf\n0x45bdf1"]
    BB16["Block 16\n0x45bdf3\n0x45be04"]
    BB17["Block 17\n0x45be09\n0x45be0d"]
    BB18["Block 18\n0x45be0f\n0x45be21"]
    BB19["Block 19\n0x45be23\n0x45be34"]
    BB20["Block 20\n0x45be39\n0x45be3d"]
    BB21["Block 21\n0x45be3f\n0x45be51"]
    BB22["Block 22\n0x45be53\n0x45be64"]
    BB23["Block 23\n0x45be69\n0x45be6d"]
    BB24["Block 24\n0x45be6f\n0x45be81"]
    BB25["Block 25\n0x45be83\n0x45be94"]
    BB26["Block 26\n0x45be99\n0x45be9d"]
    BB27["Block 27\n0x45be9f\n0x45beb1"]
    BB28["Block 28\n0x45beb3\n0x45bec4"]
    BB29["Block 29\n0x45bec9\n0x45bed6"]
    BB30["Block 30\n0x45bedc\n0x45bedc"]
    BB31["Block 31\n0x45bed8\n0x45beda"]
    BB32["Block 32\n0x45bede\n0x45beec"]
    BB33["Block 33\n0x45beee\n0x45beee"]
    BB34["Block 34\n0x45bef5\n0x45bf45"]
    BB35["Block 35\n0x45bf4a\n0x45bf61"]
    BB0 -->|"branch false"| BB35
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB29
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401d62 | 0x45babb | 0 | 2 |
| 1 | 0x45bac1 | 0x45bb86 | 1 | 2 |
| 2 | 0x45bb88 | 0x45bb94 | 1 | 1 |
| 3 | 0x45bb97 | 0x45bc3d | 2 | 2 |
| 4 | 0x45bc5f | 0x45bc71 | 1 | 1 |
| 5 | 0x45bc3f | 0x45bc5d | 1 | 1 |
| 6 | 0x45bc77 | 0x45bc7f | 2 | 2 |
| 7 | 0x45bc85 | 0x45bd92 | 1 | 2 |
| 8 | 0x45bd94 | 0x45bd94 | 1 | 1 |
| 9 | 0x45bd9b | 0x45bda0 | 2 | 2 |
| 10 | 0x45bda2 | 0x45bda2 | 1 | 1 |
| 11 | 0x45bda9 | 0x45bdad | 2 | 2 |
| 12 | 0x45bdaf | 0x45bdc1 | 1 | 2 |
| 13 | 0x45bdc3 | 0x45bdd4 | 1 | 1 |
| 14 | 0x45bdd9 | 0x45bddd | 3 | 2 |
| 15 | 0x45bddf | 0x45bdf1 | 1 | 2 |
| 16 | 0x45bdf3 | 0x45be04 | 1 | 1 |
| 17 | 0x45be09 | 0x45be0d | 3 | 2 |
| 18 | 0x45be0f | 0x45be21 | 1 | 2 |
| 19 | 0x45be23 | 0x45be34 | 1 | 1 |
| 20 | 0x45be39 | 0x45be3d | 3 | 2 |
| 21 | 0x45be3f | 0x45be51 | 1 | 2 |
| 22 | 0x45be53 | 0x45be64 | 1 | 1 |
| 23 | 0x45be69 | 0x45be6d | 3 | 2 |
| 24 | 0x45be6f | 0x45be81 | 1 | 2 |
| 25 | 0x45be83 | 0x45be94 | 1 | 1 |
| 26 | 0x45be99 | 0x45be9d | 3 | 2 |
| 27 | 0x45be9f | 0x45beb1 | 1 | 2 |
| 28 | 0x45beb3 | 0x45bec4 | 1 | 1 |
| 29 | 0x45bec9 | 0x45bed6 | 4 | 2 |
| 30 | 0x45bedc | 0x45bedc | 1 | 1 |
| 31 | 0x45bed8 | 0x45beda | 1 | 1 |
| 32 | 0x45bede | 0x45beec | 2 | 2 |
| 33 | 0x45beee | 0x45beee | 1 | 1 |
| 34 | 0x45bef5 | 0x45bf45 | 2 | 1 |
| 35 | 0x45bf4a | 0x45bf61 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `cVar1` | local | 2 |
| `fStack_a0` | local | 31 |
| `fStack_a4` | local | 31 |
| `iVar4` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 37 |
| `pvStack_c` | local | 38 |
| `uStack_4` | local | 40 |
| `uStack_58` | local | 37 |
| `uStack_5c` | local | 37 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b9f0, 8) |
| call_arg | callee: (ram, 0x59bcf0, 8) |
| call_arg | callee: (ram, 0x45af40, 8) |
| call_arg | callee: (ram, 0x45af40, 8) |
| call_arg | callee: (ram, 0x59adf0, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59ca10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0045ba90["FUN_0045ba90"]
    FUN_0045f59b_caller["FUN_0045f59b"]
    FUN_0045f59b_caller --> FUN_0045ba90
    FUN_0045c0d0_caller["FUN_0045c0d0"]
    FUN_0045c0d0_caller --> FUN_0045ba90
    FUN_0045bff0_caller["FUN_0045bff0"]
    FUN_0045bff0_caller --> FUN_0045ba90
    FUN_0045cdb0_caller["FUN_0045cdb0"]
    FUN_0045cdb0_caller --> FUN_0045ba90
    FUN_0059b9f0_callee["FUN_0059b9f0"]
    FUN_0045ba90 -->|"call"| FUN_0059b9f0_callee
    FUN_0059bcf0_callee["FUN_0059bcf0"]
    FUN_0045ba90 -->|"call"| FUN_0059bcf0_callee
    FUN_0045af40_callee["FUN_0045af40"]
    FUN_0045ba90 -->|"call"| FUN_0045af40_callee
    FUN_0045af40_callee["FUN_0045af40"]
    FUN_0045ba90 -->|"call"| FUN_0045af40_callee
    FUN_0059adf0_callee["FUN_0059adf0"]
    FUN_0045ba90 -->|"call"| FUN_0059adf0_callee
    FUN_0059bbc0_callee["FUN_0059bbc0"]
    FUN_0045ba90 -->|"call"| FUN_0059bbc0_callee
    FUN_0059ca10_callee["FUN_0059ca10"]
    FUN_0045ba90 -->|"call"| FUN_0059ca10_callee
    FUN_006c2230_callee["FUN_006c2230"]
    FUN_0045ba90 -->|"call"| FUN_006c2230_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_0045ba90 -->|"call"| FUN_006c21c0_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_0045ba90 -->|"call"| FUN_006b1600_callee
    FUN_006c2230_callee["FUN_006c2230"]
    FUN_0045ba90 -->|"call"| FUN_006c2230_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_0045ba90 -->|"call"| FUN_006c21c0_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_0045ba90 -->|"call"| FUN_006b1600_callee
    FUN_006c2230_callee["FUN_006c2230"]
    FUN_0045ba90 -->|"call"| FUN_006c2230_callee
    FUN_006c21c0_callee["FUN_006c21c0"]
    FUN_0045ba90 -->|"call"| FUN_006c21c0_callee
    FUN_006b1600_callee["FUN_006b1600"]
    FUN_0045ba90 -->|"call"| FUN_006b1600_callee
    FUN_006c2230_callee["FUN_006c2230"]
    FUN_0045ba90 -->|"call"| FUN_006c2230_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045f59b` | `—` | `0x45f59b` |
| `FUN_0045c0d0` | `—` | `0x45c0d0` |
| `FUN_0045bff0` | `—` | `0x45bff0` |
| `FUN_0045cdb0` | `—` | `0x45cdb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059b9f0` | `—` | `0x59b9f0` | `0x45bad8` | No | No |  |
| `FUN_0059bcf0` | `—` | `0x59bcf0` | `0x45bae5` | No | No |  |
| `FUN_0045af40` | `—` | `0x45af40` | `0x45bb07` | No | No |  |
| `FUN_0045af40` | `—` | `0x45af40` | `0x45bb18` | No | No |  |
| `FUN_0059adf0` | `—` | `0x59adf0` | `0x45bb26` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x45bb33` | No | No |  |
| `FUN_0059ca10` | `—` | `0x59ca10` | `0x45bb8f` | No | No |  |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x45bdb9` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x45bdc9` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x45bdd4` | No | No |  |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x45bde9` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x45bdf9` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x45be04` | No | No |  |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x45be19` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x45be29` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x45be34` | No | No |  |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x45be49` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x45be59` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x45be64` | No | No |  |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x45be79` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x45be89` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x45be94` | No | No |  |
| `FUN_006c2230` | `—` | `0x6c2230` | `0x45bea9` | No | No |  |
| `FUN_006c21c0` | `—` | `0x6c21c0` | `0x45beb9` | No | No |  |
| `FUN_006b1600` | `—` | `0x6b1600` | `0x45bec4` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x45beff` | No | No |  |
| `FUN_00563220` | `—` | `0x563220` | `0x45bf05` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x45bf31` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x45bf45` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45f630` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f765` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c0de` | FUN_0045c0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bffe` | FUN_0045bff0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45fb09` | FUN_0045f59b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45cdbf` | FUN_0045cdb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c18e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c1ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
