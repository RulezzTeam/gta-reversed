# Function: `FUN_007657c5`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7657c5` |
| **Signature** | `undefined FUN_007657c5(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 98 | **Edges:** 148

```mermaid
flowchart TD
    BB0["Block 0\n0x7657c5\n0x7657d2"]
    BB1["Block 1\n0x7657d4\n0x765ad3"]
    BB2["Block 2\n0x7657de\n0x7657e7"]
    BB3["Block 3\n0x7657e9\n0x7657e9"]
    BB4["Block 4\n0x7657ec\n0x765800"]
    BB5["Block 5\n0x765806\n0x76580b"]
    BB6["Block 6\n0x765ad6\n0x765ae4"]
    BB7["Block 7\n0x765ae9\n0x765aed"]
    BB8["Block 8\n0x765af3\n0x765af8"]
    BB9["Block 9\n0x765afa\n0x765b16"]
    BB10["Block 10\n0x765b18\n0x765b1a"]
    BB11["Block 11\n0x765b1c\n0x765b36"]
    BB12["Block 12\n0x765b3a\n0x765b3a"]
    BB13["Block 13\n0x765b3d\n0x765b45"]
    BB14["Block 14\n0x765b4b\n0x765b51"]
    BB15["Block 15\n0x765b5e\n0x765b60"]
    BB16["Block 16\n0x765b62\n0x765b65"]
    BB17["Block 17\n0x765b6d\n0x765b70"]
    BB18["Block 18\n0x765b72\n0x765b72"]
    BB19["Block 19\n0x765b53\n0x765b5c"]
    BB20["Block 20\n0x765b68\n0x765b6b"]
    BB21["Block 21\n0x765811\n0x765813"]
    BB22["Block 22\n0x765815\n0x765ad3"]
    BB23["Block 23\n0x76581f\n0x765824"]
    BB24["Block 24\n0x76583a\n0x765841"]
    BB25["Block 25\n0x765843\n0x76585f"]
    BB26["Block 26\n0x765861\n0x765863"]
    BB27["Block 27\n0x765865\n0x76587b"]
    BB28["Block 28\n0x76587f\n0x76587f"]
    BB29["Block 29\n0x765882\n0x76588a"]
    BB30["Block 30\n0x765890\n0x765896"]
    BB31["Block 31\n0x76589f\n0x7658a2"]
    BB32["Block 32\n0x765898\n0x76589d"]
    BB33["Block 33\n0x7658a5\n0x7658ab"]
    BB34["Block 34\n0x7658ad\n0x7658af"]
    BB35["Block 35\n0x7658c3\n0x7658ca"]
    BB36["Block 36\n0x7658cc\n0x7658de"]
    BB37["Block 37\n0x7658e0\n0x7658e5"]
    BB38["Block 38\n0x7658fa\n0x7658ff"]
    BB39["Block 39\n0x765916\n0x76591b"]
    BB40["Block 40\n0x76591d\n0x765922"]
    BB41["Block 41\n0x765958\n0x765ad3"]
    BB42["Block 42\n0x765901\n0x765904"]
    BB43["Block 43\n0x765958\n0x765ad3"]
    BB44["Block 44\n0x765906\n0x765914"]
    BB45["Block 45\n0x7658e7\n0x7658f8"]
    BB46["Block 46\n0x765924\n0x765924"]
    BB47["Block 47\n0x765927\n0x76592f"]
    BB48["Block 48\n0x765935\n0x76593b"]
    BB49["Block 49\n0x765947\n0x76594a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB21
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB7
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB7
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB7
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB29
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB24
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB47
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB40
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB45
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB40 -->|"branch false"| BB46
    BB40 -->|"branch true"| BB47
    BB42 -->|"branch false"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 48 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7657c5 | 0x7657d2 | 0 | 2 |
| 1 | 0x7657d4 | 0x765ad3 | 1 | 0 |
| 2 | 0x7657de | 0x7657e7 | 1 | 2 |
| 3 | 0x7657e9 | 0x7657e9 | 1 | 1 |
| 4 | 0x7657ec | 0x765800 | 2 | 2 |
| 5 | 0x765806 | 0x76580b | 1 | 2 |
| 6 | 0x765ad6 | 0x765ae4 | 1 | 1 |
| 7 | 0x765ae9 | 0x765aed | 5 | 2 |
| 8 | 0x765af3 | 0x765af8 | 1 | 2 |
| 9 | 0x765afa | 0x765b16 | 1 | 2 |
| 10 | 0x765b18 | 0x765b1a | 1 | 2 |
| 11 | 0x765b1c | 0x765b36 | 1 | 1 |
| 12 | 0x765b3a | 0x765b3a | 2 | 1 |
| 13 | 0x765b3d | 0x765b45 | 3 | 2 |
| 14 | 0x765b4b | 0x765b51 | 1 | 2 |
| 15 | 0x765b5e | 0x765b60 | 1 | 2 |
| 16 | 0x765b62 | 0x765b65 | 1 | 1 |
| 17 | 0x765b6d | 0x765b70 | 1 | 2 |
| 18 | 0x765b72 | 0x765b72 | 1 | 1 |
| 19 | 0x765b53 | 0x765b5c | 1 | 1 |
| 20 | 0x765b68 | 0x765b6b | 2 | 1 |
| 21 | 0x765811 | 0x765813 | 1 | 2 |
| 22 | 0x765815 | 0x765ad3 | 1 | 0 |
| 23 | 0x76581f | 0x765824 | 1 | 2 |
| 24 | 0x76583a | 0x765841 | 2 | 2 |
| 25 | 0x765843 | 0x76585f | 1 | 2 |
| 26 | 0x765861 | 0x765863 | 1 | 2 |
| 27 | 0x765865 | 0x76587b | 1 | 1 |
| 28 | 0x76587f | 0x76587f | 2 | 1 |
| 29 | 0x765882 | 0x76588a | 3 | 2 |
| 30 | 0x765890 | 0x765896 | 1 | 2 |
| 31 | 0x76589f | 0x7658a2 | 1 | 1 |
| 32 | 0x765898 | 0x76589d | 1 | 1 |
| 33 | 0x7658a5 | 0x7658ab | 2 | 1 |
| 34 | 0x7658ad | 0x7658af | 1 | 2 |
| 35 | 0x7658c3 | 0x7658ca | 2 | 2 |
| 36 | 0x7658cc | 0x7658de | 1 | 2 |
| 37 | 0x7658e0 | 0x7658e5 | 1 | 2 |
| 38 | 0x7658fa | 0x7658ff | 1 | 2 |
| 39 | 0x765916 | 0x76591b | 1 | 2 |
| 40 | 0x76591d | 0x765922 | 2 | 2 |
| 41 | 0x765958 | 0x765ad3 | 1 | 0 |
| 42 | 0x765901 | 0x765904 | 1 | 2 |
| 43 | 0x765958 | 0x765ad3 | 1 | 0 |
| 44 | 0x765906 | 0x765914 | 1 | 1 |
| 45 | 0x7658e7 | 0x7658f8 | 1 | 1 |
| 46 | 0x765924 | 0x765924 | 3 | 1 |
| 47 | 0x765927 | 0x76592f | 3 | 2 |
| 48 | 0x765935 | 0x76593b | 1 | 2 |
| 49 | 0x765947 | 0x76594a | 1 | 1 |
| 50 | 0x76593d | 0x765945 | 1 | 1 |
| 51 | 0x76594d | 0x765953 | 2 | 1 |
| 52 | 0x765962 | 0x765964 | 1 | 2 |
| 53 | 0x765958 | 0x765ad3 | 1 | 0 |
| 54 | 0x765966 | 0x765987 | 1 | 1 |
| 55 | 0x76598a | 0x765990 | 7 | 2 |
| 56 | 0x7659df | 0x7659e3 | 1 | 2 |
| 57 | 0x765a62 | 0x765a65 | 1 | 1 |
| 58 | 0x765a67 | 0x765a6c | 2 | 2 |
| 59 | 0x765a6e | 0x765a70 | 1 | 2 |
| 60 | 0x765a72 | 0x765a7f | 1 | 1 |
| 61 | 0x765a83 | 0x765a83 | 2 | 1 |
| 62 | 0x765a86 | 0x765a8a | 2 | 2 |
| 63 | 0x765a8c | 0x765a92 | 1 | 2 |
| 64 | 0x765a94 | 0x765a96 | 1 | 2 |
| 65 | 0x765a98 | 0x765aa0 | 1 | 1 |
| 66 | 0x765aa3 | 0x765aa3 | 2 | 1 |
| 67 | 0x765aa6 | 0x765aa9 | 2 | 2 |
| 68 | 0x765aab | 0x765aad | 1 | 2 |
| 69 | 0x765aaf | 0x765ab7 | 1 | 1 |
| 70 | 0x765abe | 0x765abe | 2 | 1 |
| 71 | 0x765ac1 | 0x765ac6 | 5 | 2 |
| 72 | 0x765ac8 | 0x765acb | 1 | 1 |
| 73 | 0x7659e5 | 0x7659eb | 1 | 2 |
| 74 | 0x7659f7 | 0x7659fa | 1 | 2 |
| 75 | 0x7659fc | 0x7659ff | 1 | 2 |
| 76 | 0x765a01 | 0x765a04 | 1 | 2 |
| 77 | 0x765a06 | 0x765a09 | 1 | 2 |
| 78 | 0x765a0b | 0x765a0e | 1 | 2 |
| 79 | 0x765a10 | 0x765a13 | 1 | 2 |
| 80 | 0x765a15 | 0x765a18 | 1 | 2 |
| 81 | 0x765a1a | 0x765a2b | 3 | 2 |
| 82 | 0x765a2d | 0x765a33 | 1 | 1 |
| 83 | 0x765a38 | 0x765a43 | 7 | 2 |
| 84 | 0x765a45 | 0x765a48 | 1 | 1 |
| 85 | 0x765a50 | 0x765a53 | 1 | 2 |
| 86 | 0x765a55 | 0x765a55 | 1 | 1 |
| 87 | 0x7659ed | 0x7659f5 | 1 | 1 |
| 88 | 0x765a4b | 0x765a4e | 2 | 1 |
| 89 | 0x765992 | 0x76599e | 1 | 2 |
| 90 | 0x7659a0 | 0x7659a8 | 1 | 2 |
| 91 | 0x7659b3 | 0x7659b8 | 1 | 2 |
| 92 | 0x7659ba | 0x7659ba | 1 | 1 |
| 93 | 0x7659aa | 0x7659b1 | 1 | 1 |
| 94 | 0x7659bd | 0x7659c1 | 4 | 2 |
| 95 | 0x7659c7 | 0x7659cd | 1 | 2 |
| 96 | 0x7659d3 | 0x7659dd | 1 | 1 |
| 97 | 0x765acd | 0x765ad3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_1c` | local | 1 |
| `bVar3` | local | 1 |
| `cVar2` | local | 1 |
| `iStack_10` | local | 8 |
| `iStack_c` | local | 8 |
| `param_1` | param | 18 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 2 |
| `puVar5` | local | 4 |
| `puVar7` | local | 21 |
| `uStack_14` | local | 6 |
| `uStack_8` | local | 6 |
| `uVar4` | local | 21 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |
| parameter | param_2 | int |
| parameter | param_3 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
