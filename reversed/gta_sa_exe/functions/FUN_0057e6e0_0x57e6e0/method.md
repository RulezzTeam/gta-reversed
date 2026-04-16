# Function: `FUN_0057e6e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57e6e0` |
| **Signature** | `undefined FUN_0057e6e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 105 | **Edges:** 190

```mermaid
flowchart TD
    BB0["Block 0\n0x57e6e0\n0x57e6f3"]
    BB1["Block 1\n0x57e6ff\n0x57e711"]
    BB2["Block 2\n0x57e6f5\n0x57e6f6"]
    BB3["Block 3\n0x57e6f8\n0x57e6fd"]
    BB4["Block 4\n0x57e715\n0x57e746"]
    BB5["Block 5\n0x57e74f\n0x57e762"]
    BB6["Block 6\n0x57e748\n0x57e749"]
    BB7["Block 7\n0x57e74b\n0x57e74d"]
    BB8["Block 8\n0x57e768\n0x57e783"]
    BB9["Block 9\n0x57e789\n0x57e796"]
    BB10["Block 10\n0x57e7a0\n0x57e7f4"]
    BB11["Block 11\n0x57e91a\n0x57e92a"]
    BB12["Block 12\n0x57ea07\n0x57ea07"]
    BB13["Block 13\n0x57ea00\n0x57ea05"]
    BB14["Block 14\n0x57e9f9\n0x57e9fe"]
    BB15["Block 15\n0x57e9e7\n0x57e9f7"]
    BB16["Block 16\n0x57e9d5\n0x57e9e5"]
    BB17["Block 17\n0x57e9ce\n0x57e9d3"]
    BB18["Block 18\n0x57e9c7\n0x57e9cc"]
    BB19["Block 19\n0x57e9c0\n0x57e9c5"]
    BB20["Block 20\n0x57e9b9\n0x57e9be"]
    BB21["Block 21\n0x57e9b2\n0x57e9b7"]
    BB22["Block 22\n0x57e9ab\n0x57e9b0"]
    BB23["Block 23\n0x57e9a4\n0x57e9a9"]
    BB24["Block 24\n0x57e99d\n0x57e9a2"]
    BB25["Block 25\n0x57e996\n0x57e99b"]
    BB26["Block 26\n0x57e960\n0x57e965"]
    BB27["Block 27\n0x57e956\n0x57e95b"]
    BB28["Block 28\n0x57e96a\n0x57e96f"]
    BB29["Block 29\n0x57e98f\n0x57e994"]
    BB30["Block 30\n0x57e988\n0x57e98d"]
    BB31["Block 31\n0x57e97e\n0x57e983"]
    BB32["Block 32\n0x57e974\n0x57e979"]
    BB33["Block 33\n0x57e94c\n0x57e951"]
    BB34["Block 34\n0x57e942\n0x57e947"]
    BB35["Block 35\n0x57e938\n0x57e93d"]
    BB36["Block 36\n0x57e931\n0x57e933"]
    BB37["Block 37\n0x57e7fa\n0x57e7fb"]
    BB38["Block 38\n0x57e801\n0x57e811"]
    BB39["Block 39\n0x57e8e8\n0x57e8ed"]
    BB40["Block 40\n0x57e8de\n0x57e8e3"]
    BB41["Block 41\n0x57e8d4\n0x57e8d9"]
    BB42["Block 42\n0x57e8ca\n0x57e8cf"]
    BB43["Block 43\n0x57e910\n0x57e915"]
    BB44["Block 44\n0x57e906\n0x57e90b"]
    BB45["Block 45\n0x57e8fc\n0x57e901"]
    BB46["Block 46\n0x57e8f2\n0x57e8f7"]
    BB47["Block 47\n0x57e8c0\n0x57e8c5"]
    BB48["Block 48\n0x57e8b6\n0x57e8bb"]
    BB49["Block 49\n0x57e8ac\n0x57e8b1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB37
    BB10 -->|"branch true"| BB11
    BB11 -->|"switch case"| BB36
    BB11 -->|"switch case"| BB35
    BB11 -->|"switch case"| BB34
    BB11 -->|"switch case"| BB33
    BB11 -->|"switch case"| BB32
    BB11 -->|"switch case"| BB31
    BB11 -->|"switch case"| BB30
    BB11 -->|"switch case"| BB29
    BB11 -->|"switch case"| BB28
    BB11 -->|"switch case"| BB27
    BB11 -->|"switch case"| BB26
    BB11 -->|"switch case"| BB25
    BB11 -->|"switch case"| BB24
    BB11 -->|"switch case"| BB48
    BB11 -->|"switch case"| BB23
    BB11 -->|"switch case"| BB22
    BB11 -->|"switch case"| BB21
    BB11 -->|"switch case"| BB20
    BB11 -->|"switch case"| BB19
    BB11 -->|"switch case"| BB18
    BB11 -->|"switch case"| BB17
    BB11 -->|"switch case"| BB16
    BB11 -->|"switch case"| BB15
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB37 -->|"branch true"| BB38
    BB38 -->|"switch case"| BB49
    BB38 -->|"switch case"| BB48
    BB38 -->|"switch case"| BB47
    BB38 -->|"switch case"| BB46
    BB38 -->|"switch case"| BB45
    BB38 -->|"switch case"| BB44
    BB38 -->|"switch case"| BB43
    BB38 -->|"switch case"| BB42
    BB38 -->|"switch case"| BB41
    BB38 -->|"switch case"| BB40
    BB38 -->|"switch case"| BB39
    MORE["... 55 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57e6e0 | 0x57e6f3 | 0 | 2 |
| 1 | 0x57e6ff | 0x57e711 | 1 | 1 |
| 2 | 0x57e6f5 | 0x57e6f6 | 1 | 2 |
| 3 | 0x57e6f8 | 0x57e6fd | 1 | 1 |
| 4 | 0x57e715 | 0x57e746 | 3 | 2 |
| 5 | 0x57e74f | 0x57e762 | 1 | 1 |
| 6 | 0x57e748 | 0x57e749 | 1 | 2 |
| 7 | 0x57e74b | 0x57e74d | 1 | 1 |
| 8 | 0x57e768 | 0x57e783 | 3 | 2 |
| 9 | 0x57e789 | 0x57e796 | 1 | 1 |
| 10 | 0x57e7a0 | 0x57e7f4 | 2 | 2 |
| 11 | 0x57e91a | 0x57e92a | 1 | 30 |
| 12 | 0x57ea07 | 0x57ea07 | 1 | 1 |
| 13 | 0x57ea00 | 0x57ea05 | 1 | 1 |
| 14 | 0x57e9f9 | 0x57e9fe | 1 | 1 |
| 15 | 0x57e9e7 | 0x57e9f7 | 1 | 1 |
| 16 | 0x57e9d5 | 0x57e9e5 | 1 | 1 |
| 17 | 0x57e9ce | 0x57e9d3 | 1 | 1 |
| 18 | 0x57e9c7 | 0x57e9cc | 1 | 1 |
| 19 | 0x57e9c0 | 0x57e9c5 | 1 | 1 |
| 20 | 0x57e9b9 | 0x57e9be | 1 | 1 |
| 21 | 0x57e9b2 | 0x57e9b7 | 1 | 1 |
| 22 | 0x57e9ab | 0x57e9b0 | 1 | 1 |
| 23 | 0x57e9a4 | 0x57e9a9 | 1 | 1 |
| 24 | 0x57e99d | 0x57e9a2 | 1 | 1 |
| 25 | 0x57e996 | 0x57e99b | 1 | 1 |
| 26 | 0x57e960 | 0x57e965 | 1 | 1 |
| 27 | 0x57e956 | 0x57e95b | 1 | 1 |
| 28 | 0x57e96a | 0x57e96f | 1 | 1 |
| 29 | 0x57e98f | 0x57e994 | 1 | 1 |
| 30 | 0x57e988 | 0x57e98d | 1 | 1 |
| 31 | 0x57e97e | 0x57e983 | 1 | 1 |
| 32 | 0x57e974 | 0x57e979 | 1 | 1 |
| 33 | 0x57e94c | 0x57e951 | 1 | 1 |
| 34 | 0x57e942 | 0x57e947 | 1 | 1 |
| 35 | 0x57e938 | 0x57e93d | 1 | 1 |
| 36 | 0x57e931 | 0x57e933 | 1 | 1 |
| 37 | 0x57e7fa | 0x57e7fb | 1 | 2 |
| 38 | 0x57e801 | 0x57e811 | 1 | 27 |
| 39 | 0x57e8e8 | 0x57e8ed | 1 | 1 |
| 40 | 0x57e8de | 0x57e8e3 | 1 | 1 |
| 41 | 0x57e8d4 | 0x57e8d9 | 1 | 1 |
| 42 | 0x57e8ca | 0x57e8cf | 1 | 1 |
| 43 | 0x57e910 | 0x57e915 | 1 | 1 |
| 44 | 0x57e906 | 0x57e90b | 1 | 1 |
| 45 | 0x57e8fc | 0x57e901 | 1 | 1 |
| 46 | 0x57e8f2 | 0x57e8f7 | 1 | 1 |
| 47 | 0x57e8c0 | 0x57e8c5 | 1 | 1 |
| 48 | 0x57e8b6 | 0x57e8bb | 2 | 1 |
| 49 | 0x57e8ac | 0x57e8b1 | 1 | 1 |
| 50 | 0x57e8a2 | 0x57e8a7 | 1 | 1 |
| 51 | 0x57e898 | 0x57e89d | 1 | 1 |
| 52 | 0x57e88e | 0x57e893 | 1 | 1 |
| 53 | 0x57e884 | 0x57e889 | 1 | 1 |
| 54 | 0x57e87a | 0x57e87f | 2 | 1 |
| 55 | 0x57e834 | 0x57e839 | 2 | 1 |
| 56 | 0x57e870 | 0x57e875 | 1 | 1 |
| 57 | 0x57e866 | 0x57e86b | 1 | 1 |
| 58 | 0x57e85c | 0x57e861 | 1 | 1 |
| 59 | 0x57e852 | 0x57e857 | 1 | 1 |
| 60 | 0x57e848 | 0x57e84d | 1 | 1 |
| 61 | 0x57e83e | 0x57e843 | 1 | 1 |
| 62 | 0x57e82c | 0x57e82f | 2 | 1 |
| 63 | 0x57e822 | 0x57e827 | 1 | 1 |
| 64 | 0x57e818 | 0x57e81d | 1 | 1 |
| 65 | 0x57ea0c | 0x57ea12 | 54 | 2 |
| 66 | 0x57ea18 | 0x57ea1e | 1 | 2 |
| 67 | 0x57ea24 | 0x57eb04 | 1 | 1 |
| 68 | 0x57eb07 | 0x57eb5e | 3 | 1 |
| 69 | 0x57eb60 | 0x57eb63 | 2 | 2 |
| 70 | 0x57eb69 | 0x57eb71 | 1 | 2 |
| 71 | 0x57eb73 | 0x57eb79 | 1 | 2 |
| 72 | 0x57eb7b | 0x57eb89 | 2 | 2 |
| 73 | 0x57eb8b | 0x57eb9a | 1 | 2 |
| 74 | 0x57eb9c | 0x57ebb4 | 1 | 1 |
| 75 | 0x57ebb7 | 0x57ebcc | 2 | 1 |
| 76 | 0x57ebd0 | 0x57ebd4 | 2 | 2 |
| 77 | 0x57ebd6 | 0x57ebd9 | 2 | 2 |
| 78 | 0x57ec0d | 0x57ec13 | 1 | 2 |
| 79 | 0x57ec19 | 0x57ec26 | 1 | 2 |
| 80 | 0x57ec44 | 0x57ec4c | 1 | 2 |
| 81 | 0x57ec4e | 0x57ec67 | 1 | 1 |
| 82 | 0x57ec28 | 0x57ec42 | 1 | 1 |
| 83 | 0x57ec68 | 0x57ec76 | 2 | 2 |
| 84 | 0x57ec78 | 0x57ec78 | 1 | 1 |
| 85 | 0x57ebdb | 0x57ec00 | 1 | 2 |
| 86 | 0x57ec06 | 0x57ec0b | 1 | 1 |
| 87 | 0x57ec7d | 0x57ec9f | 2 | 1 |
| 88 | 0x57eca2 | 0x57ecaa | 6 | 2 |
| 89 | 0x57ecb0 | 0x57ecb3 | 1 | 2 |
| 90 | 0x57ecb9 | 0x57ecbc | 1 | 2 |
| 91 | 0x57eda9 | 0x57edab | 2 | 2 |
| 92 | 0x57edad | 0x57edb4 | 1 | 1 |
| 93 | 0x57ecc2 | 0x57ecd0 | 1 | 2 |
| 94 | 0x57ed8d | 0x57eda7 | 1 | 1 |
| 95 | 0x57ecd6 | 0x57eceb | 1 | 2 |
| 96 | 0x57eced | 0x57ecfc | 1 | 1 |
| 97 | 0x57ed01 | 0x57ed08 | 2 | 2 |
| 98 | 0x57ed0a | 0x57ed3e | 1 | 2 |
| 99 | 0x57ed40 | 0x57ed58 | 1 | 1 |
| 100 | 0x57ed5b | 0x57ed65 | 3 | 2 |
| 101 | 0x57ed7a | 0x57ed8b | 1 | 1 |
| 102 | 0x57ed67 | 0x57ed78 | 1 | 1 |
| 103 | 0x57edb9 | 0x57ede7 | 6 | 2 |
| 104 | 0x57eded | 0x57edf4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_51` | local | 4 |
| `bVar5` | local | 4 |
| `fStack_10` | local | 56 |
| `fStack_4` | local | 56 |
| `fStack_8` | local | 56 |
| `fStack_c` | local | 56 |
| `fVar10` | local | 1 |
| `fVar11` | local | 1 |
| `fVar12` | local | 1 |
| `fVar13` | local | 3 |
| `fVar9` | local | 4 |
| `iStack_48` | local | 5 |
| `iStack_4c` | local | 3 |
| `iStack_50` | local | 6 |
| `iVar2` | local | 1 |
| `iVar4` | local | 2 |
| `iVar6` | local | 3 |
| `iVar7` | local | 3 |
| `iVar8` | local | 54 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar14` | local | 3 |
| `puVar1` | local | 6 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | byte |
| parameter | param_1 | ushort |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x573410, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x573410, 8) |
| call_arg | callee: (ram, 0x5733e0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x573410, 8) |
| call_arg | callee: (ram, 0x5733e0, 8) |
| call_arg | callee: (ram, 0x573410, 8) |
| call_arg | callee: (ram, 0x5733e0, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| call_arg | callee: (ram, 0x719610, 8) |
| call_arg | callee: (ram, 0x573410, 8) |
| call_arg | callee: (ram, 0x5733e0, 8) |
| call_arg | callee: (ram, 0x719380, 8) |
| call_arg | callee: (ram, 0x719490, 8) |
| call_arg | callee: (ram, 0x5733e0, 8) |
| call_arg | callee: (ram, 0x7194d0, 8) |
| call_arg | callee: (ram, 0x531e20, 8) |
| call_arg | callee: (ram, 0x71a700, 8) |
| call_arg | callee: (ram, 0x5733e0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| call_arg | callee: (ram, 0x719430, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0057e6e0["FUN_0057e6e0"]
    FUN_0057ef50_caller["FUN_0057ef50"]
    FUN_0057ef50_caller --> FUN_0057e6e0
    FUN_0057f300_caller["FUN_0057f300"]
    FUN_0057f300_caller --> FUN_0057e6e0
    FUN_00573410_callee["FUN_00573410"]
    FUN_0057e6e0 -->|"call"| FUN_00573410_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0057e6e0 -->|"call"| FUN_00821b40_callee
    FUN_00573410_callee["FUN_00573410"]
    FUN_0057e6e0 -->|"call"| FUN_00573410_callee
    thunk_FUN_005733ea_callee["thunk_FUN_005733ea"]
    FUN_0057e6e0 -->|"call"| thunk_FUN_005733ea_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0057e6e0 -->|"call"| FUN_00821b40_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0057e6e0 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0057e6e0 -->|"call"| FUN_00719430_callee
    FUN_00573410_callee["FUN_00573410"]
    FUN_0057e6e0 -->|"call"| FUN_00573410_callee
    thunk_FUN_005733ea_callee["thunk_FUN_005733ea"]
    FUN_0057e6e0 -->|"call"| thunk_FUN_005733ea_callee
    FUN_00573410_callee["FUN_00573410"]
    FUN_0057e6e0 -->|"call"| FUN_00573410_callee
    thunk_FUN_005733ea_callee["thunk_FUN_005733ea"]
    FUN_0057e6e0 -->|"call"| thunk_FUN_005733ea_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0057e6e0 -->|"call"| FUN_007170c0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_0057e6e0 -->|"call"| thunk_FUN_00409737_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0057e6e0 -->|"call"| FUN_007170c0_callee
    FUN_00719430_callee["FUN_00719430"]
    FUN_0057e6e0 -->|"call"| FUN_00719430_callee
    FUN_00719610_callee["FUN_00719610"]
    FUN_0057e6e0 -->|"call"| FUN_00719610_callee
    FUN_00573410_callee["FUN_00573410"]
    FUN_0057e6e0 -->|"call"| FUN_00573410_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057ef50` | `—` | `0x57ef50` |
| `FUN_0057f300` | `—` | `0x57f300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00573410` | `—` | `0x573410` | `0x57e72f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57e734` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57e773` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57e7a7` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57e7ac` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57e7da` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x57e7e2` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57ea52` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57ea6c` | No | Yes | FUN_005733ea |
| `FUN_00573410` | `—` | `0x573410` | `0x57ea83` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57ea93` | No | Yes | FUN_005733ea |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57eacc` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x57ead7` | No | Yes | FUN_00409737 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57eaf7` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x57eaff` | No | No |  |
| `FUN_00719610` | `—` | `0x719610` | `0x57eb09` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57eb18` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57eb28` | No | Yes | FUN_005733ea |
| `FUN_00719380` | `—` | `0x719380` | `0x57eb31` | No | No |  |
| `FUN_00719490` | `—` | `0x719490` | `0x57eb38` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57eb47` | No | Yes | FUN_005733ea |
| `FUN_007194d0` | `—` | `0x7194d0` | `0x57eb56` | No | No |  |
| `FUN_00531e20` | `—` | `0x531e20` | `0x57eb82` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x57ebaf` | No | No |  |
| `thunk_FUN_005733ea` | `—` | `0x5733e0` | `0x57ebbe` | No | Yes | FUN_005733ea |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57ebc7` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57ebea` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x57ebf2` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57ec3a` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57ec60` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x57ec68` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57ec82` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x57ec9a` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x57ed19` | No | No |  |
| `FUN_00719430` | `—` | `0x719430` | `0x57ed21` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x57ed33` | No | No |  |
| `FUN_0071a700` | `—` | `0x71a700` | `0x57ed53` | No | No |  |
| `FUN_0057e240` | `—` | `0x57e240` | `0x57ed6c` | No | No |  |
| `FUN_0057e240` | `—` | `0x57e240` | `0x57ed7f` | No | No |  |
| `FUN_0057e240` | `—` | `0x57e240` | `0x57ed94` | No | No |  |
| `FUN_0057e240` | `—` | `0x57e240` | `0x57edb4` | No | No |  |
| `FUN_00573410` | `—` | `0x573410` | `0x57edd5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x57edda` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57f2ca` | FUN_0057ef50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57faf9` | FUN_0057f300 | — | UNCONDITIONAL_CALL | Yes | Yes |
