# Function: `FUN_00765b7d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x765b7d` |
| **Signature** | `undefined FUN_00765b7d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 99 | **Edges:** 148

```mermaid
flowchart TD
    BB0["Block 0\n0x765b7d\n0x765b8d"]
    BB1["Block 1\n0x765b8f\n0x765b94"]
    BB2["Block 2\n0x765b96\n0x765b9b"]
    BB3["Block 3\n0x765b9d\n0x765b9d"]
    BB4["Block 4\n0x765ba0\n0x765bbc"]
    BB5["Block 5\n0x765bbe\n0x765bc3"]
    BB6["Block 6\n0x765cec\n0x765cf4"]
    BB7["Block 7\n0x765d7b\n0x765d94"]
    BB8["Block 8\n0x765d96\n0x765d9c"]
    BB9["Block 9\n0x765dd6\n0x765dda"]
    BB10["Block 10\n0x765e22\n0x765e28"]
    BB11["Block 11\n0x765e2a\n0x765e2f"]
    BB12["Block 12\n0x765e31\n0x765e33"]
    BB13["Block 13\n0x765e35\n0x765e3c"]
    BB14["Block 14\n0x765e40\n0x765e40"]
    BB15["Block 15\n0x765e41\n0x765e45"]
    BB16["Block 16\n0x765e47\n0x765e47"]
    BB17["Block 17\n0x765e49\n0x765e4e"]
    BB18["Block 18\n0x765e50\n0x765e52"]
    BB19["Block 19\n0x765e54\n0x765e5b"]
    BB20["Block 20\n0x765e5f\n0x765e5f"]
    BB21["Block 21\n0x765e60\n0x765e64"]
    BB22["Block 22\n0x765e66\n0x765e66"]
    BB23["Block 23\n0x765e68\n0x765e6d"]
    BB24["Block 24\n0x765e6f\n0x765e71"]
    BB25["Block 25\n0x765e73\n0x765e75"]
    BB26["Block 26\n0x765e7c\n0x765e7f"]
    BB27["Block 27\n0x765e8a\n0x765e8a"]
    BB28["Block 28\n0x765e81\n0x765e88"]
    BB29["Block 29\n0x765e77\n0x765e7a"]
    BB30["Block 30\n0x765e91\n0x765e91"]
    BB31["Block 31\n0x765e95\n0x765e95"]
    BB32["Block 32\n0x765e96\n0x765e9a"]
    BB33["Block 33\n0x765ddc\n0x765de2"]
    BB34["Block 34\n0x765dee\n0x765df1"]
    BB35["Block 35\n0x765df3\n0x765df6"]
    BB36["Block 36\n0x765df8\n0x765dfb"]
    BB37["Block 37\n0x765e07\n0x765e0a"]
    BB38["Block 38\n0x765e11\n0x765e14"]
    BB39["Block 39\n0x765e0c\n0x765e0f"]
    BB40["Block 40\n0x765dfd\n0x765e00"]
    BB41["Block 41\n0x765e02\n0x765e05"]
    BB42["Block 42\n0x765de4\n0x765dec"]
    BB43["Block 43\n0x765e17\n0x765e17"]
    BB44["Block 44\n0x765d9e\n0x765daf"]
    BB45["Block 45\n0x765db8\n0x765dbe"]
    BB46["Block 46\n0x765dc7\n0x765dcd"]
    BB47["Block 47\n0x765dcf\n0x765dd4"]
    BB48["Block 48\n0x765dc0\n0x765dc5"]
    BB49["Block 49\n0x765db1\n0x765db6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB44
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB33
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB11
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB17
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch true"| BB23
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB42
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB37
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB43
    BB39 -->|"fallthrough"| BB8
    BB40 -->|"branch false"| BB8
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB8
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB8
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB49
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB8
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB8
    BB48 -->|"fallthrough"| BB8
    BB49 -->|"fallthrough"| BB8
    MORE["... 49 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x765b7d | 0x765b8d | 0 | 2 |
| 1 | 0x765b8f | 0x765b94 | 1 | 1 |
| 2 | 0x765b96 | 0x765b9b | 1 | 2 |
| 3 | 0x765b9d | 0x765b9d | 1 | 1 |
| 4 | 0x765ba0 | 0x765bbc | 2 | 2 |
| 5 | 0x765bbe | 0x765bc3 | 1 | 2 |
| 6 | 0x765cec | 0x765cf4 | 1 | 2 |
| 7 | 0x765d7b | 0x765d94 | 1 | 1 |
| 8 | 0x765d96 | 0x765d9c | 9 | 2 |
| 9 | 0x765dd6 | 0x765dda | 1 | 2 |
| 10 | 0x765e22 | 0x765e28 | 1 | 1 |
| 11 | 0x765e2a | 0x765e2f | 2 | 2 |
| 12 | 0x765e31 | 0x765e33 | 1 | 2 |
| 13 | 0x765e35 | 0x765e3c | 1 | 1 |
| 14 | 0x765e40 | 0x765e40 | 2 | 1 |
| 15 | 0x765e41 | 0x765e45 | 2 | 2 |
| 16 | 0x765e47 | 0x765e47 | 1 | 1 |
| 17 | 0x765e49 | 0x765e4e | 2 | 2 |
| 18 | 0x765e50 | 0x765e52 | 1 | 2 |
| 19 | 0x765e54 | 0x765e5b | 1 | 1 |
| 20 | 0x765e5f | 0x765e5f | 2 | 1 |
| 21 | 0x765e60 | 0x765e64 | 2 | 2 |
| 22 | 0x765e66 | 0x765e66 | 1 | 1 |
| 23 | 0x765e68 | 0x765e6d | 2 | 2 |
| 24 | 0x765e6f | 0x765e71 | 1 | 2 |
| 25 | 0x765e73 | 0x765e75 | 1 | 2 |
| 26 | 0x765e7c | 0x765e7f | 1 | 2 |
| 27 | 0x765e8a | 0x765e8a | 1 | 1 |
| 28 | 0x765e81 | 0x765e88 | 1 | 1 |
| 29 | 0x765e77 | 0x765e7a | 1 | 1 |
| 30 | 0x765e91 | 0x765e91 | 3 | 1 |
| 31 | 0x765e95 | 0x765e95 | 2 | 1 |
| 32 | 0x765e96 | 0x765e9a | 2 | 2 |
| 33 | 0x765ddc | 0x765de2 | 1 | 2 |
| 34 | 0x765dee | 0x765df1 | 1 | 2 |
| 35 | 0x765df3 | 0x765df6 | 1 | 2 |
| 36 | 0x765df8 | 0x765dfb | 1 | 2 |
| 37 | 0x765e07 | 0x765e0a | 3 | 2 |
| 38 | 0x765e11 | 0x765e14 | 1 | 1 |
| 39 | 0x765e0c | 0x765e0f | 1 | 1 |
| 40 | 0x765dfd | 0x765e00 | 1 | 2 |
| 41 | 0x765e02 | 0x765e05 | 1 | 1 |
| 42 | 0x765de4 | 0x765dec | 1 | 1 |
| 43 | 0x765e17 | 0x765e17 | 2 | 1 |
| 44 | 0x765d9e | 0x765daf | 1 | 2 |
| 45 | 0x765db8 | 0x765dbe | 1 | 2 |
| 46 | 0x765dc7 | 0x765dcd | 1 | 2 |
| 47 | 0x765dcf | 0x765dd4 | 1 | 1 |
| 48 | 0x765dc0 | 0x765dc5 | 1 | 1 |
| 49 | 0x765db1 | 0x765db6 | 1 | 1 |
| 50 | 0x765d00 | 0x765d07 | 2 | 2 |
| 51 | 0x765d09 | 0x765d25 | 1 | 2 |
| 52 | 0x765d27 | 0x765d29 | 1 | 2 |
| 53 | 0x765d2b | 0x765d45 | 1 | 1 |
| 54 | 0x765d49 | 0x765d49 | 2 | 1 |
| 55 | 0x765d4c | 0x765d54 | 3 | 2 |
| 56 | 0x765d5a | 0x765d60 | 1 | 2 |
| 57 | 0x765d6d | 0x765d70 | 1 | 1 |
| 58 | 0x765d62 | 0x765d6b | 1 | 1 |
| 59 | 0x765d73 | 0x765d79 | 2 | 1 |
| 60 | 0x765bc9 | 0x765bcb | 1 | 2 |
| 61 | 0x765bcd | 0x765bfe | 1 | 0 |
| 62 | 0x765bd4 | 0x765bd7 | 1 | 2 |
| 63 | 0x765c01 | 0x765c16 | 1 | 1 |
| 64 | 0x765c1b | 0x765c21 | 8 | 2 |
| 65 | 0x765c4c | 0x765c50 | 1 | 2 |
| 66 | 0x765c96 | 0x765c99 | 1 | 1 |
| 67 | 0x765c9b | 0x765ca0 | 2 | 2 |
| 68 | 0x765ca2 | 0x765ca4 | 1 | 2 |
| 69 | 0x765ca6 | 0x765cb3 | 1 | 1 |
| 70 | 0x765cb7 | 0x765cb7 | 2 | 1 |
| 71 | 0x765cba | 0x765cbe | 2 | 2 |
| 72 | 0x765cc0 | 0x765cc0 | 1 | 1 |
| 73 | 0x765cc2 | 0x765cc7 | 2 | 2 |
| 74 | 0x765cc9 | 0x765ccb | 1 | 2 |
| 75 | 0x765ccd | 0x765cda | 1 | 1 |
| 76 | 0x765cde | 0x765cde | 2 | 1 |
| 77 | 0x765ce1 | 0x765ce5 | 2 | 2 |
| 78 | 0x765c52 | 0x765c58 | 1 | 2 |
| 79 | 0x765c64 | 0x765c67 | 1 | 2 |
| 80 | 0x765c69 | 0x765c6c | 1 | 2 |
| 81 | 0x765c6e | 0x765c71 | 1 | 2 |
| 82 | 0x765c7d | 0x765c81 | 3 | 2 |
| 83 | 0x765c88 | 0x765c8b | 1 | 1 |
| 84 | 0x765c83 | 0x765c86 | 1 | 1 |
| 85 | 0x765c73 | 0x765c76 | 1 | 2 |
| 86 | 0x765c78 | 0x765c7b | 1 | 1 |
| 87 | 0x765c5a | 0x765c62 | 1 | 1 |
| 88 | 0x765c8e | 0x765c8e | 2 | 1 |
| 89 | 0x765c23 | 0x765c34 | 1 | 2 |
| 90 | 0x765c3d | 0x765c43 | 1 | 2 |
| 91 | 0x765c45 | 0x765c4a | 1 | 1 |
| 92 | 0x765c36 | 0x765c3b | 1 | 1 |
| 93 | 0x765bd9 | 0x765bde | 1 | 2 |
| 94 | 0x765be0 | 0x765be4 | 1 | 1 |
| 95 | 0x765bea | 0x765bea | 2 | 1 |
| 96 | 0x765bf4 | 0x765bf7 | 4 | 1 |
| 97 | 0x765bf9 | 0x765bf9 | 2 | 1 |
| 98 | 0x765bfc | 0x765bfe | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_30` | local | 1 |
| `acStack_8` | local | 1 |
| `bVar1` | local | 1 |
| `iStack_c` | local | 26 |
| `param_1` | param | 24 |
| `param_2` | param | 3 |
| `param_3` | param | 4 |
| `puVar4` | local | 3 |
| `uStack_10` | local | 6 |
| `uVar2` | local | 3 |
| `uVar3` | local | 29 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_1 | uint * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
