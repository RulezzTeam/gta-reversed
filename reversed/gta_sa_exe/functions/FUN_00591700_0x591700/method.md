# Function: `FUN_00591700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x591700` |
| **Signature** | `undefined FUN_00591700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x591700\n0x591706"]
    BB1["Block 1\n0x59170c\n0x591716"]
    BB2["Block 2\n0x59171c\n0x59172c"]
    BB3["Block 3\n0x591732\n0x59173f"]
    BB4["Block 4\n0x591741\n0x591745"]
    BB5["Block 5\n0x591747\n0x591754"]
    BB6["Block 6\n0x591758\n0x59175c"]
    BB7["Block 7\n0x591760\n0x591765"]
    BB8["Block 8\n0x591767\n0x59176a"]
    BB9["Block 9\n0x591772\n0x591774"]
    BB10["Block 10\n0x591784\n0x591786"]
    BB11["Block 11\n0x591797\n0x591799"]
    BB12["Block 12\n0x591788\n0x59178b"]
    BB13["Block 13\n0x5917b3\n0x5917b3"]
    BB14["Block 14\n0x59178d\n0x591790"]
    BB15["Block 15\n0x591792\n0x591795"]
    BB16["Block 16\n0x591776\n0x591778"]
    BB17["Block 17\n0x59177a\n0x59177c"]
    BB18["Block 18\n0x59177e\n0x591780"]
    BB19["Block 19\n0x59179b\n0x59179b"]
    BB20["Block 20\n0x59176c\n0x591770"]
    BB21["Block 21\n0x59179e\n0x5917a1"]
    BB22["Block 22\n0x5917a3\n0x5917ad"]
    BB23["Block 23\n0x5917b3\n0x5917b3"]
    BB0 -->|"branch false"| BB23
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB23
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB23
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB23
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB22
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB20
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB21
    BB11 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB21
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB7
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x591700 | 0x591706 | 0 | 2 |
| 1 | 0x59170c | 0x591716 | 1 | 2 |
| 2 | 0x59171c | 0x59172c | 1 | 2 |
| 3 | 0x591732 | 0x59173f | 1 | 2 |
| 4 | 0x591741 | 0x591745 | 1 | 2 |
| 5 | 0x591747 | 0x591754 | 1 | 1 |
| 6 | 0x591758 | 0x59175c | 2 | 2 |
| 7 | 0x591760 | 0x591765 | 2 | 2 |
| 8 | 0x591767 | 0x59176a | 1 | 2 |
| 9 | 0x591772 | 0x591774 | 2 | 2 |
| 10 | 0x591784 | 0x591786 | 1 | 2 |
| 11 | 0x591797 | 0x591799 | 1 | 2 |
| 12 | 0x591788 | 0x59178b | 1 | 2 |
| 13 | 0x5917b3 | 0x5917b3 | 1 | 0 |
| 14 | 0x59178d | 0x591790 | 1 | 2 |
| 15 | 0x591792 | 0x591795 | 1 | 1 |
| 16 | 0x591776 | 0x591778 | 1 | 2 |
| 17 | 0x59177a | 0x59177c | 1 | 2 |
| 18 | 0x59177e | 0x591780 | 1 | 2 |
| 19 | 0x59179b | 0x59179b | 2 | 1 |
| 20 | 0x59176c | 0x591770 | 1 | 1 |
| 21 | 0x59179e | 0x5917a1 | 8 | 2 |
| 22 | 0x5917a3 | 0x5917ad | 2 | 2 |
| 23 | 0x5917b3 | 0x5917b3 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_6 | char |
| parameter | param_5 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00591700["FUN_00591700"]
    FUN_00592aa0_caller["FUN_00592aa0"]
    FUN_00592aa0_caller --> FUN_00591700
    FUN_0059a790_caller["FUN_0059a790"]
    FUN_0059a790_caller --> FUN_00591700
    FUN_00593fc0_caller["FUN_00593fc0"]
    FUN_00593fc0_caller --> FUN_00591700
    FUN_00599770_caller["FUN_00599770"]
    FUN_00599770_caller --> FUN_00591700
    FUN_00599af0_caller["FUN_00599af0"]
    FUN_00599af0_caller --> FUN_00591700
    FUN_00599ef0_caller["FUN_00599ef0"]
    FUN_00599ef0_caller --> FUN_00591700
    FUN_0059a1b0_caller["FUN_0059a1b0"]
    FUN_0059a1b0_caller --> FUN_00591700
    FUN_005917c0_caller["FUN_005917c0"]
    FUN_005917c0_caller --> FUN_00591700
    FUN_0059a590_caller["FUN_0059a590"]
    FUN_0059a590_caller --> FUN_00591700
    FUN_00597740_caller["FUN_00597740"]
    FUN_00597740_caller --> FUN_00591700
    FUN_005993e0_caller["FUN_005993e0"]
    FUN_005993e0_caller --> FUN_00591700
    FUN_00596930_caller["FUN_00596930"]
    FUN_00596930_caller --> FUN_00591700
    FUN_005970b0_caller["FUN_005970b0"]
    FUN_005970b0_caller --> FUN_00591700
    FUN_00599960_caller["FUN_00599960"]
    FUN_00599960_caller --> FUN_00591700
    FUN_0059a030_caller["FUN_0059a030"]
    FUN_0059a030_caller --> FUN_00591700
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00592aa0` | `—` | `0x592aa0` |
| `FUN_0059a790` | `—` | `0x59a790` |
| `FUN_00593fc0` | `—` | `0x593fc0` |
| `FUN_00599770` | `—` | `0x599770` |
| `FUN_00599af0` | `—` | `0x599af0` |
| `FUN_00599ef0` | `—` | `0x599ef0` |
| `FUN_0059a1b0` | `—` | `0x59a1b0` |
| `FUN_005917c0` | `—` | `0x5917c0` |
| `FUN_0059a590` | `—` | `0x59a590` |
| `FUN_00597740` | `—` | `0x597740` |
| `FUN_005993e0` | `—` | `0x5993e0` |
| `FUN_00596930` | `—` | `0x596930` |
| `FUN_005970b0` | `—` | `0x5970b0` |
| `FUN_00599960` | `—` | `0x599960` |
| `FUN_0059a030` | `—` | `0x59a030` |

## Reference Graph

**Incoming:** 62 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x593fff` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59413c` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594251` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5944c8` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594565` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594602` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59469f` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59473e` | FUN_00593fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x593024` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5970ce` | FUN_005970b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5970fc` | FUN_005970b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59710e` | FUN_005970b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59712d` | FUN_005970b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59713e` | FUN_005970b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596a4d` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x596a66` | FUN_00596930 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59776e` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59778a` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5977a4` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59783c` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59784e` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59786e` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59787f` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597ca9` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597d4a` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x597deb` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5917e3` | FUN_005917c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5917f3` | FUN_005917c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591821` | FUN_005917c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591839` | FUN_005917c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591869` | FUN_005917c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x591880` | FUN_005917c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5918b4` | FUN_005917c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5918d0` | FUN_005917c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599aff` | FUN_00599af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599b1b` | FUN_00599af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599b37` | FUN_00599af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599b59` | FUN_00599af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59979c` | FUN_00599770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5997ae` | FUN_00599770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5997ce` | FUN_00599770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5997df` | FUN_00599770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59985a` | FUN_00599770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599582` | FUN_005993e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5999d7` | FUN_00599960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5999ee` | FUN_00599960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5999ff` | FUN_00599960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599a13` | FUN_00599960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a7c5` | FUN_0059a790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a7df` | FUN_0059a790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a7f9` | FUN_0059a790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a817` | FUN_0059a790 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a053` | FUN_0059a030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599f99` | FUN_00599ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x599fea` | FUN_00599ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a3d4` | FUN_0059a1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a51a` | FUN_0059a1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a52b` | FUN_0059a1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a54d` | FUN_0059a1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a55e` | FUN_0059a1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a578` | FUN_0059a1b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59a708` | FUN_0059a590 | — | UNCONDITIONAL_CALL | Yes | Yes |
