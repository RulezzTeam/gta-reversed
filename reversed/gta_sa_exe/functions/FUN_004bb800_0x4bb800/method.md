# Function: `FUN_004bb800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bb800` |
| **Signature** | `undefined FUN_004bb800(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x4bb800\n0x4bb826"]
    BB1["Block 1\n0x4bb9e1\n0x4bb9e6"]
    BB2["Block 2\n0x4bbb16\n0x4bbb1b"]
    BB3["Block 3\n0x4bbb1d\n0x4bbb20"]
    BB4["Block 4\n0x4bbb71\n0x4bbb81"]
    BB5["Block 5\n0x4bbb3c\n0x4bbb56"]
    BB6["Block 6\n0x4bbb58\n0x4bbb6a"]
    BB7["Block 7\n0x4bb9ec\n0x4bb9ec"]
    BB8["Block 8\n0x4bbadc\n0x4bbaf6"]
    BB9["Block 9\n0x4bbaf8\n0x4bbb14"]
    BB10["Block 10\n0x4bb9f2\n0x4bb9f7"]
    BB11["Block 11\n0x4bbab0\n0x4bbac8"]
    BB12["Block 12\n0x4bbace\n0x4bbad7"]
    BB13["Block 13\n0x4bb9fd\n0x4bba02"]
    BB14["Block 14\n0x4bba5e\n0x4bba78"]
    BB15["Block 15\n0x4bba7e\n0x4bba8d"]
    BB16["Block 16\n0x4bba94\n0x4bba94"]
    BB17["Block 17\n0x4bba8f\n0x4bba92"]
    BB18["Block 18\n0x4bba97\n0x4bbaab"]
    BB19["Block 19\n0x4bba04\n0x4bba05"]
    BB20["Block 20\n0x4bbb71\n0x4bbb81"]
    BB21["Block 21\n0x4bba0b\n0x4bba25"]
    BB22["Block 22\n0x4bba2b\n0x4bba59"]
    BB23["Block 23\n0x4bb82c\n0x4bb82c"]
    BB24["Block 24\n0x4bb998\n0x4bb9a2"]
    BB25["Block 25\n0x4bbb71\n0x4bbb81"]
    BB26["Block 26\n0x4bb9a8\n0x4bb9c0"]
    BB27["Block 27\n0x4bb9c6\n0x4bb9dc"]
    BB28["Block 28\n0x4bb832\n0x4bb837"]
    BB29["Block 29\n0x4bb8d8\n0x4bb8dd"]
    BB30["Block 30\n0x4bb94d\n0x4bb957"]
    BB31["Block 31\n0x4bbb71\n0x4bbb81"]
    BB32["Block 32\n0x4bb95d\n0x4bb975"]
    BB33["Block 33\n0x4bb97b\n0x4bb993"]
    BB34["Block 34\n0x4bb8df\n0x4bb8e2"]
    BB35["Block 35\n0x4bbb71\n0x4bbb81"]
    BB36["Block 36\n0x4bb8e8\n0x4bb8f2"]
    BB37["Block 37\n0x4bbb71\n0x4bbb81"]
    BB38["Block 38\n0x4bb8f8\n0x4bb912"]
    BB39["Block 39\n0x4bb918\n0x4bb927"]
    BB40["Block 40\n0x4bb92e\n0x4bb92e"]
    BB41["Block 41\n0x4bb929\n0x4bb92c"]
    BB42["Block 42\n0x4bb931\n0x4bb948"]
    BB43["Block 43\n0x4bb83d\n0x4bb83d"]
    BB44["Block 44\n0x4bb8ae\n0x4bb8c6"]
    BB45["Block 45\n0x4bb8cc\n0x4bb8d3"]
    BB46["Block 46\n0x4bb83f\n0x4bb844"]
    BB47["Block 47\n0x4bbb22\n0x4bbb39"]
    BB48["Block 48\n0x4bb84a\n0x4bb84d"]
    BB49["Block 49\n0x4bb882\n0x4bb89a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB23
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB47
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB21
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB28
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB43
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB36 -->|"branch false"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 7 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bb800 | 0x4bb826 | 0 | 2 |
| 1 | 0x4bb9e1 | 0x4bb9e6 | 1 | 2 |
| 2 | 0x4bbb16 | 0x4bbb1b | 1 | 2 |
| 3 | 0x4bbb1d | 0x4bbb20 | 1 | 2 |
| 4 | 0x4bbb71 | 0x4bbb81 | 1 | 0 |
| 5 | 0x4bbb3c | 0x4bbb56 | 1 | 2 |
| 6 | 0x4bbb58 | 0x4bbb6a | 1 | 1 |
| 7 | 0x4bb9ec | 0x4bb9ec | 1 | 2 |
| 8 | 0x4bbadc | 0x4bbaf6 | 1 | 2 |
| 9 | 0x4bbaf8 | 0x4bbb14 | 1 | 1 |
| 10 | 0x4bb9f2 | 0x4bb9f7 | 1 | 2 |
| 11 | 0x4bbab0 | 0x4bbac8 | 1 | 2 |
| 12 | 0x4bbace | 0x4bbad7 | 1 | 1 |
| 13 | 0x4bb9fd | 0x4bba02 | 1 | 2 |
| 14 | 0x4bba5e | 0x4bba78 | 1 | 2 |
| 15 | 0x4bba7e | 0x4bba8d | 1 | 2 |
| 16 | 0x4bba94 | 0x4bba94 | 1 | 1 |
| 17 | 0x4bba8f | 0x4bba92 | 1 | 1 |
| 18 | 0x4bba97 | 0x4bbaab | 2 | 1 |
| 19 | 0x4bba04 | 0x4bba05 | 1 | 2 |
| 20 | 0x4bbb71 | 0x4bbb81 | 1 | 0 |
| 21 | 0x4bba0b | 0x4bba25 | 1 | 2 |
| 22 | 0x4bba2b | 0x4bba59 | 1 | 1 |
| 23 | 0x4bb82c | 0x4bb82c | 1 | 2 |
| 24 | 0x4bb998 | 0x4bb9a2 | 1 | 2 |
| 25 | 0x4bbb71 | 0x4bbb81 | 1 | 0 |
| 26 | 0x4bb9a8 | 0x4bb9c0 | 1 | 2 |
| 27 | 0x4bb9c6 | 0x4bb9dc | 1 | 1 |
| 28 | 0x4bb832 | 0x4bb837 | 1 | 2 |
| 29 | 0x4bb8d8 | 0x4bb8dd | 1 | 2 |
| 30 | 0x4bb94d | 0x4bb957 | 1 | 2 |
| 31 | 0x4bbb71 | 0x4bbb81 | 1 | 0 |
| 32 | 0x4bb95d | 0x4bb975 | 1 | 2 |
| 33 | 0x4bb97b | 0x4bb993 | 1 | 1 |
| 34 | 0x4bb8df | 0x4bb8e2 | 1 | 2 |
| 35 | 0x4bbb71 | 0x4bbb81 | 1 | 0 |
| 36 | 0x4bb8e8 | 0x4bb8f2 | 1 | 2 |
| 37 | 0x4bbb71 | 0x4bbb81 | 1 | 0 |
| 38 | 0x4bb8f8 | 0x4bb912 | 1 | 2 |
| 39 | 0x4bb918 | 0x4bb927 | 1 | 2 |
| 40 | 0x4bb92e | 0x4bb92e | 1 | 1 |
| 41 | 0x4bb929 | 0x4bb92c | 1 | 1 |
| 42 | 0x4bb931 | 0x4bb948 | 2 | 1 |
| 43 | 0x4bb83d | 0x4bb83d | 1 | 2 |
| 44 | 0x4bb8ae | 0x4bb8c6 | 1 | 2 |
| 45 | 0x4bb8cc | 0x4bb8d3 | 1 | 1 |
| 46 | 0x4bb83f | 0x4bb844 | 1 | 2 |
| 47 | 0x4bbb22 | 0x4bbb39 | 2 | 0 |
| 48 | 0x4bb84a | 0x4bb84d | 1 | 2 |
| 49 | 0x4bb882 | 0x4bb89a | 1 | 2 |
| 50 | 0x4bb8a0 | 0x4bb8a9 | 1 | 1 |
| 51 | 0x4bb84f | 0x4bb852 | 1 | 2 |
| 52 | 0x4bbb71 | 0x4bbb81 | 1 | 0 |
| 53 | 0x4bb858 | 0x4bb870 | 1 | 2 |
| 54 | 0x4bbb6c | 0x4bbb6c | 11 | 1 |
| 55 | 0x4bb876 | 0x4bb87d | 1 | 1 |
| 56 | 0x4bbb6e | 0x4bbb81 | 12 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 32 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 28 |
| `pvStack_c` | local | 30 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 39 |
| `uVar3` | local | 3 |
| `uVar4` | local | 4 |
| `uVar5` | local | 4 |
| `uVar6` | local | 4 |
| `uVar7` | local | 4 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4b8790, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6346f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4b8850, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x63bf90, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63bdd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x65bd20, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4b8920, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x620e30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x68b990, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004bb800["FUN_004bb800"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bb800
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb800 -->|"call"| FUN_0061a5a0_callee
    FUN_004b8790_callee["FUN_004b8790"]
    FUN_004bb800 -->|"call"| FUN_004b8790_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb800 -->|"call"| FUN_0061a5a0_callee
    FUN_006346f0_callee["FUN_006346f0"]
    FUN_004bb800 -->|"call"| FUN_006346f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb800 -->|"call"| FUN_0061a5a0_callee
    FUN_004b8850_callee["FUN_004b8850"]
    FUN_004bb800 -->|"call"| FUN_004b8850_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb800 -->|"call"| FUN_0061a5a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004bb800 -->|"call"| FUN_0056e210_callee
    FUN_0063bf90_callee["FUN_0063bf90"]
    FUN_004bb800 -->|"call"| FUN_0063bf90_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb800 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_004bb800 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb800 -->|"call"| FUN_0061a5a0_callee
    FUN_0063bdd0_callee["FUN_0063bdd0"]
    FUN_004bb800 -->|"call"| FUN_0063bdd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb800 -->|"call"| FUN_0061a5a0_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004bb800 -->|"call"| FUN_0056e210_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_004bb800 -->|"call"| FUN_0065c430_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bb800 -->|"call"| FUN_0061a5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb85a` | No | No |  |
| `FUN_004b8790` | `—` | `0x4b8790` | `0x4bb878` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb884` | No | No |  |
| `FUN_006346f0` | `—` | `0x6346f0` | `0x4bb8a4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb8b0` | No | No |  |
| `FUN_004b8850` | `—` | `0x4b8850` | `0x4bb8ce` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb8fa` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4bb91a` | No | No |  |
| `FUN_0063bf90` | `—` | `0x63bf90` | `0x4bb943` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb95f` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x4bb98e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bb9aa` | No | No |  |
| `FUN_0063bdd0` | `—` | `0x63bdd0` | `0x4bb9d7` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bba0d` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4bba49` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4bba54` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bba60` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4bba80` | No | No |  |
| `FUN_0065bd20` | `—` | `0x65bd20` | `0x4bbaa6` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bbab2` | No | No |  |
| `FUN_004b8920` | `—` | `0x4b8920` | `0x4bbad2` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bbade` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4bbb04` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x4bbb0f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bbb3e` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x4bbb5a` | No | No |  |
| `FUN_0068b990` | `—` | `0x68b990` | `0x4bbb65` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3c28` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004bb800 | — | READ | Yes | Yes |
