# Function: `FUN_00789180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x789180` |
| **Signature** | `undefined FUN_00789180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x789180\n0x78918d"]
    BB1["Block 1\n0x78918f\n0x7891a0"]
    BB2["Block 2\n0x7891a2\n0x7891a5"]
    BB3["Block 3\n0x7891a7\n0x7891a7"]
    BB4["Block 4\n0x7891ab\n0x7891af"]
    BB5["Block 5\n0x7891b1\n0x7891b6"]
    BB6["Block 6\n0x7891b8\n0x7891d1"]
    BB7["Block 7\n0x7891d3\n0x7891d6"]
    BB8["Block 8\n0x7891d8\n0x7891df"]
    BB9["Block 9\n0x7891e1\n0x7891e1"]
    BB10["Block 10\n0x7891e4\n0x7891e8"]
    BB11["Block 11\n0x7891ea\n0x7891f4"]
    BB12["Block 12\n0x7891f6\n0x789207"]
    BB13["Block 13\n0x789209\n0x78920e"]
    BB14["Block 14\n0x789210\n0x78921c"]
    BB15["Block 15\n0x78921e\n0x78921e"]
    BB16["Block 16\n0x789225\n0x789228"]
    BB17["Block 17\n0x78922c\n0x789230"]
    BB18["Block 18\n0x789232\n0x78923a"]
    BB19["Block 19\n0x78923c\n0x789256"]
    BB20["Block 20\n0x789258\n0x789260"]
    BB21["Block 21\n0x789262\n0x78926a"]
    BB22["Block 22\n0x78926d\n0x789276"]
    BB23["Block 23\n0x789278\n0x78928e"]
    BB24["Block 24\n0x789290\n0x789296"]
    BB25["Block 25\n0x78929a\n0x78929d"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB6
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB12
    BB18 -->|"branch false"| BB23
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB19
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x789180 | 0x78918d | 0 | 2 |
| 1 | 0x78918f | 0x7891a0 | 2 | 2 |
| 2 | 0x7891a2 | 0x7891a5 | 1 | 2 |
| 3 | 0x7891a7 | 0x7891a7 | 1 | 1 |
| 4 | 0x7891ab | 0x7891af | 3 | 2 |
| 5 | 0x7891b1 | 0x7891b6 | 2 | 2 |
| 6 | 0x7891b8 | 0x7891d1 | 2 | 2 |
| 7 | 0x7891d3 | 0x7891d6 | 1 | 2 |
| 8 | 0x7891d8 | 0x7891df | 1 | 2 |
| 9 | 0x7891e1 | 0x7891e1 | 1 | 1 |
| 10 | 0x7891e4 | 0x7891e8 | 4 | 2 |
| 11 | 0x7891ea | 0x7891f4 | 2 | 2 |
| 12 | 0x7891f6 | 0x789207 | 2 | 2 |
| 13 | 0x789209 | 0x78920e | 1 | 2 |
| 14 | 0x789210 | 0x78921c | 1 | 2 |
| 15 | 0x78921e | 0x78921e | 1 | 1 |
| 16 | 0x789225 | 0x789228 | 2 | 1 |
| 17 | 0x78922c | 0x789230 | 3 | 2 |
| 18 | 0x789232 | 0x78923a | 2 | 2 |
| 19 | 0x78923c | 0x789256 | 2 | 2 |
| 20 | 0x789258 | 0x789260 | 1 | 2 |
| 21 | 0x789262 | 0x78926a | 1 | 1 |
| 22 | 0x78926d | 0x789276 | 3 | 2 |
| 23 | 0x789278 | 0x78928e | 2 | 2 |
| 24 | 0x789290 | 0x789296 | 1 | 1 |
| 25 | 0x78929a | 0x78929d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 6 |
| `iVar3` | local | 2 |
| `iVar7` | local | 7 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pbVar1` | local | 1 |
| `piVar2` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar5` | local | 9 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00789180["FUN_00789180"]
    FUN_00791bfb_caller["FUN_00791bfb"]
    FUN_00791bfb_caller --> FUN_00789180
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00791bfb` | `—` | `0x791bfb` |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x791c0e` | FUN_00791bfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791c27` | FUN_00791bfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791c85` | FUN_00791bfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791ca6` | FUN_00791bfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791cbc` | FUN_00791bfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791cd3` | FUN_00791bfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791ce9` | FUN_00791bfb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x791d07` | FUN_00791bfb | — | UNCONDITIONAL_CALL | Yes | Yes |
