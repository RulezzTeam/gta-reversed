# Function: `FUN_005b8700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b8700` |
| **Signature** | `undefined FUN_005b8700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 104 | **Edges:** 183

```mermaid
flowchart TD
    BB0["Block 0\n0x5b8700\n0x5b872c"]
    BB1["Block 1\n0x5b872c\n0x5b872c"]
    BB2["Block 2\n0x5b8734\n0x5b8738"]
    BB3["Block 3\n0x5b873e\n0x5b8741"]
    BB4["Block 4\n0x5b8747\n0x5b8749"]
    BB5["Block 5\n0x5b874f\n0x5b8752"]
    BB6["Block 6\n0x5b8754\n0x5b8758"]
    BB7["Block 7\n0x5b875a\n0x5b875e"]
    BB8["Block 8\n0x5b8760\n0x5b8764"]
    BB9["Block 9\n0x5b8766\n0x5b8766"]
    BB10["Block 10\n0x5b876b\n0x5b876e"]
    BB11["Block 11\n0x5b8770\n0x5b8774"]
    BB12["Block 12\n0x5b8776\n0x5b877a"]
    BB13["Block 13\n0x5b877c\n0x5b8780"]
    BB14["Block 14\n0x5b878c\n0x5b878f"]
    BB15["Block 15\n0x5b8791\n0x5b8795"]
    BB16["Block 16\n0x5b8797\n0x5b879b"]
    BB17["Block 17\n0x5b879d\n0x5b87a1"]
    BB18["Block 18\n0x5b87ad\n0x5b87af"]
    BB19["Block 19\n0x5b87b1\n0x5b87b5"]
    BB20["Block 20\n0x5b87b7\n0x5b87bb"]
    BB21["Block 21\n0x5b87bd\n0x5b87c1"]
    BB22["Block 22\n0x5b87cd\n0x5b87d0"]
    BB23["Block 23\n0x5b87d2\n0x5b87d6"]
    BB24["Block 24\n0x5b87d8\n0x5b87dc"]
    BB25["Block 25\n0x5b87de\n0x5b87e2"]
    BB26["Block 26\n0x5b87ee\n0x5b87f1"]
    BB27["Block 27\n0x5b87f3\n0x5b87f6"]
    BB28["Block 28\n0x5b87f8\n0x5b87fb"]
    BB29["Block 29\n0x5b87fd\n0x5b8801"]
    BB30["Block 30\n0x5b880d\n0x5b8810"]
    BB31["Block 31\n0x5b8812\n0x5b8816"]
    BB32["Block 32\n0x5b8818\n0x5b881b"]
    BB33["Block 33\n0x5b881d\n0x5b8821"]
    BB34["Block 34\n0x5b882d\n0x5b8830"]
    BB35["Block 35\n0x5b8832\n0x5b8836"]
    BB36["Block 36\n0x5b8838\n0x5b883b"]
    BB37["Block 37\n0x5b883d\n0x5b8841"]
    BB38["Block 38\n0x5b884d\n0x5b8850"]
    BB39["Block 39\n0x5b8852\n0x5b8856"]
    BB40["Block 40\n0x5b8858\n0x5b885b"]
    BB41["Block 41\n0x5b885d\n0x5b8861"]
    BB42["Block 42\n0x5b886d\n0x5b886f"]
    BB43["Block 43\n0x5b8871\n0x5b8875"]
    BB44["Block 44\n0x5b8877\n0x5b887b"]
    BB45["Block 45\n0x5b887d\n0x5b8881"]
    BB46["Block 46\n0x5b888d\n0x5b8890"]
    BB47["Block 47\n0x5b8892\n0x5b8896"]
    BB48["Block 48\n0x5b8898\n0x5b889c"]
    BB49["Block 49\n0x5b889e\n0x5b88a2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB18
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 54 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b8700 | 0x5b872c | 0 | 1 |
| 1 | 0x5b872c | 0x5b872c | 2 | 2 |
| 2 | 0x5b8734 | 0x5b8738 | 1 | 2 |
| 3 | 0x5b873e | 0x5b8741 | 1 | 2 |
| 4 | 0x5b8747 | 0x5b8749 | 1 | 2 |
| 5 | 0x5b874f | 0x5b8752 | 1 | 2 |
| 6 | 0x5b8754 | 0x5b8758 | 1 | 2 |
| 7 | 0x5b875a | 0x5b875e | 1 | 2 |
| 8 | 0x5b8760 | 0x5b8764 | 1 | 2 |
| 9 | 0x5b8766 | 0x5b8766 | 1 | 1 |
| 10 | 0x5b876b | 0x5b876e | 5 | 2 |
| 11 | 0x5b8770 | 0x5b8774 | 1 | 2 |
| 12 | 0x5b8776 | 0x5b877a | 1 | 2 |
| 13 | 0x5b877c | 0x5b8780 | 1 | 2 |
| 14 | 0x5b878c | 0x5b878f | 4 | 2 |
| 15 | 0x5b8791 | 0x5b8795 | 1 | 2 |
| 16 | 0x5b8797 | 0x5b879b | 1 | 2 |
| 17 | 0x5b879d | 0x5b87a1 | 1 | 2 |
| 18 | 0x5b87ad | 0x5b87af | 4 | 2 |
| 19 | 0x5b87b1 | 0x5b87b5 | 1 | 2 |
| 20 | 0x5b87b7 | 0x5b87bb | 1 | 2 |
| 21 | 0x5b87bd | 0x5b87c1 | 1 | 2 |
| 22 | 0x5b87cd | 0x5b87d0 | 4 | 2 |
| 23 | 0x5b87d2 | 0x5b87d6 | 1 | 2 |
| 24 | 0x5b87d8 | 0x5b87dc | 1 | 2 |
| 25 | 0x5b87de | 0x5b87e2 | 1 | 2 |
| 26 | 0x5b87ee | 0x5b87f1 | 4 | 2 |
| 27 | 0x5b87f3 | 0x5b87f6 | 1 | 2 |
| 28 | 0x5b87f8 | 0x5b87fb | 1 | 2 |
| 29 | 0x5b87fd | 0x5b8801 | 1 | 2 |
| 30 | 0x5b880d | 0x5b8810 | 4 | 2 |
| 31 | 0x5b8812 | 0x5b8816 | 1 | 2 |
| 32 | 0x5b8818 | 0x5b881b | 1 | 2 |
| 33 | 0x5b881d | 0x5b8821 | 1 | 2 |
| 34 | 0x5b882d | 0x5b8830 | 4 | 2 |
| 35 | 0x5b8832 | 0x5b8836 | 1 | 2 |
| 36 | 0x5b8838 | 0x5b883b | 1 | 2 |
| 37 | 0x5b883d | 0x5b8841 | 1 | 2 |
| 38 | 0x5b884d | 0x5b8850 | 4 | 2 |
| 39 | 0x5b8852 | 0x5b8856 | 1 | 2 |
| 40 | 0x5b8858 | 0x5b885b | 1 | 2 |
| 41 | 0x5b885d | 0x5b8861 | 1 | 2 |
| 42 | 0x5b886d | 0x5b886f | 4 | 2 |
| 43 | 0x5b8871 | 0x5b8875 | 1 | 2 |
| 44 | 0x5b8877 | 0x5b887b | 1 | 2 |
| 45 | 0x5b887d | 0x5b8881 | 1 | 2 |
| 46 | 0x5b888d | 0x5b8890 | 4 | 2 |
| 47 | 0x5b8892 | 0x5b8896 | 1 | 2 |
| 48 | 0x5b8898 | 0x5b889c | 1 | 2 |
| 49 | 0x5b889e | 0x5b88a2 | 1 | 2 |
| 50 | 0x5b88ae | 0x5b88b1 | 4 | 2 |
| 51 | 0x5b88b3 | 0x5b88b6 | 1 | 2 |
| 52 | 0x5b88b8 | 0x5b88bc | 1 | 2 |
| 53 | 0x5b88be | 0x5b88c1 | 1 | 2 |
| 54 | 0x5b88cd | 0x5b88d0 | 4 | 2 |
| 55 | 0x5b88d6 | 0x5b88da | 1 | 2 |
| 56 | 0x5b88e0 | 0x5b88e4 | 1 | 2 |
| 57 | 0x5b88ea | 0x5b88ee | 1 | 2 |
| 58 | 0x5b88f4 | 0x5b88f9 | 1 | 1 |
| 59 | 0x5b88c3 | 0x5b88c8 | 1 | 1 |
| 60 | 0x5b88a4 | 0x5b88a9 | 1 | 1 |
| 61 | 0x5b8883 | 0x5b8888 | 1 | 1 |
| 62 | 0x5b8863 | 0x5b8868 | 1 | 1 |
| 63 | 0x5b8843 | 0x5b8848 | 1 | 1 |
| 64 | 0x5b8823 | 0x5b8828 | 1 | 1 |
| 65 | 0x5b8803 | 0x5b8808 | 1 | 1 |
| 66 | 0x5b87e4 | 0x5b87e9 | 1 | 1 |
| 67 | 0x5b87c3 | 0x5b87c8 | 1 | 1 |
| 68 | 0x5b87a3 | 0x5b87a8 | 1 | 1 |
| 69 | 0x5b8782 | 0x5b8787 | 1 | 1 |
| 70 | 0x5b88fe | 0x5b8901 | 1 | 2 |
| 71 | 0x5b8903 | 0x5b8907 | 1 | 2 |
| 72 | 0x5b8909 | 0x5b890d | 1 | 2 |
| 73 | 0x5b8916 | 0x5b8922 | 3 | 13 |
| 74 | 0x5b8974 | 0x5b897a | 1 | 1 |
| 75 | 0x5b8a00 | 0x5b8a01 | 1 | 1 |
| 76 | 0x5b89f8 | 0x5b89fe | 1 | 1 |
| 77 | 0x5b89eb | 0x5b89f6 | 1 | 1 |
| 78 | 0x5b89e3 | 0x5b89e9 | 1 | 1 |
| 79 | 0x5b897f | 0x5b8985 | 1 | 1 |
| 80 | 0x5b8987 | 0x5b898d | 1 | 1 |
| 81 | 0x5b898f | 0x5b8992 | 1 | 2 |
| 82 | 0x5b89a6 | 0x5b89ac | 1 | 2 |
| 83 | 0x5b89bc | 0x5b89bf | 1 | 2 |
| 84 | 0x5b89c5 | 0x5b89c8 | 1 | 2 |
| 85 | 0x5b89ca | 0x5b89ca | 1 | 1 |
| 86 | 0x5b89c1 | 0x5b89c3 | 1 | 1 |
| 87 | 0x5b89cc | 0x5b89d5 | 2 | 1 |
| 88 | 0x5b89ae | 0x5b89ba | 1 | 1 |
| 89 | 0x5b89d8 | 0x5b89dc | 3 | 2 |
| 90 | 0x5b89de | 0x5b89e1 | 1 | 1 |
| 91 | 0x5b8994 | 0x5b89a4 | 1 | 1 |
| 92 | 0x5b8961 | 0x5b896f | 1 | 1 |
| 93 | 0x5b8956 | 0x5b895c | 1 | 1 |
| 94 | 0x5b894b | 0x5b8951 | 1 | 1 |
| 95 | 0x5b8929 | 0x5b8946 | 1 | 1 |
| 96 | 0x5b8a09 | 0x5b8a0c | 15 | 2 |
| 97 | 0x5b890f | 0x5b8911 | 1 | 1 |
| 98 | 0x5b8a0e | 0x5b8a19 | 20 | 1 |
| 99 | 0x5b8a1f | 0x5b8a33 | 2 | 2 |
| 100 | 0x5b8a35 | 0x5b8a4e | 1 | 2 |
| 101 | 0x5b8a50 | 0x5b8a59 | 1 | 1 |
| 102 | 0x5b8a60 | 0x5b8a69 | 2 | 2 |
| 103 | 0x5b8a6b | 0x5b8a92 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `cVar1` | local | 1 |
| `iStack_4` | local | 21 |
| `iVar5` | local | 1 |
| `iVar6` | local | 21 |
| `iVar8` | local | 10 |
| `param_1` | param | 1 |
| `pcVar2` | local | 3 |
| `puVar3` | local | 3 |
| `uVar4` | local | 1 |
| `uVar7` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x538690, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x5b4ab0, 8) |
| call_arg | callee: (ram, 0x5b4b40, 8) |
| call_arg | callee: (ram, 0x5b4c80, 8) |
| call_arg | callee: (ram, 0x5b4d70, 8) |
| call_arg | callee: (ram, 0x5b8030, 8) |
| call_arg | callee: (ram, 0x5b4530, 8) |
| call_arg | callee: (ram, 0x5b41c0, 8) |
| call_arg | callee: (ram, 0x5b41f0, 8) |
| call_arg | callee: (ram, 0x5b4380, 8) |
| call_arg | callee: (ram, 0x5b47b0, 8) |
| call_arg | callee: (ram, 0x5b4740, 8) |
| call_arg | callee: (ram, 0x5b45d0, 8) |
| call_arg | callee: (ram, 0x5b81d0, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x404780, 8) |
| call_arg | callee: (ram, 0x4047b0, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x404de0, 8) |
| call_arg | callee: (ram, 0x5b51e0, 8) |
| call_arg | callee: (ram, 0x405110, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005b8700["FUN_005b8700"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_005b8700
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005b8700 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005b8700 -->|"call"| FUN_00536f80_callee
    FUN_00538690_callee["FUN_00538690"]
    FUN_005b8700 -->|"call"| FUN_00538690_callee
    FUN_005b4ab0_callee["FUN_005b4ab0"]
    FUN_005b8700 -->|"call"| FUN_005b4ab0_callee
    FUN_005b4b40_callee["FUN_005b4b40"]
    FUN_005b8700 -->|"call"| FUN_005b4b40_callee
    FUN_005b4c80_callee["FUN_005b4c80"]
    FUN_005b8700 -->|"call"| FUN_005b4c80_callee
    FUN_005b4d70_callee["FUN_005b4d70"]
    FUN_005b8700 -->|"call"| FUN_005b4d70_callee
    FUN_005b8030_callee["FUN_005b8030"]
    FUN_005b8700 -->|"call"| FUN_005b8030_callee
    FUN_005b4530_callee["FUN_005b4530"]
    FUN_005b8700 -->|"call"| FUN_005b4530_callee
    FUN_005b41c0_callee["FUN_005b41c0"]
    FUN_005b8700 -->|"call"| FUN_005b41c0_callee
    FUN_005b41f0_callee["FUN_005b41f0"]
    FUN_005b8700 -->|"call"| FUN_005b41f0_callee
    FUN_005b4380_callee["FUN_005b4380"]
    FUN_005b8700 -->|"call"| FUN_005b4380_callee
    FUN_005b47b0_callee["FUN_005b47b0"]
    FUN_005b8700 -->|"call"| FUN_005b47b0_callee
    FUN_005b4740_callee["FUN_005b4740"]
    FUN_005b8700 -->|"call"| FUN_005b4740_callee
    FUN_005b45d0_callee["FUN_005b45d0"]
    FUN_005b8700 -->|"call"| FUN_005b45d0_callee
    FUN_005b81d0_callee["FUN_005b81d0"]
    FUN_005b8700 -->|"call"| FUN_005b81d0_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005b8700 -->|"call"| FUN_00536f80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5b871a` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5b8722` | No | No |  |
| `FUN_00538690` | `—` | `0x538690` | `0x5b892a` | No | No |  |
| `FUN_005b4ab0` | `—` | `0x5b4ab0` | `0x5b894c` | No | No |  |
| `FUN_005b4b40` | `—` | `0x5b4b40` | `0x5b8957` | No | No |  |
| `FUN_005b4c80` | `—` | `0x5b4c80` | `0x5b8967` | No | No |  |
| `FUN_005b4d70` | `—` | `0x5b4d70` | `0x5b8975` | No | No |  |
| `FUN_005b8030` | `—` | `0x5b8030` | `0x5b8980` | No | No |  |
| `FUN_005b4530` | `—` | `0x5b4530` | `0x5b8988` | No | No |  |
| `FUN_005b41c0` | `—` | `0x5b41c0` | `0x5b899a` | No | No |  |
| `FUN_005b41f0` | `—` | `0x5b41f0` | `0x5b89b2` | No | No |  |
| `FUN_005b4380` | `—` | `0x5b4380` | `0x5b89d0` | No | No |  |
| `FUN_005b47b0` | `—` | `0x5b47b0` | `0x5b89e4` | No | No |  |
| `FUN_005b4740` | `—` | `0x5b4740` | `0x5b89ee` | No | No |  |
| `FUN_005b45d0` | `—` | `0x5b45d0` | `0x5b89f9` | No | No |  |
| `FUN_005b81d0` | `—` | `0x5b81d0` | `0x5b8a01` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5b8a0f` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5b8a20` | No | Yes | _fclose |
| `thunk_FUN_015649e0` | `—` | `0x404780` | `0x5b8a36` | No | Yes | FUN_015649e0 |
| `thunk_FUN_01569770` | `—` | `0x4047b0` | `0x5b8a3e` | No | Yes | FUN_01569770 |
| `FUN_00404de0` | `—` | `0x404de0` | `0x5b8a79` | No | No |  |
| `FUN_005b51e0` | `—` | `0x5b51e0` | `0x5b8a7f` | No | No |  |
| `FUN_00405110` | `—` | `0x405110` | `0x5b8a85` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b92c7` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
