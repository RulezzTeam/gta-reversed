# Function: `FUN_00620660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620660` |
| **Signature** | `undefined FUN_00620660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x620660\n0x620678"]
    BB1["Block 1\n0x62067a\n0x62067c"]
    BB2["Block 2\n0x62067e\n0x62067f"]
    BB3["Block 3\n0x620684\n0x620688"]
    BB4["Block 4\n0x62068a\n0x62068d"]
    BB5["Block 5\n0x620692\n0x620697"]
    BB6["Block 6\n0x620699\n0x620699"]
    BB7["Block 7\n0x62069d\n0x6206a2"]
    BB8["Block 8\n0x6206a8\n0x6206ad"]
    BB9["Block 9\n0x62074c\n0x62077c"]
    BB10["Block 10\n0x6206b3\n0x620749"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620660 | 0x620678 | 0 | 2 |
| 1 | 0x62067a | 0x62067c | 1 | 2 |
| 2 | 0x62067e | 0x62067f | 1 | 1 |
| 3 | 0x620684 | 0x620688 | 2 | 2 |
| 4 | 0x62068a | 0x62068d | 1 | 1 |
| 5 | 0x620692 | 0x620697 | 3 | 2 |
| 6 | 0x620699 | 0x620699 | 1 | 1 |
| 7 | 0x62069d | 0x6206a2 | 2 | 2 |
| 8 | 0x6206a8 | 0x6206ad | 1 | 2 |
| 9 | 0x62074c | 0x62077c | 2 | 0 |
| 10 | 0x6206b3 | 0x620749 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_3 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00620660["FUN_00620660"]
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_00620660
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00620660 -->|"call"| FUN_00571a00_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00620660 -->|"call"| FUN_00571b70_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00620660 -->|"call"| FUN_004cebe0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_00620660 -->|"call"| FUN_004d4610_callee
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_00620660 -->|"call"| FUN_004cebe0_callee
    _rand_callee["_rand"]
    FUN_00620660 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_00620660 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00620660 -->|"call"| FUN_00821b40_callee
    _rand_callee["_rand"]
    FUN_00620660 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00620660 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c0170` | `—` | `0x4c0170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x62067f` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x62068d` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x6206ba` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x6206d0` | No | No |  |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x6206e3` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x6206e8` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x620719` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x620737` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x62074c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x62076a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c05ed` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
