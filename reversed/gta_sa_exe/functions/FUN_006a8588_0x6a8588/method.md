# Function: `FUN_006a8588`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a8588` |
| **Signature** | `undefined FUN_006a8588(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x6a8588\n0x6a85a7"]
    BB1["Block 1\n0x6a85a9\n0x6a85bb"]
    BB2["Block 2\n0x6a8627\n0x6a8be0"]
    BB3["Block 3\n0x6a85bd\n0x6a85da"]
    BB4["Block 4\n0x6a8627\n0x6a8be0"]
    BB5["Block 5\n0x6a85dc\n0x6a8600"]
    BB6["Block 6\n0x6a860d\n0x6a860d"]
    BB7["Block 7\n0x6a8602\n0x6a860b"]
    BB8["Block 8\n0x6a860f\n0x6a8625"]
    BB9["Block 9\n0x6a8627\n0x6a8be0"]
    BB10["Block 10\n0x6a862e\n0x6a8643"]
    BB11["Block 11\n0x6a8645\n0x6a8652"]
    BB12["Block 12\n0x6a8657\n0x6a8667"]
    BB13["Block 13\n0x6a8740\n0x6a8740"]
    BB14["Block 14\n0x6a869a\n0x6a86b7"]
    BB15["Block 15\n0x6a8678\n0x6a8695"]
    BB16["Block 16\n0x6a86bc\n0x6a86e0"]
    BB17["Block 17\n0x6a866e\n0x6a8673"]
    BB18["Block 18\n0x6a8745\n0x6a874a"]
    BB19["Block 19\n0x6a86e2\n0x6a8703"]
    BB20["Block 20\n0x6a8705\n0x6a8705"]
    BB21["Block 21\n0x6a8708\n0x6a873e"]
    BB22["Block 22\n0x6a874d\n0x6a8779"]
    BB23["Block 23\n0x6a877e\n0x6a877e"]
    BB24["Block 24\n0x6a877e\n0x6a877e"]
    BB25["Block 25\n0x6a8780\n0x6a884b"]
    BB26["Block 26\n0x6a8876\n0x6a887a"]
    BB27["Block 27\n0x6a88a4\n0x6a88b0"]
    BB28["Block 28\n0x6a887c\n0x6a88a2"]
    BB29["Block 29\n0x6a884d\n0x6a8874"]
    BB30["Block 30\n0x6a88b6\n0x6a88e3"]
    BB31["Block 31\n0x6a88f0\n0x6a8901"]
    BB32["Block 32\n0x6a8903\n0x6a8906"]
    BB33["Block 33\n0x6a8908\n0x6a890b"]
    BB34["Block 34\n0x6a8928\n0x6a892b"]
    BB35["Block 35\n0x6a8917\n0x6a8926"]
    BB36["Block 36\n0x6a88e5\n0x6a88ee"]
    BB37["Block 37\n0x6a8931\n0x6a8986"]
    BB38["Block 38\n0x6a8988\n0x6a8988"]
    BB39["Block 39\n0x6a898b\n0x6a8990"]
    BB40["Block 40\n0x6a8997\n0x6a8997"]
    BB41["Block 41\n0x6a8992\n0x6a8995"]
    BB42["Block 42\n0x6a899a\n0x6a89c2"]
    BB43["Block 43\n0x6a89c4\n0x6a89c7"]
    BB44["Block 44\n0x6a89d3\n0x6a8a08"]
    BB45["Block 45\n0x6a8a0a\n0x6a8a36"]
    BB46["Block 46\n0x6a8a3b\n0x6a8a5e"]
    BB47["Block 47\n0x6a8a60\n0x6a8a70"]
    BB48["Block 48\n0x6a8a7a\n0x6a8a83"]
    BB49["Block 49\n0x6a8a89\n0x6a8a92"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB22
    BB12 -->|"switch case"| BB19
    BB12 -->|"switch case"| BB17
    BB12 -->|"switch case"| BB16
    BB12 -->|"switch case"| BB15
    BB12 -->|"switch case"| BB14
    BB12 -->|"switch case"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"fallthrough"| BB22
    BB16 -->|"fallthrough"| BB22
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB37
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a8588 | 0x6a85a7 | 0 | 2 |
| 1 | 0x6a85a9 | 0x6a85bb | 1 | 2 |
| 2 | 0x6a8627 | 0x6a8be0 | 2 | 0 |
| 3 | 0x6a85bd | 0x6a85da | 1 | 2 |
| 4 | 0x6a8627 | 0x6a8be0 | 1 | 0 |
| 5 | 0x6a85dc | 0x6a8600 | 1 | 2 |
| 6 | 0x6a860d | 0x6a860d | 1 | 1 |
| 7 | 0x6a8602 | 0x6a860b | 1 | 1 |
| 8 | 0x6a860f | 0x6a8625 | 2 | 2 |
| 9 | 0x6a8627 | 0x6a8be0 | 1 | 0 |
| 10 | 0x6a862e | 0x6a8643 | 1 | 2 |
| 11 | 0x6a8645 | 0x6a8652 | 1 | 1 |
| 12 | 0x6a8657 | 0x6a8667 | 1 | 6 |
| 13 | 0x6a8740 | 0x6a8740 | 1 | 1 |
| 14 | 0x6a869a | 0x6a86b7 | 1 | 1 |
| 15 | 0x6a8678 | 0x6a8695 | 1 | 1 |
| 16 | 0x6a86bc | 0x6a86e0 | 1 | 1 |
| 17 | 0x6a866e | 0x6a8673 | 1 | 1 |
| 18 | 0x6a8745 | 0x6a874a | 2 | 1 |
| 19 | 0x6a86e2 | 0x6a8703 | 1 | 2 |
| 20 | 0x6a8705 | 0x6a8705 | 1 | 1 |
| 21 | 0x6a8708 | 0x6a873e | 2 | 1 |
| 22 | 0x6a874d | 0x6a8779 | 6 | 1 |
| 23 | 0x6a877e | 0x6a877e | 2 | 2 |
| 24 | 0x6a877e | 0x6a877e | 1 | 1 |
| 25 | 0x6a8780 | 0x6a884b | 1 | 2 |
| 26 | 0x6a8876 | 0x6a887a | 1 | 2 |
| 27 | 0x6a88a4 | 0x6a88b0 | 1 | 1 |
| 28 | 0x6a887c | 0x6a88a2 | 1 | 1 |
| 29 | 0x6a884d | 0x6a8874 | 1 | 1 |
| 30 | 0x6a88b6 | 0x6a88e3 | 3 | 2 |
| 31 | 0x6a88f0 | 0x6a8901 | 1 | 2 |
| 32 | 0x6a8903 | 0x6a8906 | 1 | 2 |
| 33 | 0x6a8908 | 0x6a890b | 1 | 2 |
| 34 | 0x6a8928 | 0x6a892b | 2 | 1 |
| 35 | 0x6a8917 | 0x6a8926 | 2 | 1 |
| 36 | 0x6a88e5 | 0x6a88ee | 1 | 1 |
| 37 | 0x6a8931 | 0x6a8986 | 3 | 2 |
| 38 | 0x6a8988 | 0x6a8988 | 1 | 1 |
| 39 | 0x6a898b | 0x6a8990 | 2 | 2 |
| 40 | 0x6a8997 | 0x6a8997 | 1 | 1 |
| 41 | 0x6a8992 | 0x6a8995 | 1 | 1 |
| 42 | 0x6a899a | 0x6a89c2 | 2 | 2 |
| 43 | 0x6a89c4 | 0x6a89c7 | 1 | 2 |
| 44 | 0x6a89d3 | 0x6a8a08 | 2 | 2 |
| 45 | 0x6a8a0a | 0x6a8a36 | 1 | 1 |
| 46 | 0x6a8a3b | 0x6a8a5e | 3 | 2 |
| 47 | 0x6a8a60 | 0x6a8a70 | 1 | 1 |
| 48 | 0x6a8a7a | 0x6a8a83 | 2 | 2 |
| 49 | 0x6a8a89 | 0x6a8a92 | 1 | 2 |
| 50 | 0x6a8a98 | 0x6a8aa0 | 1 | 2 |
| 51 | 0x6a8aa2 | 0x6a8aa2 | 1 | 1 |
| 52 | 0x6a8aa5 | 0x6a8ab0 | 2 | 2 |
| 53 | 0x6a8ab2 | 0x6a8ab2 | 1 | 1 |
| 54 | 0x6a8ab7 | 0x6a8ae9 | 2 | 2 |
| 55 | 0x6a8aeb | 0x6a8af0 | 1 | 2 |
| 56 | 0x6a8af2 | 0x6a8af2 | 1 | 1 |
| 57 | 0x6a8af5 | 0x6a8afa | 2 | 2 |
| 58 | 0x6a8afc | 0x6a8afc | 1 | 1 |
| 59 | 0x6a8b01 | 0x6a8b65 | 2 | 1 |
| 60 | 0x6a8b6a | 0x6a8ba6 | 4 | 2 |
| 61 | 0x6a8ba8 | 0x6a8ba8 | 1 | 1 |
| 62 | 0x6a8bae | 0x6a8bb8 | 2 | 2 |
| 63 | 0x6a8bba | 0x6a8bba | 1 | 1 |
| 64 | 0x6a8bbd | 0x6a8be0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fStack_68` | local | 16 |
| `fStack_6c` | local | 16 |
| `fStack_70` | local | 16 |
| `fStack_74` | local | 19 |
| `fStack_78` | local | 47 |
| `fStack_7c` | local | 50 |
| `fVar14` | local | 1 |
| `fVar6` | local | 5 |
| `iVar1` | local | 1 |
| `iVar11` | local | 13 |
| `iVar12` | local | 7 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar8` | local | 3 |
| `pfVar9` | local | 6 |
| `piVar4` | local | 3 |
| `puStack_4` | local | 47 |
| `puVar13` | local | 3 |
| `puVar5` | local | 11 |
| `pvStack_8` | local | 47 |
| `uVar10` | local | 1 |
| `uVar2` | local | 1 |
| `uVar7` | local | 7 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f1200, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5a1ee0, 8) |
| call_arg | callee: (ram, 0x5a1d10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f0990, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5a2cb0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5a2cb0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5a2cb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x40fe60, 8) |
| call_arg | callee: (ram, 0x40fdb0, 8) |
| call_arg | callee: (ram, 0x5a2cb0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x59f330, 8) |
| call_arg | callee: (ram, 0x7f0410, 8) |
| call_arg | callee: (ram, 0x749e60, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x74bf20, 8) |
| call_arg | callee: (ram, 0x7328a0, 8) |
| call_arg | callee: (ram, 0x533ed0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_006a8588["FUN_006a8588"]
    FUN_00406044_caller["FUN_00406044"]
    FUN_00406044_caller --> FUN_006a8588
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_006a8588 -->|"call"| FUN_007f1200_callee
    FUN_005a1ee0_callee["FUN_005a1ee0"]
    FUN_006a8588 -->|"call"| FUN_005a1ee0_callee
    FUN_005a1d10_callee["FUN_005a1d10"]
    FUN_006a8588 -->|"call"| FUN_005a1d10_callee
    FUN_007f0990_callee["FUN_007f0990"]
    FUN_006a8588 -->|"call"| FUN_007f0990_callee
    None_callee[""]
    FUN_006a8588 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006a8588 --->|"indirect"| None_callee
    FUN_005a2cb0_callee["FUN_005a2cb0"]
    FUN_006a8588 -->|"call"| FUN_005a2cb0_callee
    None_callee[""]
    FUN_006a8588 --->|"indirect"| None_callee
    FUN_005a2cb0_callee["FUN_005a2cb0"]
    FUN_006a8588 -->|"call"| FUN_005a2cb0_callee
    None_callee[""]
    FUN_006a8588 --->|"indirect"| None_callee
    FUN_005a2cb0_callee["FUN_005a2cb0"]
    FUN_006a8588 -->|"call"| FUN_005a2cb0_callee
    None_callee[""]
    FUN_006a8588 --->|"indirect"| None_callee
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_006a8588 -->|"call"| FUN_0059c050_callee
    FUN_0040fe60_callee["FUN_0040fe60"]
    FUN_006a8588 -->|"call"| FUN_0040fe60_callee
    FUN_0040fdb0_callee["FUN_0040fdb0"]
    FUN_006a8588 -->|"call"| FUN_0040fdb0_callee
    FUN_005a2cb0_callee["FUN_005a2cb0"]
    FUN_006a8588 -->|"call"| FUN_005a2cb0_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006a8588 -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406044` | `—` | `0x406044` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x6a85cc` | No | No |  |
| `FUN_005a1ee0` | `—` | `0x5a1ee0` | `0x6a85eb` | No | No |  |
| `FUN_005a1d10` | `—` | `0x5a1d10` | `0x6a8604` | No | No |  |
| `FUN_007f0990` | `—` | `0x7f0990` | `0x6a8636` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a864f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a8682` | Yes | No |  |
| `FUN_005a2cb0` | `—` | `0x5a2cb0` | `0x6a8690` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a86a4` | Yes | No |  |
| `FUN_005a2cb0` | `—` | `0x5a2cb0` | `0x6a86b2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a86c6` | Yes | No |  |
| `FUN_005a2cb0` | `—` | `0x5a2cb0` | `0x6a86d4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a86ec` | Yes | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x6a86f6` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6a8718` | No | No |  |
| `FUN_0040fdb0` | `—` | `0x40fdb0` | `0x6a8721` | No | No |  |
| `FUN_005a2cb0` | `—` | `0x5a2cb0` | `0x6a8730` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6a8739` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a874a` | Yes | No |  |
| `FUN_0059f330` | `—` | `0x59f330` | `0x6a8754` | No | No |  |
| `FUN_007f0410` | `—` | `0x7f0410` | `0x6a8759` | No | No |  |
| `FUN_00749e60` | `—` | `0x749e60` | `0x6a8769` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x6a8786` | No | No |  |
| `FUN_007328a0` | `—` | `0x7328a0` | `0x6a8792` | No | No |  |
| `FUN_00533ed0` | `—` | `0x533ed0` | `0x6a87a3` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6a87f4` | Yes | No |  |
| `FUN_0059f350` | `—` | `0x59f350` | `0x6a8834` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a8869` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6a8897` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6a89ba` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6a8a2a` | No | No |  |
| `FUN_0046ae00` | `—` | `0x46ae00` | `0x6a8a36` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6a8a56` | No | No |  |
| `FUN_00536bc0` | `—` | `0x536bc0` | `0x6a8a8b` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6a8abe` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6a8b08` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6a8b28` | No | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x6a8b4c` | No | No |  |
| `FUN_005429f0` | `—` | `0x5429f0` | `0x6a8b65` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6a8b8f` | No | No |  |
| `thunk_FUN_00401c9d` | `—` | `0x4185c0` | `0x6a8b9c` | No | Yes | FUN_00401c9d |
| `FUN_00563220` | `—` | `0x563220` | `0x6a8bbe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40604a` | FUN_00406044 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x847ffb` | — | FUN_006a8588 | — | DATA | Yes | Yes |
