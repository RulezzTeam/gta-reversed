# Function: `FUN_00673540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x673540` |
| **Signature** | `undefined FUN_00673540(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 82 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x673540\n0x673574"]
    BB1["Block 1\n0x67357a\n0x673583"]
    BB2["Block 2\n0x673589\n0x673597"]
    BB3["Block 3\n0x673599\n0x67359f"]
    BB4["Block 4\n0x6735a1\n0x6735a9"]
    BB5["Block 5\n0x6735ab\n0x6735b4"]
    BB6["Block 6\n0x6735b6\n0x6735bc"]
    BB7["Block 7\n0x6735be\n0x6735c4"]
    BB8["Block 8\n0x6735d3\n0x6735db"]
    BB9["Block 9\n0x6735dd\n0x6735e4"]
    BB10["Block 10\n0x6735e6\n0x6735ec"]
    BB11["Block 11\n0x6735ee\n0x6735f4"]
    BB12["Block 12\n0x6735f6\n0x6735fd"]
    BB13["Block 13\n0x6735ff\n0x6735ff"]
    BB14["Block 14\n0x6735c6\n0x6735cd"]
    BB15["Block 15\n0x6735cf\n0x6735d1"]
    BB16["Block 16\n0x673601\n0x673609"]
    BB17["Block 17\n0x67360b\n0x67360d"]
    BB18["Block 18\n0x673662\n0x673664"]
    BB19["Block 19\n0x673666\n0x673668"]
    BB20["Block 20\n0x67366a\n0x673677"]
    BB21["Block 21\n0x673679\n0x673688"]
    BB22["Block 22\n0x67368a\n0x673694"]
    BB23["Block 23\n0x673696\n0x673696"]
    BB24["Block 24\n0x673699\n0x67369e"]
    BB25["Block 25\n0x6736a5\n0x6736a5"]
    BB26["Block 26\n0x6736a0\n0x6736a3"]
    BB27["Block 27\n0x6736a8\n0x67371b"]
    BB28["Block 28\n0x673722\n0x673722"]
    BB29["Block 29\n0x67371d\n0x673720"]
    BB30["Block 30\n0x673725\n0x67376c"]
    BB31["Block 31\n0x67376e\n0x673782"]
    BB32["Block 32\n0x673786\n0x67378e"]
    BB33["Block 33\n0x673790\n0x673790"]
    BB34["Block 34\n0x673793\n0x673861"]
    BB35["Block 35\n0x673863\n0x673876"]
    BB36["Block 36\n0x673878\n0x67388e"]
    BB37["Block 37\n0x67360f\n0x673611"]
    BB38["Block 38\n0x673616\n0x673623"]
    BB39["Block 39\n0x673625\n0x673632"]
    BB40["Block 40\n0x673638\n0x67363f"]
    BB41["Block 41\n0x673893\n0x673898"]
    BB42["Block 42\n0x67389e\n0x6738a0"]
    BB43["Block 43\n0x6738a6\n0x6738ab"]
    BB44["Block 44\n0x6738ad\n0x6738b5"]
    BB45["Block 45\n0x6738b9\n0x6738cf"]
    BB46["Block 46\n0x673940\n0x673945"]
    BB47["Block 47\n0x67394b\n0x673950"]
    BB48["Block 48\n0x673952\n0x673959"]
    BB49["Block 49\n0x67395f\n0x67396d"]
    BB0 -->|"branch false"| BB38
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB38
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB38
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB37
    BB18 -->|"branch false"| BB38
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB38
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB38
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB38
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 32 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x673540 | 0x673574 | 0 | 2 |
| 1 | 0x67357a | 0x673583 | 1 | 2 |
| 2 | 0x673589 | 0x673597 | 1 | 2 |
| 3 | 0x673599 | 0x67359f | 1 | 2 |
| 4 | 0x6735a1 | 0x6735a9 | 1 | 2 |
| 5 | 0x6735ab | 0x6735b4 | 1 | 2 |
| 6 | 0x6735b6 | 0x6735bc | 1 | 2 |
| 7 | 0x6735be | 0x6735c4 | 1 | 2 |
| 8 | 0x6735d3 | 0x6735db | 3 | 2 |
| 9 | 0x6735dd | 0x6735e4 | 1 | 2 |
| 10 | 0x6735e6 | 0x6735ec | 1 | 2 |
| 11 | 0x6735ee | 0x6735f4 | 1 | 2 |
| 12 | 0x6735f6 | 0x6735fd | 2 | 2 |
| 13 | 0x6735ff | 0x6735ff | 1 | 1 |
| 14 | 0x6735c6 | 0x6735cd | 2 | 2 |
| 15 | 0x6735cf | 0x6735d1 | 1 | 1 |
| 16 | 0x673601 | 0x673609 | 8 | 2 |
| 17 | 0x67360b | 0x67360d | 1 | 2 |
| 18 | 0x673662 | 0x673664 | 1 | 2 |
| 19 | 0x673666 | 0x673668 | 2 | 2 |
| 20 | 0x67366a | 0x673677 | 1 | 2 |
| 21 | 0x673679 | 0x673688 | 1 | 2 |
| 22 | 0x67368a | 0x673694 | 1 | 2 |
| 23 | 0x673696 | 0x673696 | 1 | 1 |
| 24 | 0x673699 | 0x67369e | 2 | 2 |
| 25 | 0x6736a5 | 0x6736a5 | 1 | 1 |
| 26 | 0x6736a0 | 0x6736a3 | 1 | 1 |
| 27 | 0x6736a8 | 0x67371b | 2 | 2 |
| 28 | 0x673722 | 0x673722 | 1 | 1 |
| 29 | 0x67371d | 0x673720 | 1 | 1 |
| 30 | 0x673725 | 0x67376c | 2 | 2 |
| 31 | 0x67376e | 0x673782 | 1 | 1 |
| 32 | 0x673786 | 0x67378e | 2 | 2 |
| 33 | 0x673790 | 0x673790 | 1 | 1 |
| 34 | 0x673793 | 0x673861 | 2 | 2 |
| 35 | 0x673863 | 0x673876 | 1 | 1 |
| 36 | 0x673878 | 0x67388e | 2 | 1 |
| 37 | 0x67360f | 0x673611 | 1 | 1 |
| 38 | 0x673616 | 0x673623 | 8 | 2 |
| 39 | 0x673625 | 0x673632 | 1 | 2 |
| 40 | 0x673638 | 0x67363f | 2 | 2 |
| 41 | 0x673893 | 0x673898 | 1 | 2 |
| 42 | 0x67389e | 0x6738a0 | 1 | 2 |
| 43 | 0x6738a6 | 0x6738ab | 1 | 2 |
| 44 | 0x6738ad | 0x6738b5 | 1 | 1 |
| 45 | 0x6738b9 | 0x6738cf | 2 | 2 |
| 46 | 0x673940 | 0x673945 | 3 | 2 |
| 47 | 0x67394b | 0x673950 | 1 | 2 |
| 48 | 0x673952 | 0x673959 | 1 | 1 |
| 49 | 0x67395f | 0x67396d | 2 | 2 |
| 50 | 0x673973 | 0x673992 | 1 | 2 |
| 51 | 0x673999 | 0x673999 | 1 | 1 |
| 52 | 0x673994 | 0x673997 | 1 | 1 |
| 53 | 0x67399c | 0x6739c8 | 2 | 2 |
| 54 | 0x673a3c | 0x673a43 | 1 | 2 |
| 55 | 0x673a49 | 0x673a57 | 1 | 2 |
| 56 | 0x673a59 | 0x673a73 | 1 | 2 |
| 57 | 0x673ad8 | 0x673ae6 | 2 | 1 |
| 58 | 0x673a75 | 0x673a80 | 1 | 2 |
| 59 | 0x673a82 | 0x673a9f | 1 | 2 |
| 60 | 0x673aa1 | 0x673acc | 1 | 1 |
| 61 | 0x6739ca | 0x6739d8 | 1 | 2 |
| 62 | 0x6739da | 0x6739f4 | 1 | 2 |
| 63 | 0x673a1c | 0x673a37 | 2 | 1 |
| 64 | 0x6739f6 | 0x673a04 | 1 | 2 |
| 65 | 0x673a0a | 0x673a17 | 1 | 1 |
| 66 | 0x6738d1 | 0x6738df | 1 | 2 |
| 67 | 0x6738e5 | 0x6738e9 | 1 | 2 |
| 68 | 0x6738ef | 0x67390a | 1 | 2 |
| 69 | 0x673928 | 0x673935 | 1 | 1 |
| 70 | 0x67390c | 0x673923 | 1 | 1 |
| 71 | 0x673645 | 0x673653 | 1 | 1 |
| 72 | 0x673af2 | 0x673af7 | 13 | 2 |
| 73 | 0x673afd | 0x673b06 | 1 | 2 |
| 74 | 0x673b08 | 0x673b11 | 1 | 2 |
| 75 | 0x673b13 | 0x673b3a | 1 | 2 |
| 76 | 0x673b3c | 0x673b45 | 1 | 2 |
| 77 | 0x673b47 | 0x673b4a | 1 | 2 |
| 78 | 0x673b4c | 0x673b4f | 1 | 2 |
| 79 | 0x673b51 | 0x673b65 | 3 | 2 |
| 80 | 0x673b67 | 0x673b78 | 1 | 1 |
| 81 | 0x673b83 | 0x673b83 | 11 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 8 |
| `fStack_74` | local | 10 |
| `fStack_78` | local | 10 |
| `fStack_7c` | local | 42 |
| `fStack_80` | local | 42 |
| `fStack_84` | local | 42 |
| `fStack_88` | local | 43 |
| `fStack_8c` | local | 43 |
| `fStack_90` | local | 43 |
| `fStack_94` | local | 47 |
| `fStack_98` | local | 47 |
| `fStack_9c` | local | 47 |
| `fVar1` | local | 1 |
| `fVar11` | local | 1 |
| `fVar2` | local | 2 |
| `iVar10` | local | 10 |
| `iVar5` | local | 14 |
| `iVar6` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pfVar8` | local | 9 |
| `puStack_8` | local | 43 |
| `pvStack_c` | local | 43 |
| `uStack_10` | local | 41 |
| `uStack_14` | local | 41 |
| `uStack_4` | local | 49 |
| `uStack_64` | local | 12 |
| `uStack_68` | local | 12 |
| `uStack_6c` | local | 12 |
| `uVar12` | local | 2 |
| `uVar13` | local | 2 |
| `uVar14` | local | 2 |
| `uVar15` | local | 2 |
| `uVar16` | local | 2 |
| `uVar3` | local | 1 |
| `uVar7` | local | 3 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f7f40, 8) |
| call_arg | callee: (ram, 0x5e7ec0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x40fe00, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x616920, 8) |
| call_arg | callee: (ram, 0x59b920, 8) |
| call_arg | callee: (ram, 0x59c6d0, 8) |
| call_arg | callee: (ram, 0x53cbe0, 8) |
| call_arg | callee: (ram, 0x53cb50, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x5e7cb0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x630f20, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x673ba0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00673540["FUN_00673540"]
    FUN_005f7f40_callee["FUN_005f7f40"]
    FUN_00673540 -->|"call"| FUN_005f7f40_callee
    FUN_005e7ec0_callee["FUN_005e7ec0"]
    FUN_00673540 -->|"call"| FUN_005e7ec0_callee
    None_callee[""]
    FUN_00673540 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00673540 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00673540 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00673540 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00673540 --->|"indirect"| None_callee
    FUN_0040fe00_callee["FUN_0040fe00"]
    FUN_00673540 -->|"call"| FUN_0040fe00_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_00673540 -->|"call"| FUN_0059c910_callee
    FUN_00616920_callee["FUN_00616920"]
    FUN_00673540 -->|"call"| FUN_00616920_callee
    FUN_0059b920_callee["FUN_0059b920"]
    FUN_00673540 -->|"call"| FUN_0059b920_callee
    FUN_0059c6d0_callee["FUN_0059c6d0"]
    FUN_00673540 -->|"call"| FUN_0059c6d0_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00673540 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_00673540 -->|"call"| FUN_0053cb50_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00673540 -->|"call"| FUN_00821b40_callee
    FUN_005e7cb0_callee["FUN_005e7cb0"]
    FUN_00673540 -->|"call"| FUN_005e7cb0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00673540 -->|"call"| FUN_0061a5a0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f7f40` | `—` | `0x5f7f40` | `0x67358d` | No | No |  |
| `FUN_005e7ec0` | `—` | `0x5e7ec0` | `0x673611` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67361b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67362a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67364e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67366f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x673683` | Yes | No |  |
| `FUN_0040fe00` | `—` | `0x40fe00` | `0x6736ae` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6736cf` | No | No |  |
| `FUN_00616920` | `—` | `0x616920` | `0x673762` | No | No |  |
| `FUN_0059b920` | `—` | `0x59b920` | `0x6737ce` | No | No |  |
| `FUN_0059c6d0` | `—` | `0x59c6d0` | `0x6737e4` | No | No |  |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x6737f5` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x673803` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x673822` | No | No |  |
| `FUN_005e7cb0` | `—` | `0x5e7cb0` | `0x673844` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67384b` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x673871` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x673887` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6738da` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6738f1` | No | No |  |
| `FUN_00630f20` | `—` | `0x630f20` | `0x673913` | No | No |  |
| `FUN_00673ba0` | `—` | `0x673ba0` | `0x673988` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6739c0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6739ff` | Yes | No |  |
| `thunk_FUN_00402204` | `—` | `0x673070` | `0x673a12` | No | Yes | FUN_00402204 |
| `FUN_00671750` | `—` | `0x671750` | `0x673a32` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x673a7b` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x673a84` | No | No |  |
| `FUN_00673ba0` | `—` | `0x673ba0` | `0x673abb` | No | No |  |
| `FUN_0066ea30` | `—` | `0x66ea30` | `0x673ac7` | No | No |  |
| `FUN_0046fe60` | `—` | `0x46fe60` | `0x673ae6` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x673b0a` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x673b15` | No | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x673b33` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x673b78` | No | No |  |
| `FUN_00408011` | `—` | `0x408011` | `0x673b83` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870074` | — | — | DATA | No | Yes |
