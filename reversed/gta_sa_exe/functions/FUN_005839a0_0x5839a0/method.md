# Function: `FUN_005839a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5839a0` |
| **Signature** | `undefined FUN_005839a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5839a0\n0x5839aa"]
    BB1["Block 1\n0x5839ac\n0x5839ae"]
    BB2["Block 2\n0x5839b0\n0x5839b5"]
    BB3["Block 3\n0x583a9d\n0x583aa1"]
    BB4["Block 4\n0x5839bb\n0x5839c8"]
    BB5["Block 5\n0x5839ca\n0x5839d0"]
    BB6["Block 6\n0x583a9d\n0x583aa1"]
    BB7["Block 7\n0x5839d6\n0x5839fe"]
    BB8["Block 8\n0x583a00\n0x583a03"]
    BB9["Block 9\n0x583a11\n0x583a11"]
    BB10["Block 10\n0x583a05\n0x583a0f"]
    BB11["Block 11\n0x583a1b\n0x583a72"]
    BB12["Block 12\n0x583a74\n0x583a85"]
    BB13["Block 13\n0x583a86\n0x583a9c"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5839a0 | 0x5839aa | 0 | 2 |
| 1 | 0x5839ac | 0x5839ae | 1 | 1 |
| 2 | 0x5839b0 | 0x5839b5 | 2 | 2 |
| 3 | 0x583a9d | 0x583aa1 | 1 | 0 |
| 4 | 0x5839bb | 0x5839c8 | 1 | 2 |
| 5 | 0x5839ca | 0x5839d0 | 1 | 2 |
| 6 | 0x583a9d | 0x583aa1 | 1 | 0 |
| 7 | 0x5839d6 | 0x5839fe | 2 | 2 |
| 8 | 0x583a00 | 0x583a03 | 1 | 2 |
| 9 | 0x583a11 | 0x583a11 | 2 | 1 |
| 10 | 0x583a05 | 0x583a0f | 1 | 1 |
| 11 | 0x583a1b | 0x583a72 | 2 | 2 |
| 12 | 0x583a74 | 0x583a85 | 1 | 0 |
| 13 | 0x583a86 | 0x583a9c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 1 |
| `pbVar1` | local | 1 |
| `uVar2` | local | 3 |
| `uVar4` | local | 2 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_4 | byte |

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
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005839a0["FUN_005839a0"]
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_005839a0
    FUN_004453d0_caller["FUN_004453d0"]
    FUN_004453d0_caller --> FUN_005839a0
    FUN_00444817_caller["FUN_00444817"]
    FUN_00444817_caller --> FUN_005839a0
    FUN_0060c840_caller["FUN_0060c840"]
    FUN_0060c840_caller --> FUN_005839a0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_004453d0` | `—` | `0x4453d0` |
| `FUN_00444817` | `—` | `0x444817` |
| `FUN_0060c840` | `—` | `0x60c840` |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x738753` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x497bfe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x445349` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44582f` | FUN_004453d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60cb61` | FUN_0060c840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4854ee` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471d52` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47c640` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cee6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x444f4e` | FUN_00444817 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba8715` | — | FUN_005839a0 | — | READ | Yes | Yes |
