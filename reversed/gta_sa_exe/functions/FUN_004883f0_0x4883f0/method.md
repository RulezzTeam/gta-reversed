# Function: `FUN_004883f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4883f0` |
| **Signature** | `undefined FUN_004883f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x4883f0\n0x488402"]
    BB1["Block 1\n0x48843b\n0x488450"]
    BB2["Block 2\n0x488404\n0x48840f"]
    BB3["Block 3\n0x488414\n0x48842b"]
    BB4["Block 4\n0x488452\n0x488452"]
    BB5["Block 5\n0x48842d\n0x488439"]
    BB6["Block 6\n0x488454\n0x48847a"]
    BB7["Block 7\n0x4884bd\n0x4884c7"]
    BB8["Block 8\n0x48847c\n0x48849f"]
    BB9["Block 9\n0x4884a1\n0x4884ab"]
    BB10["Block 10\n0x4884cb\n0x4884fc"]
    BB11["Block 11\n0x488500\n0x488511"]
    BB12["Block 12\n0x488513\n0x48851e"]
    BB13["Block 13\n0x488520\n0x488531"]
    BB14["Block 14\n0x488533\n0x4885e0"]
    BB15["Block 15\n0x4885e7\n0x4885e7"]
    BB16["Block 16\n0x4885e2\n0x4885e5"]
    BB17["Block 17\n0x4885ea\n0x488626"]
    BB18["Block 18\n0x488634\n0x48864a"]
    BB19["Block 19\n0x488628\n0x488632"]
    BB20["Block 20\n0x48864e\n0x48866b"]
    BB21["Block 21\n0x48866d\n0x488676"]
    BB22["Block 22\n0x488678\n0x48869e"]
    BB23["Block 23\n0x4886a0\n0x4886a9"]
    BB24["Block 24\n0x4886ab\n0x4886ad"]
    BB25["Block 25\n0x4886af\n0x4886bc"]
    BB26["Block 26\n0x4886be\n0x4886cb"]
    BB27["Block 27\n0x4886cd\n0x4886d2"]
    BB28["Block 28\n0x4886d6\n0x4886f0"]
    BB29["Block 29\n0x4886f2\n0x488700"]
    BB30["Block 30\n0x488716\n0x488716"]
    BB31["Block 31\n0x488702\n0x488714"]
    BB32["Block 32\n0x48871b\n0x48873a"]
    BB33["Block 33\n0x48873d\n0x488779"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4883f0 | 0x488402 | 0 | 2 |
| 1 | 0x48843b | 0x488450 | 1 | 1 |
| 2 | 0x488404 | 0x48840f | 1 | 1 |
| 3 | 0x488414 | 0x48842b | 2 | 2 |
| 4 | 0x488452 | 0x488452 | 1 | 1 |
| 5 | 0x48842d | 0x488439 | 1 | 1 |
| 6 | 0x488454 | 0x48847a | 2 | 2 |
| 7 | 0x4884bd | 0x4884c7 | 1 | 1 |
| 8 | 0x48847c | 0x48849f | 1 | 2 |
| 9 | 0x4884a1 | 0x4884ab | 1 | 1 |
| 10 | 0x4884cb | 0x4884fc | 3 | 2 |
| 11 | 0x488500 | 0x488511 | 2 | 2 |
| 12 | 0x488513 | 0x48851e | 2 | 2 |
| 13 | 0x488520 | 0x488531 | 2 | 2 |
| 14 | 0x488533 | 0x4885e0 | 2 | 2 |
| 15 | 0x4885e7 | 0x4885e7 | 1 | 1 |
| 16 | 0x4885e2 | 0x4885e5 | 1 | 1 |
| 17 | 0x4885ea | 0x488626 | 2 | 2 |
| 18 | 0x488634 | 0x48864a | 1 | 1 |
| 19 | 0x488628 | 0x488632 | 1 | 1 |
| 20 | 0x48864e | 0x48866b | 2 | 2 |
| 21 | 0x48866d | 0x488676 | 1 | 2 |
| 22 | 0x488678 | 0x48869e | 1 | 2 |
| 23 | 0x4886a0 | 0x4886a9 | 1 | 2 |
| 24 | 0x4886ab | 0x4886ad | 1 | 2 |
| 25 | 0x4886af | 0x4886bc | 1 | 2 |
| 26 | 0x4886be | 0x4886cb | 1 | 2 |
| 27 | 0x4886cd | 0x4886d2 | 2 | 1 |
| 28 | 0x4886d6 | 0x4886f0 | 7 | 2 |
| 29 | 0x4886f2 | 0x488700 | 1 | 2 |
| 30 | 0x488716 | 0x488716 | 1 | 1 |
| 31 | 0x488702 | 0x488714 | 1 | 1 |
| 32 | 0x48871b | 0x48873a | 2 | 1 |
| 33 | 0x48873d | 0x488779 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar16` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_58` | local | 4 |
| `fStack_5c` | local | 4 |
| `fStack_60` | local | 3 |
| `fStack_64` | local | 3 |
| `fVar1` | local | 1 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar15` | local | 3 |
| `fVar17` | local | 9 |
| `fVar18` | local | 1 |
| `fVar19` | local | 6 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 6 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 1 |
| `iVar13` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar14` | local | 3 |
| `uStack_50` | local | 3 |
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
| call_arg | callee: (ram, 0x464080, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x44e480, 8) |
| call_arg | callee: (ram, 0x4859d0, 8) |
| call_arg | callee: (ram, 0x485ef0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004883f0["FUN_004883f0"]
    FUN_00464080_callee["FUN_00464080"]
    FUN_004883f0 -->|"call"| FUN_00464080_callee
    FUN_00464080_callee["FUN_00464080"]
    FUN_004883f0 -->|"call"| FUN_00464080_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_004883f0 -->|"call"| FUN_0053cbe0_callee
    None_callee[""]
    FUN_004883f0 -->|"call"| None_callee
    None_callee[""]
    FUN_004883f0 -->|"call"| None_callee
    FUN_0044e480_callee["FUN_0044e480"]
    FUN_004883f0 -->|"call"| FUN_0044e480_callee
    FUN_004859d0_callee["FUN_004859d0"]
    FUN_004883f0 -->|"call"| FUN_004859d0_callee
    FUN_00485ef0_callee["FUN_00485ef0"]
    FUN_004883f0 -->|"call"| FUN_00485ef0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00464080` | `—` | `0x464080` | `0x48840f` | No | No |  |
| `FUN_00464080` | `—` | `0x464080` | `0x488447` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x4884e3` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x488535` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x488547` | No | No |  |
| `FUN_0044e480` | `—` | `0x44e480` | `0x48867c` | No | No |  |
| `FUN_004859d0` | `—` | `0x4859d0` | `0x4886dd` | No | No |  |
| `FUN_00485ef0` | `—` | `0x485ef0` | `0x488735` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00b7449c` | `0xb7449c` | .data | 37 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4759bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
