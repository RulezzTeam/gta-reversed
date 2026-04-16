# Function: `FUN_007e6870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e6870` |
| **Signature** | `undefined FUN_007e6870(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 66 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x7e6870\n0x7e688c"]
    BB1["Block 1\n0x7e688e\n0x7e68a8"]
    BB2["Block 2\n0x7e68ab\n0x7e68ab"]
    BB3["Block 3\n0x7e68ab\n0x7e68ab"]
    BB4["Block 4\n0x7e68ad\n0x7e68af"]
    BB5["Block 5\n0x7e68b2\n0x7e68b2"]
    BB6["Block 6\n0x7e68b2\n0x7e68b2"]
    BB7["Block 7\n0x7e68b4\n0x7e68bb"]
    BB8["Block 8\n0x7e68bc\n0x7e68bf"]
    BB9["Block 9\n0x7e6ac1\n0x7e6ae3"]
    BB10["Block 10\n0x7e6af9\n0x7e6b06"]
    BB11["Block 11\n0x7e6ae5\n0x7e6af7"]
    BB12["Block 12\n0x7e6b12\n0x7e6b12"]
    BB13["Block 13\n0x7e6b18\n0x7e6b22"]
    BB14["Block 14\n0x7e6b24\n0x7e6b47"]
    BB15["Block 15\n0x7e6b49\n0x7e6b4d"]
    BB16["Block 16\n0x7e6b55\n0x7e6b55"]
    BB17["Block 17\n0x7e6b4f\n0x7e6b53"]
    BB18["Block 18\n0x7e6b59\n0x7e6b5e"]
    BB19["Block 19\n0x7e6b6a\n0x7e6b6a"]
    BB20["Block 20\n0x7e6b60\n0x7e6b68"]
    BB21["Block 21\n0x7e6b6e\n0x7e6b77"]
    BB22["Block 22\n0x7e68c5\n0x7e68c6"]
    BB23["Block 23\n0x7e69fd\n0x7e6a1f"]
    BB24["Block 24\n0x7e6a35\n0x7e6a42"]
    BB25["Block 25\n0x7e6a21\n0x7e6a33"]
    BB26["Block 26\n0x7e6a4a\n0x7e6a4e"]
    BB27["Block 27\n0x7e6a58\n0x7e6a62"]
    BB28["Block 28\n0x7e6a64\n0x7e6a87"]
    BB29["Block 29\n0x7e6a89\n0x7e6a8d"]
    BB30["Block 30\n0x7e6a95\n0x7e6a95"]
    BB31["Block 31\n0x7e6a8f\n0x7e6a93"]
    BB32["Block 32\n0x7e6a99\n0x7e6a9e"]
    BB33["Block 33\n0x7e6aaa\n0x7e6aaa"]
    BB34["Block 34\n0x7e6aa0\n0x7e6aa8"]
    BB35["Block 35\n0x7e6aae\n0x7e6ab7"]
    BB36["Block 36\n0x7e6ab9\n0x7e6ac0"]
    BB37["Block 37\n0x7e68cc\n0x7e68cf"]
    BB38["Block 38\n0x7e693c\n0x7e695e"]
    BB39["Block 39\n0x7e6971\n0x7e697e"]
    BB40["Block 40\n0x7e6960\n0x7e696f"]
    BB41["Block 41\n0x7e6986\n0x7e698a"]
    BB42["Block 42\n0x7e6994\n0x7e699e"]
    BB43["Block 43\n0x7e69a0\n0x7e69c3"]
    BB44["Block 44\n0x7e69c5\n0x7e69c9"]
    BB45["Block 45\n0x7e69d1\n0x7e69d1"]
    BB46["Block 46\n0x7e69cb\n0x7e69cf"]
    BB47["Block 47\n0x7e69d5\n0x7e69da"]
    BB48["Block 48\n0x7e69e6\n0x7e69e6"]
    BB49["Block 49\n0x7e69dc\n0x7e69e4"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB8 -->|"branch false"| BB22
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB12
    BB22 -->|"branch false"| BB37
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB27
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    MORE["... 16 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e6870 | 0x7e688c | 0 | 2 |
| 1 | 0x7e688e | 0x7e68a8 | 1 | 1 |
| 2 | 0x7e68ab | 0x7e68ab | 2 | 2 |
| 3 | 0x7e68ab | 0x7e68ab | 1 | 1 |
| 4 | 0x7e68ad | 0x7e68af | 1 | 1 |
| 5 | 0x7e68b2 | 0x7e68b2 | 2 | 2 |
| 6 | 0x7e68b2 | 0x7e68b2 | 1 | 1 |
| 7 | 0x7e68b4 | 0x7e68bb | 1 | 0 |
| 8 | 0x7e68bc | 0x7e68bf | 1 | 2 |
| 9 | 0x7e6ac1 | 0x7e6ae3 | 1 | 2 |
| 10 | 0x7e6af9 | 0x7e6b06 | 1 | 1 |
| 11 | 0x7e6ae5 | 0x7e6af7 | 1 | 1 |
| 12 | 0x7e6b12 | 0x7e6b12 | 3 | 2 |
| 13 | 0x7e6b18 | 0x7e6b22 | 1 | 2 |
| 14 | 0x7e6b24 | 0x7e6b47 | 1 | 1 |
| 15 | 0x7e6b49 | 0x7e6b4d | 2 | 2 |
| 16 | 0x7e6b55 | 0x7e6b55 | 1 | 1 |
| 17 | 0x7e6b4f | 0x7e6b53 | 1 | 1 |
| 18 | 0x7e6b59 | 0x7e6b5e | 2 | 2 |
| 19 | 0x7e6b6a | 0x7e6b6a | 1 | 1 |
| 20 | 0x7e6b60 | 0x7e6b68 | 1 | 1 |
| 21 | 0x7e6b6e | 0x7e6b77 | 2 | 1 |
| 22 | 0x7e68c5 | 0x7e68c6 | 1 | 2 |
| 23 | 0x7e69fd | 0x7e6a1f | 1 | 2 |
| 24 | 0x7e6a35 | 0x7e6a42 | 1 | 1 |
| 25 | 0x7e6a21 | 0x7e6a33 | 1 | 1 |
| 26 | 0x7e6a4a | 0x7e6a4e | 2 | 2 |
| 27 | 0x7e6a58 | 0x7e6a62 | 2 | 2 |
| 28 | 0x7e6a64 | 0x7e6a87 | 1 | 1 |
| 29 | 0x7e6a89 | 0x7e6a8d | 2 | 2 |
| 30 | 0x7e6a95 | 0x7e6a95 | 1 | 1 |
| 31 | 0x7e6a8f | 0x7e6a93 | 1 | 1 |
| 32 | 0x7e6a99 | 0x7e6a9e | 2 | 2 |
| 33 | 0x7e6aaa | 0x7e6aaa | 1 | 1 |
| 34 | 0x7e6aa0 | 0x7e6aa8 | 1 | 1 |
| 35 | 0x7e6aae | 0x7e6ab7 | 2 | 2 |
| 36 | 0x7e6ab9 | 0x7e6ac0 | 1 | 0 |
| 37 | 0x7e68cc | 0x7e68cf | 1 | 2 |
| 38 | 0x7e693c | 0x7e695e | 1 | 2 |
| 39 | 0x7e6971 | 0x7e697e | 1 | 1 |
| 40 | 0x7e6960 | 0x7e696f | 1 | 1 |
| 41 | 0x7e6986 | 0x7e698a | 2 | 2 |
| 42 | 0x7e6994 | 0x7e699e | 2 | 2 |
| 43 | 0x7e69a0 | 0x7e69c3 | 1 | 1 |
| 44 | 0x7e69c5 | 0x7e69c9 | 2 | 2 |
| 45 | 0x7e69d1 | 0x7e69d1 | 1 | 1 |
| 46 | 0x7e69cb | 0x7e69cf | 1 | 1 |
| 47 | 0x7e69d5 | 0x7e69da | 2 | 2 |
| 48 | 0x7e69e6 | 0x7e69e6 | 1 | 1 |
| 49 | 0x7e69dc | 0x7e69e4 | 1 | 1 |
| 50 | 0x7e69ea | 0x7e69f3 | 2 | 2 |
| 51 | 0x7e69f5 | 0x7e69fc | 1 | 0 |
| 52 | 0x7e68d1 | 0x7e68ef | 1 | 2 |
| 53 | 0x7e68f9 | 0x7e68ff | 2 | 2 |
| 54 | 0x7e6901 | 0x7e6907 | 1 | 1 |
| 55 | 0x7e690a | 0x7e690a | 2 | 2 |
| 56 | 0x7e690a | 0x7e690a | 1 | 1 |
| 57 | 0x7e690c | 0x7e690e | 1 | 1 |
| 58 | 0x7e6911 | 0x7e6911 | 2 | 2 |
| 59 | 0x7e6911 | 0x7e6911 | 1 | 1 |
| 60 | 0x7e6913 | 0x7e6921 | 2 | 2 |
| 61 | 0x7e6927 | 0x7e6927 | 1 | 1 |
| 62 | 0x7e6923 | 0x7e6925 | 1 | 1 |
| 63 | 0x7e6929 | 0x7e6932 | 2 | 2 |
| 64 | 0x7e6934 | 0x7e693b | 1 | 0 |
| 65 | 0x7e6b79 | 0x7e6b80 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 4 |
| `bVar3` | local | 5 |
| `iStack_4` | local | 9 |
| `iStack_8` | local | 6 |
| `iVar7` | local | 18 |
| `iVar8` | local | 9 |
| `iVar9` | local | 4 |
| `param_1` | param | 13 |
| `param_2` | param | 24 |
| `param_3` | param | 1 |
| `pbVar10` | local | 6 |
| `pbVar11` | local | 18 |
| `pbVar6` | local | 19 |
| `piVar1` | local | 1 |
| `uVar4` | local | 6 |
| `uVar5` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | byte * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000150, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x100001b8, 4) |
| global_write | addr: (register, 0x1c, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x100000cc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007e6870["FUN_007e6870"]
    FUN_007d3e90_caller["FUN_007d3e90"]
    FUN_007d3e90_caller --> FUN_007e6870
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d3e90` | `—` | `0x7d3e90` |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d424f` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4280` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4297` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3ef2` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3f55` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3fc6` | FUN_007d3e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
