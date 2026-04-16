# Function: `FUN_00486d80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486d80` |
| **Signature** | `undefined FUN_00486d80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 43 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x486d80\n0x486d97"]
    BB1["Block 1\n0x486d99\n0x486d9f"]
    BB2["Block 2\n0x486daa\n0x486daf"]
    BB3["Block 3\n0x486da1\n0x486da8"]
    BB4["Block 4\n0x486db1\n0x486dcd"]
    BB5["Block 5\n0x486ddd\n0x486ddd"]
    BB6["Block 6\n0x486dcf\n0x486ddb"]
    BB7["Block 7\n0x486ddf\n0x486de8"]
    BB8["Block 8\n0x486dea\n0x486df2"]
    BB9["Block 9\n0x486e05\n0x486e0a"]
    BB10["Block 10\n0x486e11\n0x486e11"]
    BB11["Block 11\n0x486e0c\n0x486e0f"]
    BB12["Block 12\n0x486df4\n0x486df9"]
    BB13["Block 13\n0x486e00\n0x486e03"]
    BB14["Block 14\n0x486dfb\n0x486dfe"]
    BB15["Block 15\n0x486e14\n0x486e3a"]
    BB16["Block 16\n0x486e41\n0x486e4c"]
    BB17["Block 17\n0x486e4e\n0x486e52"]
    BB18["Block 18\n0x486e54\n0x486e79"]
    BB19["Block 19\n0x486e9f\n0x486ea9"]
    BB20["Block 20\n0x486e7b\n0x486e9d"]
    BB21["Block 21\n0x486ead\n0x486eaf"]
    BB22["Block 22\n0x486eb5\n0x486ec9"]
    BB23["Block 23\n0x486f45\n0x486f48"]
    BB24["Block 24\n0x486f4a\n0x486f5b"]
    BB25["Block 25\n0x486f5d\n0x486f6e"]
    BB26["Block 26\n0x486f70\n0x486f81"]
    BB27["Block 27\n0x486ecb\n0x486ece"]
    BB28["Block 28\n0x486ed4\n0x486ee5"]
    BB29["Block 29\n0x486eeb\n0x486efc"]
    BB30["Block 30\n0x486f02\n0x486f13"]
    BB31["Block 31\n0x486f19\n0x486f2a"]
    BB32["Block 32\n0x486f30\n0x486f41"]
    BB33["Block 33\n0x486f83\n0x486f95"]
    BB34["Block 34\n0x486fa9\n0x486fb2"]
    BB35["Block 35\n0x486f9c\n0x486fa5"]
    BB36["Block 36\n0x486fb4\n0x486fb4"]
    BB37["Block 37\n0x486fb9\n0x486fcd"]
    BB38["Block 38\n0x486fd3\n0x486fe1"]
    BB39["Block 39\n0x48701a\n0x48704e"]
    BB40["Block 40\n0x486fe3\n0x487018"]
    BB41["Block 41\n0x48704f\n0x487054"]
    BB42["Block 42\n0x487057\n0x4870a5"]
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
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB15
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch"| BB16
    BB15 -->|"branch"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB37
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB37
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB37
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB37
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB37
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB37
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB37
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB37
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB37
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB37
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB37
    BB33 -->|"switch case"| BB36
    BB33 -->|"switch case"| BB35
    BB33 -->|"switch case"| BB34
    BB33 -->|"switch case"| BB37
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB42
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486d80 | 0x486d97 | 0 | 2 |
| 1 | 0x486d99 | 0x486d9f | 1 | 2 |
| 2 | 0x486daa | 0x486daf | 2 | 1 |
| 3 | 0x486da1 | 0x486da8 | 1 | 1 |
| 4 | 0x486db1 | 0x486dcd | 2 | 2 |
| 5 | 0x486ddd | 0x486ddd | 1 | 1 |
| 6 | 0x486dcf | 0x486ddb | 1 | 1 |
| 7 | 0x486ddf | 0x486de8 | 2 | 2 |
| 8 | 0x486dea | 0x486df2 | 1 | 2 |
| 9 | 0x486e05 | 0x486e0a | 2 | 2 |
| 10 | 0x486e11 | 0x486e11 | 1 | 1 |
| 11 | 0x486e0c | 0x486e0f | 1 | 1 |
| 12 | 0x486df4 | 0x486df9 | 1 | 2 |
| 13 | 0x486e00 | 0x486e03 | 1 | 1 |
| 14 | 0x486dfb | 0x486dfe | 1 | 1 |
| 15 | 0x486e14 | 0x486e3a | 4 | 2 |
| 16 | 0x486e41 | 0x486e4c | 1 | 2 |
| 17 | 0x486e4e | 0x486e52 | 1 | 1 |
| 18 | 0x486e54 | 0x486e79 | 3 | 2 |
| 19 | 0x486e9f | 0x486ea9 | 1 | 1 |
| 20 | 0x486e7b | 0x486e9d | 1 | 1 |
| 21 | 0x486ead | 0x486eaf | 2 | 2 |
| 22 | 0x486eb5 | 0x486ec9 | 1 | 2 |
| 23 | 0x486f45 | 0x486f48 | 1 | 2 |
| 24 | 0x486f4a | 0x486f5b | 1 | 2 |
| 25 | 0x486f5d | 0x486f6e | 1 | 2 |
| 26 | 0x486f70 | 0x486f81 | 1 | 2 |
| 27 | 0x486ecb | 0x486ece | 1 | 2 |
| 28 | 0x486ed4 | 0x486ee5 | 1 | 2 |
| 29 | 0x486eeb | 0x486efc | 1 | 2 |
| 30 | 0x486f02 | 0x486f13 | 1 | 2 |
| 31 | 0x486f19 | 0x486f2a | 1 | 2 |
| 32 | 0x486f30 | 0x486f41 | 1 | 2 |
| 33 | 0x486f83 | 0x486f95 | 2 | 4 |
| 34 | 0x486fa9 | 0x486fb2 | 1 | 2 |
| 35 | 0x486f9c | 0x486fa5 | 1 | 2 |
| 36 | 0x486fb4 | 0x486fb4 | 3 | 1 |
| 37 | 0x486fb9 | 0x486fcd | 15 | 2 |
| 38 | 0x486fd3 | 0x486fe1 | 1 | 2 |
| 39 | 0x48701a | 0x48704e | 1 | 1 |
| 40 | 0x486fe3 | 0x487018 | 1 | 1 |
| 41 | 0x48704f | 0x487054 | 2 | 1 |
| 42 | 0x487057 | 0x4870a5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar11` | local | 3 |
| `cVar8` | local | 1 |
| `extraout_ECX` | local | 1 |
| `fStack_18` | local | 3 |
| `fStack_1c` | local | 5 |
| `fStack_2c` | local | 3 |
| `fVar12` | local | 3 |
| `fVar14` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `iVar1` | local | 1 |
| `iVar9` | local | 6 |
| `param_1` | param | 1 |
| `pfVar10` | local | 5 |
| `uStack_20` | local | 6 |
| `uVar13` | local | 3 |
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
| call_arg | callee: (ram, 0x486110, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x485e00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00486d80["FUN_00486d80"]
    FUN_00464080_callee["FUN_00464080"]
    FUN_00486d80 -->|"call"| FUN_00464080_callee
    FUN_00486110_callee["FUN_00486110"]
    FUN_00486d80 -->|"call"| FUN_00486110_callee
    FUN_004859d0_callee["FUN_004859d0"]
    FUN_00486d80 -->|"call"| FUN_004859d0_callee
    FUN_00485e00_callee["FUN_00485e00"]
    FUN_00486d80 -->|"call"| FUN_00485e00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464080` | `—` | `0x464080` | `0x486db1` | No | No |  |
| `FUN_00486110` | `—` | `0x486110` | `0x486e42` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x486fc2` | No | No |  |
| `FUN_00485e00` | `—` | `0x485e00` | `0x48704f` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b74490` | `0xb74490` | .data | 28 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x469754` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
