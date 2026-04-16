# Function: `_memcmp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115c5b0` |
| **Signature** | `int _memcmp(void * _Buf1, void * _Buf2, size_t _Size)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _memcmp

Libraries: Visual Studio 2003 Debug, Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _Buf1 | void * | stack[4] |
| 1 | _Buf2 | void * | stack[8] |
| 2 | _Size | typedef size_t uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x115c5b0\n0x115c5b6"]
    BB1["Block 1\n0x115c5b8\n0x115c5c9"]
    BB2["Block 2\n0x115c603\n0x115c60b"]
    BB3["Block 3\n0x115c60d\n0x115c60d"]
    BB4["Block 4\n0x115c60d\n0x115c60d"]
    BB5["Block 5\n0x115c60f\n0x115c60f"]
    BB6["Block 6\n0x115c638\n0x115c63a"]
    BB7["Block 7\n0x115c63c\n0x115c642"]
    BB8["Block 8\n0x115c644\n0x115c647"]
    BB9["Block 9\n0x115c649\n0x115c64b"]
    BB10["Block 10\n0x115c64d\n0x115c650"]
    BB11["Block 11\n0x115c652\n0x115c660"]
    BB12["Block 12\n0x115c662\n0x115c662"]
    BB13["Block 13\n0x115c665\n0x115c667"]
    BB14["Block 14\n0x115c611\n0x115c619"]
    BB15["Block 15\n0x115c61b\n0x115c61d"]
    BB16["Block 16\n0x115c61f\n0x115c627"]
    BB17["Block 17\n0x115c629\n0x115c629"]
    BB18["Block 18\n0x115c5cb\n0x115c5d0"]
    BB19["Block 19\n0x115c5d2\n0x115c5d6"]
    BB20["Block 20\n0x115c5d8\n0x115c5e1"]
    BB21["Block 21\n0x115c5e1\n0x115c5e1"]
    BB22["Block 22\n0x115c5e3\n0x115c5e9"]
    BB23["Block 23\n0x115c5eb\n0x115c5f3"]
    BB24["Block 24\n0x115c630\n0x115c637"]
    BB25["Block 25\n0x115c5f5\n0x115c5fe"]
    BB26["Block 26\n0x115c602\n0x115c602"]
    BB0 -->|"branch false"| BB26
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB18
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB14
    BB6 -->|"branch false"| BB26
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB24
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB24
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB24
    BB12 -->|"fallthrough"| BB13
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB24
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB24
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB24
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115c5b0 | 0x115c5b6 | 0 | 2 |
| 1 | 0x115c5b8 | 0x115c5c9 | 1 | 2 |
| 2 | 0x115c603 | 0x115c60b | 1 | 2 |
| 3 | 0x115c60d | 0x115c60d | 2 | 2 |
| 4 | 0x115c60d | 0x115c60d | 1 | 2 |
| 5 | 0x115c60f | 0x115c60f | 2 | 2 |
| 6 | 0x115c638 | 0x115c63a | 2 | 2 |
| 7 | 0x115c63c | 0x115c642 | 1 | 2 |
| 8 | 0x115c644 | 0x115c647 | 1 | 2 |
| 9 | 0x115c649 | 0x115c64b | 1 | 2 |
| 10 | 0x115c64d | 0x115c650 | 1 | 2 |
| 11 | 0x115c652 | 0x115c660 | 1 | 2 |
| 12 | 0x115c662 | 0x115c662 | 1 | 1 |
| 13 | 0x115c665 | 0x115c667 | 3 | 0 |
| 14 | 0x115c611 | 0x115c619 | 1 | 2 |
| 15 | 0x115c61b | 0x115c61d | 1 | 2 |
| 16 | 0x115c61f | 0x115c627 | 1 | 2 |
| 17 | 0x115c629 | 0x115c629 | 1 | 1 |
| 18 | 0x115c5cb | 0x115c5d0 | 1 | 2 |
| 19 | 0x115c5d2 | 0x115c5d6 | 1 | 2 |
| 20 | 0x115c5d8 | 0x115c5e1 | 1 | 1 |
| 21 | 0x115c5e1 | 0x115c5e1 | 2 | 2 |
| 22 | 0x115c5e3 | 0x115c5e9 | 2 | 2 |
| 23 | 0x115c5eb | 0x115c5f3 | 1 | 2 |
| 24 | 0x115c630 | 0x115c637 | 10 | 0 |
| 25 | 0x115c5f5 | 0x115c5fe | 1 | 1 |
| 26 | 0x115c602 | 0x115c602 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Buf1` | param | 9 |
| `_Buf2` | param | 9 |
| `_Size` | param | 5 |
| `bVar4` | local | 3 |
| `bVar6` | local | 3 |
| `bVar9` | local | 15 |
| `iVar3` | local | 4 |
| `puVar7` | local | 3 |
| `puVar8` | local | 3 |
| `uVar1` | local | 1 |
| `uVar2` | local | 2 |
| `uVar5` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _Buf1 | void * |
| parameter | _Buf2 | void * |
| parameter | _Size | typedef size_t uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    _memcmp["_memcmp"]
    FUN_0107df40_caller["FUN_0107df40"]
    FUN_0107df40_caller --> _memcmp
    FUN_010212e0_caller["FUN_010212e0"]
    FUN_010212e0_caller --> _memcmp
    FUN_0114d480_caller["FUN_0114d480"]
    FUN_0114d480_caller --> _memcmp
    FUN_0108a030_caller["FUN_0108a030"]
    FUN_0108a030_caller --> _memcmp
    FUN_00d57350_caller["FUN_00d57350"]
    FUN_00d57350_caller --> _memcmp
    FUN_00e3cca0_caller["FUN_00e3cca0"]
    FUN_00e3cca0_caller --> _memcmp
    FUN_011d34d0_caller["FUN_011d34d0"]
    FUN_011d34d0_caller --> _memcmp
    FUN_010216f0_caller["FUN_010216f0"]
    FUN_010216f0_caller --> _memcmp
    FUN_00d57b00_caller["FUN_00d57b00"]
    FUN_00d57b00_caller --> _memcmp
    FUN_0108b0b0_caller["FUN_0108b0b0"]
    FUN_0108b0b0_caller --> _memcmp
    FUN_01022810_caller["FUN_01022810"]
    FUN_01022810_caller --> _memcmp
    FUN_00d56ba0_caller["FUN_00d56ba0"]
    FUN_00d56ba0_caller --> _memcmp
    FUN_012aa3d0_caller["FUN_012aa3d0"]
    FUN_012aa3d0_caller --> _memcmp
    FUN_00d56380_caller["FUN_00d56380"]
    FUN_00d56380_caller --> _memcmp
    FUN_00e3cdb0_caller["FUN_00e3cdb0"]
    FUN_00e3cdb0_caller --> _memcmp
    FUN_01244490_caller["FUN_01244490"]
    FUN_01244490_caller --> _memcmp
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> _memcmp
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107df40` | `—` | `0x107df40` |
| `FUN_010212e0` | `—` | `0x10212e0` |
| `FUN_0114d480` | `—` | `0x114d480` |
| `FUN_0108a030` | `—` | `0x108a030` |
| `FUN_00d57350` | `—` | `0xd57350` |
| `FUN_00e3cca0` | `—` | `0xe3cca0` |
| `FUN_011d34d0` | `—` | `0x11d34d0` |
| `FUN_010216f0` | `—` | `0x10216f0` |
| `FUN_00d57b00` | `—` | `0xd57b00` |
| `FUN_0108b0b0` | `—` | `0x108b0b0` |
| `FUN_01022810` | `—` | `0x1022810` |
| `FUN_00d56ba0` | `—` | `0xd56ba0` |
| `FUN_012aa3d0` | `—` | `0x12aa3d0` |
| `FUN_00d56380` | `—` | `0xd56380` |
| `FUN_00e3cdb0` | `—` | `0xe3cdb0` |
| `FUN_01244490` | `—` | `0x1244490` |
| `FUN_011d2f10` | `—` | `0x11d2f10` |
| `FUN_0107d7e0` | `—` | `0x107d7e0` |
| `FUN_01016210` | `—` | `0x1016210` |
| `FUN_012a6ce0` | `—` | `0x12a6ce0` |
| `FUN_011d23b0` | `—` | `0x11d23b0` |
| `FUN_01023820` | `—` | `0x1023820` |
| `FUN_01089970` | `—` | `0x1089970` |
| `FUN_01095730` | `—` | `0x1095730` |
| `FUN_00cc32e0` | `—` | `0xcc32e0` |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc3319` | FUN_00cc32e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd567c2` | FUN_00d56380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108b0dd` | FUN_0108b0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5705b` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5780b` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57fbd` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cd72` | FUN_00e3cca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cef2` | FUN_00e3cdb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1016431` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021335` | FUN_010212e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021740` | FUN_010216f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022cb1` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023c9e` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107dc4e` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e3ee` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089984` | FUN_01089970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x114d8a0` | FUN_0114d480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x108a0b9` | FUN_0108a030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x109589c` | FUN_01095730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2583` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2f95` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d3596` | FUN_011d34d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a6d60` | FUN_012a6ce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12aa43c` | FUN_012aa3d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12445d2` | FUN_01244490 | — | UNCONDITIONAL_CALL | Yes | Yes |
