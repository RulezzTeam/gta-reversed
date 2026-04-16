# Function: `FUN_004870f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4870f0` |
| **Signature** | `undefined FUN_004870f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 49 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x4870f0\n0x487101"]
    BB1["Block 1\n0x487103\n0x487108"]
    BB2["Block 2\n0x487113\n0x487118"]
    BB3["Block 3\n0x48710a\n0x487111"]
    BB4["Block 4\n0x48711a\n0x487138"]
    BB5["Block 5\n0x487146\n0x487146"]
    BB6["Block 6\n0x48713a\n0x487144"]
    BB7["Block 7\n0x487148\n0x487156"]
    BB8["Block 8\n0x487164\n0x487164"]
    BB9["Block 9\n0x487158\n0x487162"]
    BB10["Block 10\n0x487166\n0x487173"]
    BB11["Block 11\n0x487175\n0x48717d"]
    BB12["Block 12\n0x487190\n0x487195"]
    BB13["Block 13\n0x48719c\n0x48719c"]
    BB14["Block 14\n0x487197\n0x48719a"]
    BB15["Block 15\n0x48717f\n0x487184"]
    BB16["Block 16\n0x48718b\n0x48718e"]
    BB17["Block 17\n0x487186\n0x487189"]
    BB18["Block 18\n0x48719f\n0x4871bc"]
    BB19["Block 19\n0x4871be\n0x4871c6"]
    BB20["Block 20\n0x4871d9\n0x4871de"]
    BB21["Block 21\n0x4871e5\n0x4871e5"]
    BB22["Block 22\n0x4871e0\n0x4871e3"]
    BB23["Block 23\n0x4871c8\n0x4871cd"]
    BB24["Block 24\n0x4871d4\n0x4871d7"]
    BB25["Block 25\n0x4871cf\n0x4871d2"]
    BB26["Block 26\n0x4871e8\n0x487215"]
    BB27["Block 27\n0x487217\n0x487227"]
    BB28["Block 28\n0x48722f\n0x48724c"]
    BB29["Block 29\n0x4872c4\n0x4872c7"]
    BB30["Block 30\n0x4872c9\n0x4872da"]
    BB31["Block 31\n0x4872dc\n0x4872ed"]
    BB32["Block 32\n0x4872ef\n0x487300"]
    BB33["Block 33\n0x48724e\n0x487251"]
    BB34["Block 34\n0x487257\n0x487268"]
    BB35["Block 35\n0x48726e\n0x48727f"]
    BB36["Block 36\n0x487285\n0x487296"]
    BB37["Block 37\n0x48729c\n0x4872ad"]
    BB38["Block 38\n0x4872af\n0x4872c0"]
    BB39["Block 39\n0x487302\n0x487317"]
    BB40["Block 40\n0x487324\n0x487326"]
    BB41["Block 41\n0x48731e\n0x487320"]
    BB42["Block 42\n0x487328\n0x487328"]
    BB43["Block 43\n0x48732d\n0x487340"]
    BB44["Block 44\n0x487342\n0x487350"]
    BB45["Block 45\n0x48737a\n0x4873a3"]
    BB46["Block 46\n0x487352\n0x487378"]
    BB47["Block 47\n0x4873a4\n0x4873a9"]
    BB48["Block 48\n0x4873ac\n0x4873f2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB43
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB43
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB43
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB43
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB43
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB43
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB43
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB43
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB43
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB43
    BB39 -->|"switch case"| BB42
    BB39 -->|"switch case"| BB41
    BB39 -->|"switch case"| BB40
    BB39 -->|"switch case"| BB43
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4870f0 | 0x487101 | 0 | 2 |
| 1 | 0x487103 | 0x487108 | 1 | 2 |
| 2 | 0x487113 | 0x487118 | 2 | 1 |
| 3 | 0x48710a | 0x487111 | 1 | 1 |
| 4 | 0x48711a | 0x487138 | 2 | 2 |
| 5 | 0x487146 | 0x487146 | 1 | 1 |
| 6 | 0x48713a | 0x487144 | 1 | 1 |
| 7 | 0x487148 | 0x487156 | 2 | 2 |
| 8 | 0x487164 | 0x487164 | 1 | 1 |
| 9 | 0x487158 | 0x487162 | 1 | 1 |
| 10 | 0x487166 | 0x487173 | 2 | 2 |
| 11 | 0x487175 | 0x48717d | 1 | 2 |
| 12 | 0x487190 | 0x487195 | 2 | 2 |
| 13 | 0x48719c | 0x48719c | 1 | 1 |
| 14 | 0x487197 | 0x48719a | 1 | 1 |
| 15 | 0x48717f | 0x487184 | 1 | 2 |
| 16 | 0x48718b | 0x48718e | 1 | 1 |
| 17 | 0x487186 | 0x487189 | 1 | 1 |
| 18 | 0x48719f | 0x4871bc | 4 | 2 |
| 19 | 0x4871be | 0x4871c6 | 1 | 2 |
| 20 | 0x4871d9 | 0x4871de | 2 | 2 |
| 21 | 0x4871e5 | 0x4871e5 | 1 | 1 |
| 22 | 0x4871e0 | 0x4871e3 | 1 | 1 |
| 23 | 0x4871c8 | 0x4871cd | 1 | 2 |
| 24 | 0x4871d4 | 0x4871d7 | 1 | 1 |
| 25 | 0x4871cf | 0x4871d2 | 1 | 1 |
| 26 | 0x4871e8 | 0x487215 | 4 | 2 |
| 27 | 0x487217 | 0x487227 | 1 | 1 |
| 28 | 0x48722f | 0x48724c | 2 | 2 |
| 29 | 0x4872c4 | 0x4872c7 | 1 | 2 |
| 30 | 0x4872c9 | 0x4872da | 1 | 2 |
| 31 | 0x4872dc | 0x4872ed | 1 | 2 |
| 32 | 0x4872ef | 0x487300 | 1 | 2 |
| 33 | 0x48724e | 0x487251 | 1 | 2 |
| 34 | 0x487257 | 0x487268 | 1 | 2 |
| 35 | 0x48726e | 0x48727f | 1 | 2 |
| 36 | 0x487285 | 0x487296 | 1 | 2 |
| 37 | 0x48729c | 0x4872ad | 1 | 2 |
| 38 | 0x4872af | 0x4872c0 | 1 | 2 |
| 39 | 0x487302 | 0x487317 | 2 | 4 |
| 40 | 0x487324 | 0x487326 | 1 | 2 |
| 41 | 0x48731e | 0x487320 | 1 | 2 |
| 42 | 0x487328 | 0x487328 | 3 | 1 |
| 43 | 0x48732d | 0x487340 | 14 | 2 |
| 44 | 0x487342 | 0x487350 | 1 | 2 |
| 45 | 0x48737a | 0x4873a3 | 1 | 1 |
| 46 | 0x487352 | 0x487378 | 1 | 1 |
| 47 | 0x4873a4 | 0x4873a9 | 2 | 1 |
| 48 | 0x4873ac | 0x4873f2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar17` | local | 1 |
| `fStack_20` | local | 3 |
| `fVar14` | local | 3 |
| `fVar15` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar1` | local | 1 |
| `iVar10` | local | 7 |
| `iVar12` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar11` | local | 10 |
| `uStack_28` | local | 3 |
| `uVar13` | local | 1 |
| `uVar16` | local | 3 |
| `unaff_EBX` | local | 1 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x485e00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004870f0["FUN_004870f0"]
    FUN_00464080_callee["FUN_00464080"]
    FUN_004870f0 -->|"call"| FUN_00464080_callee
    FUN_004859d0_callee["FUN_004859d0"]
    FUN_004870f0 -->|"call"| FUN_004859d0_callee
    FUN_00485e00_callee["FUN_00485e00"]
    FUN_004870f0 -->|"call"| FUN_00485e00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464080` | `—` | `0x464080` | `0x48711c` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x487334` | No | No |  |
| `FUN_00485e00` | `—` | `0x485e00` | `0x4873a4` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 27 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x469763` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
