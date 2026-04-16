# Function: `FUN_01022080`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1022080` |
| **Signature** | `undefined FUN_01022080(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1022080\n0x102208e"]
    BB1["Block 1\n0x1022097\n0x10220a2"]
    BB2["Block 2\n0x10220ad\n0x10220b3"]
    BB3["Block 3\n0x10220ce\n0x10220ce"]
    BB4["Block 4\n0x10220a4\n0x10220cc"]
    BB5["Block 5\n0x1022090\n0x1022095"]
    BB6["Block 6\n0x10220d0\n0x10220d3"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB2
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1022080 | 0x102208e | 0 | 2 |
| 1 | 0x1022097 | 0x10220a2 | 1 | 1 |
| 2 | 0x10220ad | 0x10220b3 | 2 | 2 |
| 3 | 0x10220ce | 0x10220ce | 1 | 1 |
| 4 | 0x10220a4 | 0x10220cc | 1 | 1 |
| 5 | 0x1022090 | 0x1022095 | 1 | 1 |
| 6 | 0x10220d0 | 0x10220d3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_c` | local | 3 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | int |
| parameter | param_5 | uint * |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01022080["FUN_01022080"]
    FUN_0107df40_caller["FUN_0107df40"]
    FUN_0107df40_caller --> FUN_01022080
    FUN_01022810_caller["FUN_01022810"]
    FUN_01022810_caller --> FUN_01022080
    FUN_00d56ba0_caller["FUN_00d56ba0"]
    FUN_00d56ba0_caller --> FUN_01022080
    FUN_01021a70_caller["FUN_01021a70"]
    FUN_01021a70_caller --> FUN_01022080
    FUN_0107d130_caller["FUN_0107d130"]
    FUN_0107d130_caller --> FUN_01022080
    FUN_0107c1e0_caller["FUN_0107c1e0"]
    FUN_0107c1e0_caller --> FUN_01022080
    FUN_0107d7e0_caller["FUN_0107d7e0"]
    FUN_0107d7e0_caller --> FUN_01022080
    FUN_00d57350_caller["FUN_00d57350"]
    FUN_00d57350_caller --> FUN_01022080
    FUN_01023820_caller["FUN_01023820"]
    FUN_01023820_caller --> FUN_01022080
    FUN_00d57b00_caller["FUN_00d57b00"]
    FUN_00d57b00_caller --> FUN_01022080
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107df40` | `—` | `0x107df40` |
| `FUN_01022810` | `—` | `0x1022810` |
| `FUN_00d56ba0` | `—` | `0xd56ba0` |
| `FUN_01021a70` | `—` | `0x1021a70` |
| `FUN_0107d130` | `—` | `0x107d130` |
| `FUN_0107c1e0` | `—` | `0x107c1e0` |
| `FUN_0107d7e0` | `—` | `0x107d7e0` |
| `FUN_00d57350` | `—` | `0xd57350` |
| `FUN_01023820` | `—` | `0x1023820` |
| `FUN_00d57b00` | `—` | `0xd57b00` |

## Reference Graph

**Incoming:** 71 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xd56da4` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd56e2c` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57014` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd570f0` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5711b` | FUN_00d56ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57554` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd575dc` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd577c4` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd578a0` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd578cb` | FUN_00d57350 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57d06` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57d8e` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd57f76` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd58052` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xd5807d` | FUN_00d57b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021b45` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021b73` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021f3b` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021f69` | FUN_01021a70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10229fa` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022a82` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022c6a` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022d46` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1022d71` | FUN_01022810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10239e7` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023a6f` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023c57` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023d33` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1023d5e` | FUN_01023820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c2b5` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c2e3` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c6ab` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107c6d9` | FUN_0107c1e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d205` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d233` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d5fb` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d629` | FUN_0107d130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107d997` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107da1f` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107dc07` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107dce3` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107dd0e` | FUN_0107d7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e137` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e1bf` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e3a7` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e486` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x107e4b1` | FUN_0107df40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102204e` | FUN_01021a70 | — | DATA | No | Yes |
| `0x107d70e` | FUN_0107d130 | — | DATA | No | Yes |
| `0x107c7be` | FUN_0107c1e0 | — | DATA | No | Yes |
| `0xd56d53` | FUN_00d56ba0 | — | DATA | No | Yes |
| `0xd56ddb` | FUN_00d56ba0 | — | DATA | No | Yes |
| `0xd56fc3` | FUN_00d56ba0 | — | DATA | No | Yes |
| `0xd57503` | FUN_00d57350 | — | DATA | No | Yes |
| `0xd5758b` | FUN_00d57350 | — | DATA | No | Yes |
| `0xd57773` | FUN_00d57350 | — | DATA | No | Yes |
| `0xd57cb5` | FUN_00d57b00 | — | DATA | No | Yes |
| `0xd57d3d` | FUN_00d57b00 | — | DATA | No | Yes |
| `0xd57f25` | FUN_00d57b00 | — | DATA | No | Yes |
| `0x10229a9` | FUN_01022810 | — | DATA | No | Yes |
| `0x1022a31` | FUN_01022810 | — | DATA | No | Yes |
| `0x1022c19` | FUN_01022810 | — | DATA | No | Yes |
| `0x1023996` | FUN_01023820 | — | DATA | No | Yes |
| `0x1023a1e` | FUN_01023820 | — | DATA | No | Yes |
| `0x1023c06` | FUN_01023820 | — | DATA | No | Yes |
| `0x107d946` | FUN_0107d7e0 | — | DATA | No | Yes |
| `0x107d9ce` | FUN_0107d7e0 | — | DATA | No | Yes |
| `0x107dbb6` | FUN_0107d7e0 | — | DATA | No | Yes |
| `0x107e0e6` | FUN_0107df40 | — | DATA | No | Yes |
| `0x107e16e` | FUN_0107df40 | — | DATA | No | Yes |
| `0x107e356` | FUN_0107df40 | — | DATA | No | Yes |
