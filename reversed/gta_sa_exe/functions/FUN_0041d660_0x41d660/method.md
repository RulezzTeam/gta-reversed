# Function: `FUN_0041d660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x41d660` |
| **Signature** | `undefined FUN_0041d660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 68 | **Edges:** 113

```mermaid
flowchart TD
    BB0["Block 0\n0x41d660\n0x41d69a"]
    BB1["Block 1\n0x41d6a0\n0x41d6bc"]
    BB2["Block 2\n0x41d6c2\n0x41d6cd"]
    BB3["Block 3\n0x41d6d7\n0x41d6ee"]
    BB4["Block 4\n0x41d6f4\n0x41d6f8"]
    BB5["Block 5\n0x41d6fe\n0x41d706"]
    BB6["Block 6\n0x41d708\n0x41d70b"]
    BB7["Block 7\n0x41d711\n0x41d71f"]
    BB8["Block 8\n0x41d721\n0x41d723"]
    BB9["Block 9\n0x41d729\n0x41d730"]
    BB10["Block 10\n0x41d736\n0x41d73f"]
    BB11["Block 11\n0x41d745\n0x41d74d"]
    BB12["Block 12\n0x41d74f\n0x41d756"]
    BB13["Block 13\n0x41d75c\n0x41d75e"]
    BB14["Block 14\n0x41d764\n0x41d767"]
    BB15["Block 15\n0x41d76d\n0x41d774"]
    BB16["Block 16\n0x41d77a\n0x41d789"]
    BB17["Block 17\n0x41d78f\n0x41d797"]
    BB18["Block 18\n0x41d799\n0x41d799"]
    BB19["Block 19\n0x41d79c\n0x41d7a4"]
    BB20["Block 20\n0x41d7a6\n0x41d7a6"]
    BB21["Block 21\n0x41d7a9\n0x41d7bd"]
    BB22["Block 22\n0x41d7da\n0x41d7dc"]
    BB23["Block 23\n0x41d7de\n0x41d7de"]
    BB24["Block 24\n0x41d7e1\n0x41d7e6"]
    BB25["Block 25\n0x41d7e8\n0x41d7e8"]
    BB26["Block 26\n0x41d7eb\n0x41d7ee"]
    BB27["Block 27\n0x41d7bf\n0x41d7c1"]
    BB28["Block 28\n0x41d7c3\n0x41d7c3"]
    BB29["Block 29\n0x41d7c6\n0x41d7cb"]
    BB30["Block 30\n0x41d7cd\n0x41d7cd"]
    BB31["Block 31\n0x41d7d0\n0x41d7d8"]
    BB32["Block 32\n0x41d7f1\n0x41d7fc"]
    BB33["Block 33\n0x41d802\n0x41d807"]
    BB34["Block 34\n0x41d809\n0x41d809"]
    BB35["Block 35\n0x41d80c\n0x41d811"]
    BB36["Block 36\n0x41d813\n0x41d813"]
    BB37["Block 37\n0x41d816\n0x41d823"]
    BB38["Block 38\n0x41d825\n0x41d825"]
    BB39["Block 39\n0x41d828\n0x41d82d"]
    BB40["Block 40\n0x41d82f\n0x41d82f"]
    BB41["Block 41\n0x41d832\n0x41d869"]
    BB42["Block 42\n0x41d86f\n0x41d890"]
    BB43["Block 43\n0x41d896\n0x41d8b7"]
    BB44["Block 44\n0x41d9d5\n0x41d9f0"]
    BB45["Block 45\n0x41d9f2\n0x41d9fa"]
    BB46["Block 46\n0x41d9fc\n0x41d9fe"]
    BB47["Block 47\n0x41da00\n0x41da13"]
    BB48["Block 48\n0x41d8bd\n0x41d8dc"]
    BB49["Block 49\n0x41d8de\n0x41d8ed"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB32
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch false"| BB49
    MORE["... 18 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x41d660 | 0x41d69a | 0 | 2 |
| 1 | 0x41d6a0 | 0x41d6bc | 1 | 2 |
| 2 | 0x41d6c2 | 0x41d6cd | 1 | 1 |
| 3 | 0x41d6d7 | 0x41d6ee | 2 | 2 |
| 4 | 0x41d6f4 | 0x41d6f8 | 1 | 2 |
| 5 | 0x41d6fe | 0x41d706 | 1 | 2 |
| 6 | 0x41d708 | 0x41d70b | 1 | 2 |
| 7 | 0x41d711 | 0x41d71f | 2 | 2 |
| 8 | 0x41d721 | 0x41d723 | 1 | 2 |
| 9 | 0x41d729 | 0x41d730 | 2 | 2 |
| 10 | 0x41d736 | 0x41d73f | 1 | 2 |
| 11 | 0x41d745 | 0x41d74d | 1 | 2 |
| 12 | 0x41d74f | 0x41d756 | 1 | 2 |
| 13 | 0x41d75c | 0x41d75e | 2 | 2 |
| 14 | 0x41d764 | 0x41d767 | 1 | 2 |
| 15 | 0x41d76d | 0x41d774 | 1 | 2 |
| 16 | 0x41d77a | 0x41d789 | 1 | 2 |
| 17 | 0x41d78f | 0x41d797 | 1 | 2 |
| 18 | 0x41d799 | 0x41d799 | 1 | 1 |
| 19 | 0x41d79c | 0x41d7a4 | 2 | 2 |
| 20 | 0x41d7a6 | 0x41d7a6 | 1 | 1 |
| 21 | 0x41d7a9 | 0x41d7bd | 2 | 2 |
| 22 | 0x41d7da | 0x41d7dc | 1 | 2 |
| 23 | 0x41d7de | 0x41d7de | 1 | 1 |
| 24 | 0x41d7e1 | 0x41d7e6 | 2 | 2 |
| 25 | 0x41d7e8 | 0x41d7e8 | 1 | 1 |
| 26 | 0x41d7eb | 0x41d7ee | 2 | 1 |
| 27 | 0x41d7bf | 0x41d7c1 | 1 | 2 |
| 28 | 0x41d7c3 | 0x41d7c3 | 1 | 1 |
| 29 | 0x41d7c6 | 0x41d7cb | 2 | 2 |
| 30 | 0x41d7cd | 0x41d7cd | 1 | 1 |
| 31 | 0x41d7d0 | 0x41d7d8 | 2 | 1 |
| 32 | 0x41d7f1 | 0x41d7fc | 2 | 2 |
| 33 | 0x41d802 | 0x41d807 | 1 | 2 |
| 34 | 0x41d809 | 0x41d809 | 1 | 1 |
| 35 | 0x41d80c | 0x41d811 | 2 | 2 |
| 36 | 0x41d813 | 0x41d813 | 1 | 1 |
| 37 | 0x41d816 | 0x41d823 | 2 | 2 |
| 38 | 0x41d825 | 0x41d825 | 1 | 1 |
| 39 | 0x41d828 | 0x41d82d | 2 | 2 |
| 40 | 0x41d82f | 0x41d82f | 1 | 1 |
| 41 | 0x41d832 | 0x41d869 | 2 | 2 |
| 42 | 0x41d86f | 0x41d890 | 1 | 2 |
| 43 | 0x41d896 | 0x41d8b7 | 1 | 2 |
| 44 | 0x41d9d5 | 0x41d9f0 | 1 | 2 |
| 45 | 0x41d9f2 | 0x41d9fa | 1 | 2 |
| 46 | 0x41d9fc | 0x41d9fe | 1 | 2 |
| 47 | 0x41da00 | 0x41da13 | 1 | 1 |
| 48 | 0x41d8bd | 0x41d8dc | 1 | 2 |
| 49 | 0x41d8de | 0x41d8ed | 1 | 2 |
| 50 | 0x41d942 | 0x41d94a | 2 | 2 |
| 51 | 0x41d94c | 0x41d94e | 1 | 2 |
| 52 | 0x41d950 | 0x41d96d | 1 | 2 |
| 53 | 0x41d978 | 0x41d978 | 1 | 1 |
| 54 | 0x41d96f | 0x41d976 | 1 | 1 |
| 55 | 0x41d97f | 0x41d98e | 2 | 2 |
| 56 | 0x41d990 | 0x41d99d | 1 | 1 |
| 57 | 0x41d9a3 | 0x41d9aa | 2 | 2 |
| 58 | 0x41d9ac | 0x41d9ac | 1 | 1 |
| 59 | 0x41d9b3 | 0x41d9bd | 2 | 1 |
| 60 | 0x41d9c3 | 0x41d9c8 | 3 | 2 |
| 61 | 0x41d9ca | 0x41d9d3 | 1 | 1 |
| 62 | 0x41d8ef | 0x41d90a | 1 | 2 |
| 63 | 0x41d910 | 0x41d918 | 1 | 2 |
| 64 | 0x41d91e | 0x41d920 | 1 | 2 |
| 65 | 0x41d926 | 0x41d93d | 1 | 1 |
| 66 | 0x41da19 | 0x41da1f | 24 | 2 |
| 67 | 0x41da28 | 0x41da2c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar10` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 4 |
| `fVar7` | local | 1 |
| `fVar8` | local | 2 |
| `iVar1` | local | 1 |
| `iVar11` | local | 3 |
| `iVar12` | local | 12 |
| `iVar14` | local | 6 |
| `iVar15` | local | 3 |
| `iVar16` | local | 2 |
| `iVar17` | local | 5 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `pfVar13` | local | 3 |
| `pfVar18` | local | 3 |
| `piVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0041d660["FUN_0041d660"]
    FUN_006b1880_caller["FUN_006b1880"]
    FUN_006b1880_caller --> FUN_0041d660
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b1880` | `—` | `0x6b1880` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6b2bed` | FUN_006b1880 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1458edb` | FUN_01458c3c | — | DATA | No | Yes |
