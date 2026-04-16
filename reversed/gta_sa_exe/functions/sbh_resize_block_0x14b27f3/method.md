# Function: `___sbh_resize_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b27f3` |
| **Signature** | `undefined ___sbh_resize_block(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___sbh_resize_block

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x14b27f3\n0x14b283a"]
    BB1["Block 1\n0x14b2995\n0x14b2995"]
    BB2["Block 2\n0x14b299b\n0x14b29bb"]
    BB3["Block 3\n0x14b29bd\n0x14b29bf"]
    BB4["Block 4\n0x14b29c0\n0x14b29c4"]
    BB5["Block 5\n0x14b29ca\n0x14b29d4"]
    BB6["Block 6\n0x14b29d6\n0x14b29d8"]
    BB7["Block 7\n0x14b29d9\n0x14b29df"]
    BB8["Block 8\n0x14b29e1\n0x14b29e9"]
    BB9["Block 9\n0x14b2a04\n0x14b2a18"]
    BB10["Block 10\n0x14b2a1a\n0x14b2a1d"]
    BB11["Block 11\n0x14b29eb\n0x14b29fb"]
    BB12["Block 12\n0x14b29fd\n0x14b2a02"]
    BB13["Block 13\n0x14b2a23\n0x14b2a45"]
    BB14["Block 14\n0x14b2a47\n0x14b2a49"]
    BB15["Block 15\n0x14b2a4a\n0x14b2a68"]
    BB16["Block 16\n0x14b2a6a\n0x14b2a7a"]
    BB17["Block 17\n0x14b2a98\n0x14b2a9c"]
    BB18["Block 18\n0x14b2a9e\n0x14b2aab"]
    BB19["Block 19\n0x14b2aae\n0x14b2ab5"]
    BB20["Block 20\n0x14b2a7c\n0x14b2a80"]
    BB21["Block 21\n0x14b2a82\n0x14b2a8e"]
    BB22["Block 22\n0x14b2a90\n0x14b2a96"]
    BB23["Block 23\n0x14b2ab8\n0x14b2abf"]
    BB24["Block 24\n0x14b2ac1\n0x14b2ac6"]
    BB25["Block 25\n0x14b2840\n0x14b2843"]
    BB26["Block 26\n0x14b2849\n0x14b284d"]
    BB27["Block 27\n0x14b298e\n0x14b2ad1"]
    BB28["Block 28\n0x14b2853\n0x14b2860"]
    BB29["Block 29\n0x14b2862\n0x14b2865"]
    BB30["Block 30\n0x14b2868\n0x14b286e"]
    BB31["Block 31\n0x14b2870\n0x14b2878"]
    BB32["Block 32\n0x14b2894\n0x14b28ab"]
    BB33["Block 33\n0x14b28ad\n0x14b28b0"]
    BB34["Block 34\n0x14b287a\n0x14b288b"]
    BB35["Block 35\n0x14b288d\n0x14b2892"]
    BB36["Block 36\n0x14b28b3\n0x14b28d1"]
    BB37["Block 37\n0x14b28d7\n0x14b28e8"]
    BB38["Block 38\n0x14b28ea\n0x14b28ec"]
    BB39["Block 39\n0x14b28ed\n0x14b2911"]
    BB40["Block 40\n0x14b2913\n0x14b2923"]
    BB41["Block 41\n0x14b2941\n0x14b2945"]
    BB42["Block 42\n0x14b2947\n0x14b2954"]
    BB43["Block 43\n0x14b2957\n0x14b295e"]
    BB44["Block 44\n0x14b2925\n0x14b2929"]
    BB45["Block 45\n0x14b292b\n0x14b2937"]
    BB46["Block 46\n0x14b2939\n0x14b293f"]
    BB47["Block 47\n0x14b2961\n0x14b2968"]
    BB48["Block 48\n0x14b296a\n0x14b297a"]
    BB49["Block 49\n0x14b297f\n0x14b2989"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB25
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB36
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB34
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB49
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB48
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB44
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB47
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b27f3 | 0x14b283a | 0 | 2 |
| 1 | 0x14b2995 | 0x14b2995 | 1 | 2 |
| 2 | 0x14b299b | 0x14b29bb | 1 | 2 |
| 3 | 0x14b29bd | 0x14b29bf | 1 | 1 |
| 4 | 0x14b29c0 | 0x14b29c4 | 2 | 2 |
| 5 | 0x14b29ca | 0x14b29d4 | 1 | 2 |
| 6 | 0x14b29d6 | 0x14b29d8 | 1 | 1 |
| 7 | 0x14b29d9 | 0x14b29df | 2 | 2 |
| 8 | 0x14b29e1 | 0x14b29e9 | 1 | 2 |
| 9 | 0x14b2a04 | 0x14b2a18 | 1 | 2 |
| 10 | 0x14b2a1a | 0x14b2a1d | 1 | 1 |
| 11 | 0x14b29eb | 0x14b29fb | 1 | 2 |
| 12 | 0x14b29fd | 0x14b2a02 | 1 | 1 |
| 13 | 0x14b2a23 | 0x14b2a45 | 5 | 2 |
| 14 | 0x14b2a47 | 0x14b2a49 | 1 | 1 |
| 15 | 0x14b2a4a | 0x14b2a68 | 3 | 2 |
| 16 | 0x14b2a6a | 0x14b2a7a | 1 | 2 |
| 17 | 0x14b2a98 | 0x14b2a9c | 1 | 2 |
| 18 | 0x14b2a9e | 0x14b2aab | 1 | 1 |
| 19 | 0x14b2aae | 0x14b2ab5 | 2 | 1 |
| 20 | 0x14b2a7c | 0x14b2a80 | 1 | 2 |
| 21 | 0x14b2a82 | 0x14b2a8e | 1 | 1 |
| 22 | 0x14b2a90 | 0x14b2a96 | 2 | 1 |
| 23 | 0x14b2ab8 | 0x14b2abf | 2 | 1 |
| 24 | 0x14b2ac1 | 0x14b2ac6 | 2 | 1 |
| 25 | 0x14b2840 | 0x14b2843 | 1 | 2 |
| 26 | 0x14b2849 | 0x14b284d | 1 | 2 |
| 27 | 0x14b298e | 0x14b2ad1 | 2 | 0 |
| 28 | 0x14b2853 | 0x14b2860 | 1 | 2 |
| 29 | 0x14b2862 | 0x14b2865 | 1 | 1 |
| 30 | 0x14b2868 | 0x14b286e | 2 | 2 |
| 31 | 0x14b2870 | 0x14b2878 | 1 | 2 |
| 32 | 0x14b2894 | 0x14b28ab | 1 | 2 |
| 33 | 0x14b28ad | 0x14b28b0 | 1 | 1 |
| 34 | 0x14b287a | 0x14b288b | 1 | 2 |
| 35 | 0x14b288d | 0x14b2892 | 1 | 1 |
| 36 | 0x14b28b3 | 0x14b28d1 | 5 | 2 |
| 37 | 0x14b28d7 | 0x14b28e8 | 1 | 2 |
| 38 | 0x14b28ea | 0x14b28ec | 1 | 1 |
| 39 | 0x14b28ed | 0x14b2911 | 2 | 2 |
| 40 | 0x14b2913 | 0x14b2923 | 1 | 2 |
| 41 | 0x14b2941 | 0x14b2945 | 1 | 2 |
| 42 | 0x14b2947 | 0x14b2954 | 1 | 1 |
| 43 | 0x14b2957 | 0x14b295e | 2 | 1 |
| 44 | 0x14b2925 | 0x14b2929 | 1 | 2 |
| 45 | 0x14b292b | 0x14b2937 | 1 | 1 |
| 46 | 0x14b2939 | 0x14b293f | 2 | 1 |
| 47 | 0x14b2961 | 0x14b2968 | 2 | 1 |
| 48 | 0x14b296a | 0x14b297a | 2 | 1 |
| 49 | 0x14b297f | 0x14b2989 | 2 | 1 |
| 50 | 0x14b2aca | 0x14b2ad1 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar7` | local | 2 |
| `iVar3` | local | 1 |
| `iVar5` | local | 3 |
| `iVar6` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 5 |
| `pcVar1` | local | 4 |
| `piVar4` | local | 2 |
| `puVar2` | local | 4 |
| `puVar9` | local | 7 |
| `uStack_c` | local | 3 |
| `uVar10` | local | 1 |
| `uVar11` | local | 10 |
| `uVar12` | local | 6 |
| `uVar13` | local | 6 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
