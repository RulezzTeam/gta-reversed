# Function: `FUN_007acfd4`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7acfd4` |
| **Signature** | `undefined FUN_007acfd4(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x7acfd4\n0x7acfff"]
    BB1["Block 1\n0x7ad001\n0x7ad001"]
    BB2["Block 2\n0x7ad003\n0x7ad008"]
    BB3["Block 3\n0x7ad00a\n0x7ad00a"]
    BB4["Block 4\n0x7ad00c\n0x7ad012"]
    BB5["Block 5\n0x7ad014\n0x7ad016"]
    BB6["Block 6\n0x7ad018\n0x7ad020"]
    BB7["Block 7\n0x7ad02e\n0x7ad030"]
    BB8["Block 8\n0x7ad022\n0x7ad028"]
    BB9["Block 9\n0x7ad02a\n0x7ad02c"]
    BB10["Block 10\n0x7ad033\n0x7ad035"]
    BB11["Block 11\n0x7ad03c\n0x7ad03c"]
    BB12["Block 12\n0x7ad043\n0x7ad052"]
    BB13["Block 13\n0x7ad055\n0x7ad05b"]
    BB14["Block 14\n0x7ad05d\n0x7ad05f"]
    BB15["Block 15\n0x7ad061\n0x7ad069"]
    BB16["Block 16\n0x7ad077\n0x7ad079"]
    BB17["Block 17\n0x7ad06b\n0x7ad071"]
    BB18["Block 18\n0x7ad073\n0x7ad075"]
    BB19["Block 19\n0x7ad07c\n0x7ad07e"]
    BB20["Block 20\n0x7ad080\n0x7ad080"]
    BB21["Block 21\n0x7ad082\n0x7ad08a"]
    BB22["Block 22\n0x7ad08c\n0x7ad08c"]
    BB23["Block 23\n0x7ad08e\n0x7ad096"]
    BB24["Block 24\n0x7ad098\n0x7ad098"]
    BB25["Block 25\n0x7ad09a\n0x7ad0a2"]
    BB26["Block 26\n0x7ad0a4\n0x7ad0ac"]
    BB27["Block 27\n0x7ad03e\n0x7ad041"]
    BB28["Block 28\n0x7ad037\n0x7ad03a"]
    BB29["Block 29\n0x7ad0a8\n0x7ad0ac"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB4
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB28
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB27
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB13
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB28
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB28
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB28
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7acfd4 | 0x7acfff | 0 | 2 |
| 1 | 0x7ad001 | 0x7ad001 | 1 | 1 |
| 2 | 0x7ad003 | 0x7ad008 | 2 | 2 |
| 3 | 0x7ad00a | 0x7ad00a | 1 | 1 |
| 4 | 0x7ad00c | 0x7ad012 | 3 | 2 |
| 5 | 0x7ad014 | 0x7ad016 | 1 | 2 |
| 6 | 0x7ad018 | 0x7ad020 | 1 | 2 |
| 7 | 0x7ad02e | 0x7ad030 | 2 | 1 |
| 8 | 0x7ad022 | 0x7ad028 | 1 | 2 |
| 9 | 0x7ad02a | 0x7ad02c | 2 | 1 |
| 10 | 0x7ad033 | 0x7ad035 | 2 | 2 |
| 11 | 0x7ad03c | 0x7ad03c | 1 | 2 |
| 12 | 0x7ad043 | 0x7ad052 | 1 | 1 |
| 13 | 0x7ad055 | 0x7ad05b | 2 | 2 |
| 14 | 0x7ad05d | 0x7ad05f | 1 | 2 |
| 15 | 0x7ad061 | 0x7ad069 | 1 | 2 |
| 16 | 0x7ad077 | 0x7ad079 | 2 | 1 |
| 17 | 0x7ad06b | 0x7ad071 | 1 | 2 |
| 18 | 0x7ad073 | 0x7ad075 | 2 | 1 |
| 19 | 0x7ad07c | 0x7ad07e | 2 | 2 |
| 20 | 0x7ad080 | 0x7ad080 | 1 | 2 |
| 21 | 0x7ad082 | 0x7ad08a | 1 | 2 |
| 22 | 0x7ad08c | 0x7ad08c | 1 | 2 |
| 23 | 0x7ad08e | 0x7ad096 | 1 | 2 |
| 24 | 0x7ad098 | 0x7ad098 | 1 | 2 |
| 25 | 0x7ad09a | 0x7ad0a2 | 1 | 2 |
| 26 | 0x7ad0a4 | 0x7ad0ac | 1 | 0 |
| 27 | 0x7ad03e | 0x7ad041 | 5 | 1 |
| 28 | 0x7ad037 | 0x7ad03a | 4 | 1 |
| 29 | 0x7ad0a8 | 0x7ad0ac | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `bVar9` | local | 6 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar6` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pbVar5` | local | 8 |
| `pbVar7` | local | 4 |
| `pbVar8` | local | 4 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b2ebf` | FUN_007b2c7b | — | DATA | No | Yes |
