# Function: `FUN_0052f7b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52f7b0` |
| **Signature** | `undefined FUN_0052f7b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 65 | **Edges:** 97

```mermaid
flowchart TD
    BB0["Block 0\n0x52f7b0\n0x52f7ce"]
    BB1["Block 1\n0x52f7d0\n0x52f7d0"]
    BB2["Block 2\n0x52f7d4\n0x52f7db"]
    BB3["Block 3\n0x52f7dd\n0x52f7dd"]
    BB4["Block 4\n0x52f7e1\n0x52f7e8"]
    BB5["Block 5\n0x52f7ea\n0x52f7ee"]
    BB6["Block 6\n0x52f7f2\n0x52f7f9"]
    BB7["Block 7\n0x52f7fb\n0x52f7fb"]
    BB8["Block 8\n0x52f7ff\n0x52f806"]
    BB9["Block 9\n0x52f808\n0x52f808"]
    BB10["Block 10\n0x52f80c\n0x52f813"]
    BB11["Block 11\n0x52f815\n0x52f815"]
    BB12["Block 12\n0x52f819\n0x52f820"]
    BB13["Block 13\n0x52f822\n0x52f822"]
    BB14["Block 14\n0x52f826\n0x52f82d"]
    BB15["Block 15\n0x52f82f\n0x52f82f"]
    BB16["Block 16\n0x52f833\n0x52f83a"]
    BB17["Block 17\n0x52f83c\n0x52f83c"]
    BB18["Block 18\n0x52f840\n0x52f847"]
    BB19["Block 19\n0x52f849\n0x52f849"]
    BB20["Block 20\n0x52f84d\n0x52f858"]
    BB21["Block 21\n0x52f85a\n0x52f861"]
    BB22["Block 22\n0x52f871\n0x52f871"]
    BB23["Block 23\n0x52f863\n0x52f86f"]
    BB24["Block 24\n0x52f877\n0x52f883"]
    BB25["Block 25\n0x52f885\n0x52f88c"]
    BB26["Block 26\n0x52f89c\n0x52f89c"]
    BB27["Block 27\n0x52f88e\n0x52f89a"]
    BB28["Block 28\n0x52f8a0\n0x52f8a7"]
    BB29["Block 29\n0x52f8a9\n0x52f8b0"]
    BB30["Block 30\n0x52f8bf\n0x52f8bf"]
    BB31["Block 31\n0x52f8b2\n0x52f8bd"]
    BB32["Block 32\n0x52f8c4\n0x52f8cb"]
    BB33["Block 33\n0x52f8cd\n0x52f8d4"]
    BB34["Block 34\n0x52f8e3\n0x52f8e3"]
    BB35["Block 35\n0x52f8d6\n0x52f8e1"]
    BB36["Block 36\n0x52f8e6\n0x52f8ed"]
    BB37["Block 37\n0x52f8ef\n0x52f8ef"]
    BB38["Block 38\n0x52f8f3\n0x52f8fa"]
    BB39["Block 39\n0x52f8fc\n0x52f8fc"]
    BB40["Block 40\n0x52f900\n0x52f907"]
    BB41["Block 41\n0x52f909\n0x52f909"]
    BB42["Block 42\n0x52f90d\n0x52f914"]
    BB43["Block 43\n0x52f916\n0x52f916"]
    BB44["Block 44\n0x52f91a\n0x52f921"]
    BB45["Block 45\n0x52f923\n0x52f927"]
    BB46["Block 46\n0x52f929\n0x52f930"]
    BB47["Block 47\n0x52f932\n0x52f93b"]
    BB48["Block 48\n0x52f93d\n0x52f941"]
    BB49["Block 49\n0x52f94e\n0x52f955"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 15 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52f7b0 | 0x52f7ce | 0 | 2 |
| 1 | 0x52f7d0 | 0x52f7d0 | 1 | 1 |
| 2 | 0x52f7d4 | 0x52f7db | 2 | 2 |
| 3 | 0x52f7dd | 0x52f7dd | 1 | 1 |
| 4 | 0x52f7e1 | 0x52f7e8 | 2 | 2 |
| 5 | 0x52f7ea | 0x52f7ee | 1 | 1 |
| 6 | 0x52f7f2 | 0x52f7f9 | 2 | 2 |
| 7 | 0x52f7fb | 0x52f7fb | 1 | 1 |
| 8 | 0x52f7ff | 0x52f806 | 2 | 2 |
| 9 | 0x52f808 | 0x52f808 | 1 | 1 |
| 10 | 0x52f80c | 0x52f813 | 2 | 2 |
| 11 | 0x52f815 | 0x52f815 | 1 | 1 |
| 12 | 0x52f819 | 0x52f820 | 2 | 2 |
| 13 | 0x52f822 | 0x52f822 | 1 | 1 |
| 14 | 0x52f826 | 0x52f82d | 2 | 2 |
| 15 | 0x52f82f | 0x52f82f | 1 | 1 |
| 16 | 0x52f833 | 0x52f83a | 2 | 2 |
| 17 | 0x52f83c | 0x52f83c | 1 | 1 |
| 18 | 0x52f840 | 0x52f847 | 2 | 2 |
| 19 | 0x52f849 | 0x52f849 | 1 | 1 |
| 20 | 0x52f84d | 0x52f858 | 2 | 2 |
| 21 | 0x52f85a | 0x52f861 | 1 | 2 |
| 22 | 0x52f871 | 0x52f871 | 1 | 1 |
| 23 | 0x52f863 | 0x52f86f | 1 | 1 |
| 24 | 0x52f877 | 0x52f883 | 3 | 2 |
| 25 | 0x52f885 | 0x52f88c | 1 | 2 |
| 26 | 0x52f89c | 0x52f89c | 1 | 1 |
| 27 | 0x52f88e | 0x52f89a | 1 | 1 |
| 28 | 0x52f8a0 | 0x52f8a7 | 3 | 2 |
| 29 | 0x52f8a9 | 0x52f8b0 | 1 | 2 |
| 30 | 0x52f8bf | 0x52f8bf | 1 | 1 |
| 31 | 0x52f8b2 | 0x52f8bd | 1 | 1 |
| 32 | 0x52f8c4 | 0x52f8cb | 3 | 2 |
| 33 | 0x52f8cd | 0x52f8d4 | 1 | 2 |
| 34 | 0x52f8e3 | 0x52f8e3 | 1 | 1 |
| 35 | 0x52f8d6 | 0x52f8e1 | 1 | 1 |
| 36 | 0x52f8e6 | 0x52f8ed | 3 | 2 |
| 37 | 0x52f8ef | 0x52f8ef | 1 | 1 |
| 38 | 0x52f8f3 | 0x52f8fa | 2 | 2 |
| 39 | 0x52f8fc | 0x52f8fc | 1 | 1 |
| 40 | 0x52f900 | 0x52f907 | 2 | 2 |
| 41 | 0x52f909 | 0x52f909 | 1 | 1 |
| 42 | 0x52f90d | 0x52f914 | 2 | 2 |
| 43 | 0x52f916 | 0x52f916 | 1 | 1 |
| 44 | 0x52f91a | 0x52f921 | 2 | 2 |
| 45 | 0x52f923 | 0x52f927 | 1 | 2 |
| 46 | 0x52f929 | 0x52f930 | 1 | 2 |
| 47 | 0x52f932 | 0x52f93b | 1 | 1 |
| 48 | 0x52f93d | 0x52f941 | 2 | 1 |
| 49 | 0x52f94e | 0x52f955 | 3 | 2 |
| 50 | 0x52f957 | 0x52f95b | 1 | 2 |
| 51 | 0x52f95d | 0x52f964 | 1 | 2 |
| 52 | 0x52f96c | 0x52f970 | 2 | 1 |
| 53 | 0x52f966 | 0x52f96a | 1 | 1 |
| 54 | 0x52f978 | 0x52f97f | 3 | 2 |
| 55 | 0x52f981 | 0x52f985 | 1 | 2 |
| 56 | 0x52f987 | 0x52f98e | 1 | 2 |
| 57 | 0x52f996 | 0x52f99a | 2 | 1 |
| 58 | 0x52f990 | 0x52f994 | 1 | 1 |
| 59 | 0x52f9a2 | 0x52f9a9 | 3 | 2 |
| 60 | 0x52f9ab | 0x52f9af | 1 | 2 |
| 61 | 0x52f9b1 | 0x52f9b8 | 1 | 2 |
| 62 | 0x52f9ba | 0x52f9c2 | 1 | 0 |
| 63 | 0x52f9c5 | 0x52f9c9 | 2 | 1 |
| 64 | 0x52f9d1 | 0x52f9d5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | undefined2 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7d00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0052f7b0["FUN_0052f7b0"]
    FUN_00531140_caller["FUN_00531140"]
    FUN_00531140_caller --> FUN_0052f7b0
    FUN_00530ed0_caller["FUN_00530ed0"]
    FUN_00530ed0_caller --> FUN_0052f7b0
    FUN_005314a0_caller["FUN_005314a0"]
    FUN_005314a0_caller --> FUN_0052f7b0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00531140` | `—` | `0x531140` |
| `FUN_00530ed0` | `—` | `0x530ed0` |
| `FUN_005314a0` | `—` | `0x5314a0` |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53125b` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531378` | FUN_00531140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5315b0` | FUN_005314a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x531006` | FUN_00530ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
