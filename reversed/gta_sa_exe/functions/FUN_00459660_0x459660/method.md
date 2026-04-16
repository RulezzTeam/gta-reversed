# Function: `FUN_00459660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x459660` |
| **Signature** | `undefined FUN_00459660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x459660\n0x459664"]
    BB1["Block 1\n0x459666\n0x45966e"]
    BB2["Block 2\n0x459670\n0x459677"]
    BB3["Block 3\n0x45967d\n0x459685"]
    BB4["Block 4\n0x459687\n0x45968e"]
    BB5["Block 5\n0x45970f\n0x459710"]
    BB6["Block 6\n0x459690\n0x459698"]
    BB7["Block 7\n0x45969a\n0x4596a1"]
    BB8["Block 8\n0x459712\n0x459715"]
    BB9["Block 9\n0x4596a3\n0x4596ab"]
    BB10["Block 10\n0x4596ad\n0x4596b4"]
    BB11["Block 11\n0x459717\n0x45971a"]
    BB12["Block 12\n0x4596b6\n0x4596be"]
    BB13["Block 13\n0x4596c0\n0x4596c7"]
    BB14["Block 14\n0x45971c\n0x45971f"]
    BB15["Block 15\n0x4596c9\n0x4596d1"]
    BB16["Block 16\n0x4596d3\n0x4596da"]
    BB17["Block 17\n0x459721\n0x459724"]
    BB18["Block 18\n0x4596dc\n0x4596e4"]
    BB19["Block 19\n0x4596e6\n0x4596ed"]
    BB20["Block 20\n0x459726\n0x459729"]
    BB21["Block 21\n0x4596ef\n0x4596f7"]
    BB22["Block 22\n0x4596f9\n0x459700"]
    BB23["Block 23\n0x45972b\n0x45972b"]
    BB24["Block 24\n0x45972e\n0x459731"]
    BB25["Block 25\n0x459733\n0x459737"]
    BB26["Block 26\n0x45973e\n0x45973e"]
    BB27["Block 27\n0x459702\n0x459708"]
    BB28["Block 28\n0x45970e\n0x45970e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB24
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB24
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB24
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB24
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB24
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB27 -->|"branch false"| BB1
    BB27 -->|"branch true"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x459660 | 0x459664 | 0 | 1 |
| 1 | 0x459666 | 0x45966e | 2 | 2 |
| 2 | 0x459670 | 0x459677 | 1 | 2 |
| 3 | 0x45967d | 0x459685 | 2 | 2 |
| 4 | 0x459687 | 0x45968e | 1 | 2 |
| 5 | 0x45970f | 0x459710 | 1 | 1 |
| 6 | 0x459690 | 0x459698 | 2 | 2 |
| 7 | 0x45969a | 0x4596a1 | 1 | 2 |
| 8 | 0x459712 | 0x459715 | 1 | 1 |
| 9 | 0x4596a3 | 0x4596ab | 2 | 2 |
| 10 | 0x4596ad | 0x4596b4 | 1 | 2 |
| 11 | 0x459717 | 0x45971a | 1 | 1 |
| 12 | 0x4596b6 | 0x4596be | 2 | 2 |
| 13 | 0x4596c0 | 0x4596c7 | 1 | 2 |
| 14 | 0x45971c | 0x45971f | 1 | 1 |
| 15 | 0x4596c9 | 0x4596d1 | 2 | 2 |
| 16 | 0x4596d3 | 0x4596da | 1 | 2 |
| 17 | 0x459721 | 0x459724 | 1 | 1 |
| 18 | 0x4596dc | 0x4596e4 | 2 | 2 |
| 19 | 0x4596e6 | 0x4596ed | 1 | 2 |
| 20 | 0x459726 | 0x459729 | 1 | 1 |
| 21 | 0x4596ef | 0x4596f7 | 2 | 2 |
| 22 | 0x4596f9 | 0x459700 | 1 | 2 |
| 23 | 0x45972b | 0x45972b | 1 | 1 |
| 24 | 0x45972e | 0x459731 | 8 | 2 |
| 25 | 0x459733 | 0x459737 | 1 | 1 |
| 26 | 0x45973e | 0x45973e | 2 | 0 |
| 27 | 0x459702 | 0x459708 | 2 | 2 |
| 28 | 0x45970e | 0x45970e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x498aa8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
