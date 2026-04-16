# Function: `FUN_00748710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x748710` |
| **Signature** | `undefined FUN_00748710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 94 | **Edges:** 151

```mermaid
flowchart TD
    BB0["Block 0\n0x748710\n0x748734"]
    BB1["Block 1\n0x748736\n0x748743"]
    BB2["Block 2\n0x748745\n0x74874e"]
    BB3["Block 3\n0x748751\n0x748762"]
    BB4["Block 4\n0x74886c\n0x748878"]
    BB5["Block 5\n0x748768\n0x74878a"]
    BB6["Block 6\n0x748790\n0x7487a5"]
    BB7["Block 7\n0x7487a7\n0x7487c1"]
    BB8["Block 8\n0x74886c\n0x748878"]
    BB9["Block 9\n0x7487c7\n0x7487eb"]
    BB10["Block 10\n0x7487ed\n0x748808"]
    BB11["Block 11\n0x74880a\n0x748813"]
    BB12["Block 12\n0x748818\n0x748851"]
    BB13["Block 13\n0x748853\n0x748878"]
    BB14["Block 14\n0x74887b\n0x748881"]
    BB15["Block 15\n0x7488ae\n0x7488d3"]
    BB16["Block 16\n0x748883\n0x74888b"]
    BB17["Block 17\n0x74888d\n0x7488ac"]
    BB18["Block 18\n0x7488d4\n0x7488d4"]
    BB19["Block 19\n0x7488da\n0x7488e3"]
    BB20["Block 20\n0x7488e5\n0x7488f9"]
    BB21["Block 21\n0x7488fb\n0x7489b0"]
    BB22["Block 22\n0x7489b2\n0x7489bf"]
    BB23["Block 23\n0x7489c1\n0x7489c6"]
    BB24["Block 24\n0x7489cb\n0x7489d1"]
    BB25["Block 25\n0x7489d4\n0x7489e8"]
    BB26["Block 26\n0x7489f0\n0x748a3b"]
    BB27["Block 27\n0x748a3b\n0x748a3b"]
    BB28["Block 28\n0x748a41\n0x748a47"]
    BB29["Block 29\n0x748a4d\n0x748a5f"]
    BB30["Block 30\n0x748a87\n0x748a8d"]
    BB31["Block 31\n0x748db3\n0x748db9"]
    BB32["Block 32\n0x748dbb\n0x748dbb"]
    BB33["Block 33\n0x748dc1\n0x748dc3"]
    BB34["Block 34\n0x748a93\n0x748aa1"]
    BB35["Block 35\n0x748d1f\n0x748d2e"]
    BB36["Block 36\n0x748d30\n0x748d30"]
    BB37["Block 37\n0x748d36\n0x748d49"]
    BB38["Block 38\n0x748d4b\n0x748d4b"]
    BB39["Block 39\n0x748d51\n0x748d60"]
    BB40["Block 40\n0x748d62\n0x748d68"]
    BB41["Block 41\n0x748d6a\n0x748d71"]
    BB42["Block 42\n0x748d73\n0x748d7f"]
    BB43["Block 43\n0x748d81\n0x748d96"]
    BB44["Block 44\n0x748d98\n0x748d9b"]
    BB45["Block 45\n0x748ca4\n0x748cbd"]
    BB46["Block 46\n0x748cbf\n0x748cc7"]
    BB47["Block 47\n0x748cca\n0x748cd5"]
    BB48["Block 48\n0x748cd7\n0x748cd9"]
    BB49["Block 49\n0x748cdf\n0x748ceb"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB27
    BB34 -->|"switch case"| BB45
    BB34 -->|"switch case"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch true"| BB44
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 44 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x748710 | 0x748734 | 0 | 2 |
| 1 | 0x748736 | 0x748743 | 1 | 2 |
| 2 | 0x748745 | 0x74874e | 2 | 0 |
| 3 | 0x748751 | 0x748762 | 1 | 2 |
| 4 | 0x74886c | 0x748878 | 1 | 0 |
| 5 | 0x748768 | 0x74878a | 1 | 2 |
| 6 | 0x748790 | 0x7487a5 | 2 | 2 |
| 7 | 0x7487a7 | 0x7487c1 | 2 | 2 |
| 8 | 0x74886c | 0x748878 | 1 | 0 |
| 9 | 0x7487c7 | 0x7487eb | 1 | 2 |
| 10 | 0x7487ed | 0x748808 | 1 | 2 |
| 11 | 0x74880a | 0x748813 | 2 | 1 |
| 12 | 0x748818 | 0x748851 | 2 | 2 |
| 13 | 0x748853 | 0x748878 | 1 | 0 |
| 14 | 0x74887b | 0x748881 | 1 | 2 |
| 15 | 0x7488ae | 0x7488d3 | 1 | 1 |
| 16 | 0x748883 | 0x74888b | 1 | 2 |
| 17 | 0x74888d | 0x7488ac | 1 | 1 |
| 18 | 0x7488d4 | 0x7488d4 | 2 | 1 |
| 19 | 0x7488da | 0x7488e3 | 2 | 2 |
| 20 | 0x7488e5 | 0x7488f9 | 2 | 2 |
| 21 | 0x7488fb | 0x7489b0 | 2 | 2 |
| 22 | 0x7489b2 | 0x7489bf | 1 | 2 |
| 23 | 0x7489c1 | 0x7489c6 | 1 | 1 |
| 24 | 0x7489cb | 0x7489d1 | 2 | 1 |
| 25 | 0x7489d4 | 0x7489e8 | 2 | 1 |
| 26 | 0x7489f0 | 0x748a3b | 2 | 1 |
| 27 | 0x748a3b | 0x748a3b | 5 | 2 |
| 28 | 0x748a41 | 0x748a47 | 1 | 2 |
| 29 | 0x748a4d | 0x748a5f | 1 | 2 |
| 30 | 0x748a87 | 0x748a8d | 1 | 2 |
| 31 | 0x748db3 | 0x748db9 | 1 | 2 |
| 32 | 0x748dbb | 0x748dbb | 1 | 1 |
| 33 | 0x748dc1 | 0x748dc3 | 2 | 1 |
| 34 | 0x748a93 | 0x748aa1 | 2 | 10 |
| 35 | 0x748d1f | 0x748d2e | 1 | 2 |
| 36 | 0x748d30 | 0x748d30 | 1 | 1 |
| 37 | 0x748d36 | 0x748d49 | 2 | 2 |
| 38 | 0x748d4b | 0x748d4b | 1 | 1 |
| 39 | 0x748d51 | 0x748d60 | 2 | 2 |
| 40 | 0x748d62 | 0x748d68 | 1 | 2 |
| 41 | 0x748d6a | 0x748d71 | 1 | 2 |
| 42 | 0x748d73 | 0x748d7f | 1 | 2 |
| 43 | 0x748d81 | 0x748d96 | 3 | 2 |
| 44 | 0x748d98 | 0x748d9b | 2 | 1 |
| 45 | 0x748ca4 | 0x748cbd | 1 | 2 |
| 46 | 0x748cbf | 0x748cc7 | 1 | 1 |
| 47 | 0x748cca | 0x748cd5 | 2 | 2 |
| 48 | 0x748cd7 | 0x748cd9 | 1 | 2 |
| 49 | 0x748cdf | 0x748ceb | 2 | 2 |
| 50 | 0x748cf1 | 0x748d1a | 2 | 1 |
| 51 | 0x748c65 | 0x748c79 | 1 | 2 |
| 52 | 0x748c7b | 0x748c8a | 1 | 1 |
| 53 | 0x748c90 | 0x748c9f | 2 | 1 |
| 54 | 0x748c0d | 0x748c14 | 1 | 2 |
| 55 | 0x748c16 | 0x748c19 | 1 | 1 |
| 56 | 0x748c1c | 0x748c37 | 2 | 2 |
| 57 | 0x748c39 | 0x748c39 | 1 | 1 |
| 58 | 0x748c3f | 0x748c60 | 2 | 1 |
| 59 | 0x748bc9 | 0x748bd0 | 1 | 2 |
| 60 | 0x748bd2 | 0x748bd5 | 1 | 1 |
| 61 | 0x748bd8 | 0x748be5 | 2 | 2 |
| 62 | 0x748be7 | 0x748bea | 1 | 2 |
| 63 | 0x748bf3 | 0x748bf3 | 2 | 1 |
| 64 | 0x748bec | 0x748bf1 | 1 | 1 |
| 65 | 0x748bf8 | 0x748c08 | 2 | 1 |
| 66 | 0x748b17 | 0x748b22 | 1 | 2 |
| 67 | 0x748b28 | 0x748b34 | 1 | 2 |
| 68 | 0x748b3a | 0x748b4c | 1 | 2 |
| 69 | 0x748b4e | 0x748b5e | 1 | 2 |
| 70 | 0x748b60 | 0x748b66 | 1 | 2 |
| 71 | 0x748b68 | 0x748b7a | 2 | 2 |
| 72 | 0x748b7c | 0x748b90 | 1 | 2 |
| 73 | 0x748b92 | 0x748ba4 | 1 | 2 |
| 74 | 0x748ba6 | 0x748bb8 | 1 | 2 |
| 75 | 0x748bbe | 0x748bc4 | 8 | 1 |
| 76 | 0x748af2 | 0x748af8 | 1 | 2 |
| 77 | 0x748afa | 0x748b05 | 1 | 1 |
| 78 | 0x748b08 | 0x748b12 | 2 | 1 |
| 79 | 0x748da3 | 0x748da9 | 13 | 2 |
| 80 | 0x748dab | 0x748db1 | 1 | 1 |
| 81 | 0x748aa8 | 0x748ab2 | 1 | 1 |
| 82 | 0x748a61 | 0x748a66 | 1 | 2 |
| 83 | 0x748a6c | 0x748a82 | 1 | 1 |
| 84 | 0x748dd5 | 0x748deb | 3 | 2 |
| 85 | 0x748e62 | 0x748e69 | 1 | 2 |
| 86 | 0x748e6b | 0x748e6b | 1 | 1 |
| 87 | 0x748e70 | 0x748ea6 | 2 | 0 |
| 88 | 0x748ded | 0x748e02 | 1 | 2 |
| 89 | 0x748e16 | 0x748e1a | 1 | 2 |
| 90 | 0x748e39 | 0x748e48 | 1 | 1 |
| 91 | 0x748e1c | 0x748e37 | 1 | 1 |
| 92 | 0x748e04 | 0x748e14 | 1 | 1 |
| 93 | 0x748e4d | 0x748e5d | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar6` | local | 1 |
| `WStack_2c` | local | 120 |
| `_File` | local | 1 |
| `auStack_70` | local | 86 |
| `bVar2` | local | 3 |
| `cVar3` | local | 8 |
| `fStack_64` | local | 71 |
| `fStack_68` | local | 71 |
| `fStack_80` | local | 123 |
| `fVar1` | local | 4 |
| `hWnd` | local | 3 |
| `iStack_4c` | local | 120 |
| `iStack_54` | local | 90 |
| `iStack_58` | local | 90 |
| `iVar4` | local | 15 |
| `pHVar5` | local | 1 |
| `param_1` | param | 1 |
| `param_4` | param | 1 |
| `pcVar12` | local | 3 |
| `piVar10` | local | 2 |
| `puVar9` | local | 2 |
| `pvStack_7c` | local | 115 |
| `tStack_48` | local | 111 |
| `uStack_5c` | local | 90 |
| `uStack_60` | local | 90 |
| `uStack_74` | local | 85 |
| `uStack_78` | local | 86 |
| `uVar11` | local | 2 |
| `uVar7` | local | 2 |
| `uVar8` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x85826c, 8) |
| call_arg | callee: (ram, 0x7468e0, 8) |
| call_arg | callee: (ram, 0x619b60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7486a0, 8) |
| call_arg | callee: (ram, 0x858148, 8) |
| call_arg | callee: (ram, 0x746480, 8) |
| call_arg | callee: (ram, 0x619b60, 8) |
| call_arg | callee: (ram, 0x745560, 8) |
| global_write | addr: (ram, 0xc17054, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x530500, 8) |
| call_arg | callee: (ram, 0x530640, 8) |
| call_arg | callee: (ram, 0x858068, 8) |
| call_arg | callee: (ram, 0x817523, 8) |
| call_arg | callee: (ram, 0x7469a0, 8) |
| call_arg | callee: (ram, 0x7485c0, 8) |
| call_arg | callee: (ram, 0x53f2d0, 8) |
| call_arg | callee: (ram, 0x52f6f0, 8) |
| call_arg | callee: (ram, 0x619b60, 8) |
| call_arg | callee: (ram, 0x858270, 8) |
| call_arg | callee: (ram, 0x619b60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x858274, 8) |
| call_arg | callee: (ram, 0x858274, 8) |
| call_arg | callee: (ram, 0x8582e0, 8) |
| call_arg | callee: (ram, 0x619b60, 8) |
| call_arg | callee: (ram, 0x619b60, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00748710["FUN_00748710"]
    entry_caller["entry"]
    entry_caller --> FUN_00748710
    None_callee[""]
    FUN_00748710 -->|"call"| None_callee
    FUN_007468e0_callee["FUN_007468e0"]
    FUN_00748710 -->|"call"| FUN_007468e0_callee
    FUN_00619b60_callee["FUN_00619b60"]
    FUN_00748710 -->|"call"| FUN_00619b60_callee
    FUN_007486a0_callee["FUN_007486a0"]
    FUN_00748710 -->|"call"| FUN_007486a0_callee
    None_callee[""]
    FUN_00748710 -->|"call"| None_callee
    FUN_00746480_callee["FUN_00746480"]
    FUN_00748710 -->|"call"| FUN_00746480_callee
    FUN_00619b60_callee["FUN_00619b60"]
    FUN_00748710 -->|"call"| FUN_00619b60_callee
    FUN_00745560_callee["FUN_00745560"]
    FUN_00748710 -->|"call"| FUN_00745560_callee
    FUN_00530500_callee["FUN_00530500"]
    FUN_00748710 -->|"call"| FUN_00530500_callee
    FUN_00530640_callee["FUN_00530640"]
    FUN_00748710 -->|"call"| FUN_00530640_callee
    None_callee[""]
    FUN_00748710 -->|"call"| None_callee
    DirectInput8Create_callee["DirectInput8Create"]
    FUN_00748710 -->|"call"| DirectInput8Create_callee
    FUN_007469a0_callee["FUN_007469a0"]
    FUN_00748710 -->|"call"| FUN_007469a0_callee
    FUN_007485c0_callee["FUN_007485c0"]
    FUN_00748710 -->|"call"| FUN_007485c0_callee
    FUN_0053f2d0_callee["FUN_0053f2d0"]
    FUN_00748710 -->|"call"| FUN_0053f2d0_callee
    FUN_0052f6f0_callee["FUN_0052f6f0"]
    FUN_00748710 -->|"call"| FUN_0052f6f0_callee
    FUN_00619b60_callee["FUN_00619b60"]
    FUN_00748710 -->|"call"| FUN_00619b60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `entry` | `—` | `0x824570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x85826c` | `—` | `0x85826c` | `0x748727` | No | No |  |
| `FUN_007468e0` | `—` | `0x7468e0` | `0x74872d` | No | No |  |
| `FUN_00619b60` | `—` | `0x619b60` | `0x748739` | No | No |  |
| `FUN_007486a0` | `—` | `0x7486a0` | `0x74875b` | No | No |  |
| `0x858148` | `—` | `0x858148` | `0x748768` | No | No |  |
| `FUN_00746480` | `—` | `0x746480` | `0x748773` | No | No |  |
| `FUN_00619b60` | `—` | `0x619b60` | `0x74879a` | No | No |  |
| `FUN_00745560` | `—` | `0x745560` | `0x7487a8` | No | No |  |
| `FUN_00530500` | `—` | `0x530500` | `0x7487cf` | No | No |  |
| `FUN_00530640` | `—` | `0x530640` | `0x7487d9` | No | No |  |
| `0x858068` | `—` | `0x858068` | `0x7487fa` | No | No |  |
| `DirectInput8Create` | `DINPUT8.DLL` | `0x817523` | `0x748801` | No | Yes | DirectInput8Create |
| `FUN_007469a0` | `—` | `0x7469a0` | `0x74880b` | No | No |  |
| `FUN_007485c0` | `—` | `0x7485c0` | `0x748813` | No | No |  |
| `FUN_0053f2d0` | `—` | `0x53f2d0` | `0x74882c` | No | No |  |
| `FUN_0052f6f0` | `—` | `0x52f6f0` | `0x748837` | No | No |  |
| `FUN_00619b60` | `—` | `0x619b60` | `0x748847` | No | No |  |
| `0x858270` | `—` | `0x858270` | `0x74885b` | No | No |  |
| `FUN_00619b60` | `—` | `0x619b60` | `0x748864` | No | No |  |
| `0x858274` | `—` | `0x858274` | `0x748897` | No | No |  |
| `0x858274` | `—` | `0x858274` | `0x7488be` | No | No |  |
| `0x8582e0` | `—` | `0x8582e0` | `0x7488d4` | No | No |  |
| `FUN_00619b60` | `—` | `0x619b60` | `0x7488ee` | No | No |  |
| `FUN_00619b60` | `—` | `0x619b60` | `0x74891c` | No | No |  |
| `0x85826c` | `—` | `0x85826c` | `0x748930` | No | No |  |
| `0x85826c` | `—` | `0x85826c` | `0x748938` | No | No |  |
| `0x85826c` | `—` | `0x85826c` | `0x748940` | No | No |  |
| `0x85826c` | `—` | `0x85826c` | `0x748959` | No | No |  |
| `0x85826c` | `—` | `0x85826c` | `0x74896d` | No | No |  |
| `0x858278` | `—` | `0x858278` | `0x748980` | No | No |  |
| `0x8582ac` | `—` | `0x8582ac` | `0x74898f` | No | No |  |
| `FUN_00538860` | `—` | `0x538860` | `0x748995` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x7489a4` | No | Yes | FUN_008232d8 |
| `FUN_00530530` | `—` | `0x530530` | `0x7489b8` | No | No |  |
| `FUN_00531f20` | `—` | `0x531f20` | `0x7489c6` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x7489cc` | No | Yes | _fclose |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x7489d9` | No | No |  |
| `0x85813c` | `—` | `0x85813c` | `0x7489e2` | No | No |  |
| `thunk_FUN_007453f0` | `—` | `0x6194a0` | `0x748a1b` | No | Yes | FUN_007453f0 |
| `FUN_00747180` | `—` | `0x747180` | `0x748a30` | No | No |  |
| `0x8582bc` | `—` | `0x8582bc` | `0x748a57` | No | No |  |
| `0x8582c4` | `—` | `0x8582c4` | `0x748a71` | No | No |  |
| `0x8582c0` | `—` | `0x8582c0` | `0x748a7c` | No | No |  |
| `FUN_00747660` | `—` | `0x747660` | `0x748b00` | No | No |  |
| `FUN_00541dd0` | `—` | `0x541dd0` | `0x748b17` | No | No |  |
| `FUN_0052d1e0` | `—` | `0x52d1e0` | `0x748b2d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x748b3b` | No | No |  |
| `FUN_0053eff0` | `—` | `0x53eff0` | `0x748b45` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x748b4f` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x748b69` | No | No |  |
| `FUN_004d5980` | `—` | `0x4d5980` | `0x748b73` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x748b7f` | No | No |  |
| `FUN_004d59b0` | `—` | `0x4d59b0` | `0x748b89` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x748b93` | No | No |  |
| `FUN_00744d50` | `—` | `0x744d50` | `0x748b9d` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x748ba7` | No | No |  |
| `FUN_00744d90` | `—` | `0x744d90` | `0x748bb1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x748bd5` | Yes | No |  |
| `FUN_00746740` | `—` | `0x746740` | `0x748bd8` | No | No |  |
| `FUN_00747660` | `—` | `0x747660` | `0x748bf9` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x748c19` | Yes | No |  |
| `FUN_00746740` | `—` | `0x746740` | `0x748c1c` | No | No |  |
| `FUN_005902b0` | `—` | `0x5902b0` | `0x748c23` | No | No |  |
| `FUN_00590860` | `—` | `0x590860` | `0x748c2b` | No | No |  |
| `FUN_005ba160` | `—` | `0x5ba160` | `0x748c30` | No | No |  |
| `FUN_005bfa90` | `—` | `0x5bfa90` | `0x748c3f` | No | No |  |
| `FUN_007fad20` | `—` | `0x7fad20` | `0x748c4e` | No | No |  |
| `FUN_00590990` | `—` | `0x590990` | `0x748c9a` | No | No |  |
| `0x85828c` | `—` | `0x85828c` | `0x748cb2` | No | No |  |
| `FUN_00619b60` | `—` | `0x619b60` | `0x748cc2` | No | No |  |
| `FUN_00507410` | `—` | `0x507410` | `0x748cf6` | No | No |  |
| `FUN_0053e580` | `—` | `0x53e580` | `0x748cfb` | No | No |  |
| `FUN_005078f0` | `—` | `0x5078f0` | `0x748d15` | No | No |  |
| `FUN_00561a80` | `—` | `0x561a80` | `0x748d1f` | No | No |  |
| `FUN_00561a40` | `—` | `0x561a40` | `0x748d3a` | No | No |  |
| `FUN_005071d0` | `—` | `0x5071d0` | `0x748d78` | No | No |  |
| `FUN_00619b60` | `—` | `0x619b60` | `0x748d9b` | No | No |  |
| `0x8580c4` | `—` | `0x8580c4` | `0x748dc3` | No | No |  |
| `FUN_00574630` | `—` | `0x574630` | `0x748de0` | No | No |  |
| `thunk_FUN_01560f40` | `—` | `0x438450` | `0x748ded` | No | Yes | FUN_01560f40 |
| `FUN_00541d70` | `—` | `0x541d70` | `0x748df2` | No | No |  |
| `FUN_00561aa0` | `—` | `0x561aa0` | `0x748df7` | No | No |  |
| `FUN_0053c550` | `—` | `0x53c550` | `0x748e04` | No | No |  |
| `FUN_0053c680` | `—` | `0x53c680` | `0x748e09` | No | No |  |
| `FUN_00561aa0` | `—` | `0x561aa0` | `0x748e1c` | No | No |  |
| `thunk_FUN_01560f40` | `—` | `0x438450` | `0x748e39` | No | Yes | FUN_01560f40 |
| `FUN_0053c550` | `—` | `0x53c550` | `0x748e3e` | No | No |  |
| `FUN_00561aa0` | `—` | `0x561aa0` | `0x748e43` | No | No |  |
| `FUN_0053c680` | `—` | `0x53c680` | `0x748e48` | No | No |  |
| `FUN_0053c900` | `—` | `0x53c900` | `0x748e6b` | No | No |  |
| `FUN_00507cb0` | `—` | `0x507cb0` | `0x748e75` | No | No |  |
| `FUN_00745a80` | `—` | `0x745a80` | `0x748e7a` | No | No |  |
| `FUN_00619b60` | `—` | `0x619b60` | `0x748e82` | No | No |  |
| `0x858270` | `—` | `0x858270` | `0x748e93` | No | No |  |
| `FUN_00619b60` | `—` | `0x619b60` | `0x748e9c` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x748ea6` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c17054` | `0xc17054` | .data | 466 |
| `DAT_00c920d8` | `0xc920d8` | .data | 3235 |

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c17054` | `0xc17054` | .data | 436 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8246ec` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 13 | 1 |
