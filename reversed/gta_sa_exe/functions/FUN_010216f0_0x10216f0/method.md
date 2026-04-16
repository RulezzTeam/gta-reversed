# Function: `FUN_010216f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10216f0` |
| **Signature** | `undefined FUN_010216f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x10216f0\n0x102174a"]
    BB1["Block 1\n0x1021753\n0x102177c"]
    BB2["Block 2\n0x1021785\n0x10217bf"]
    BB3["Block 3\n0x10217d4\n0x10217d4"]
    BB4["Block 4\n0x10217c1\n0x10217d2"]
    BB5["Block 5\n0x10217de\n0x102180a"]
    BB6["Block 6\n0x1021821\n0x1021829"]
    BB7["Block 7\n0x102180c\n0x102181f"]
    BB8["Block 8\n0x102182c\n0x1021832"]
    BB9["Block 9\n0x102188d\n0x10218c1"]
    BB10["Block 10\n0x10218c3\n0x10218d6"]
    BB11["Block 11\n0x10218e2\n0x10218e2"]
    BB12["Block 12\n0x1021834\n0x1021868"]
    BB13["Block 13\n0x102186a\n0x102187d"]
    BB14["Block 14\n0x1021889\n0x102188b"]
    BB15["Block 15\n0x102177e\n0x1021780"]
    BB16["Block 16\n0x102174c\n0x102174e"]
    BB17["Block 17\n0x10218e4\n0x10218f1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB16
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB15
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB17
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10216f0 | 0x102174a | 0 | 2 |
| 1 | 0x1021753 | 0x102177c | 1 | 2 |
| 2 | 0x1021785 | 0x10217bf | 1 | 2 |
| 3 | 0x10217d4 | 0x10217d4 | 1 | 1 |
| 4 | 0x10217c1 | 0x10217d2 | 1 | 1 |
| 5 | 0x10217de | 0x102180a | 2 | 2 |
| 6 | 0x1021821 | 0x1021829 | 1 | 1 |
| 7 | 0x102180c | 0x102181f | 1 | 1 |
| 8 | 0x102182c | 0x1021832 | 2 | 2 |
| 9 | 0x102188d | 0x10218c1 | 1 | 2 |
| 10 | 0x10218c3 | 0x10218d6 | 1 | 1 |
| 11 | 0x10218e2 | 0x10218e2 | 2 | 1 |
| 12 | 0x1021834 | 0x1021868 | 1 | 2 |
| 13 | 0x102186a | 0x102187d | 1 | 1 |
| 14 | 0x1021889 | 0x102188b | 2 | 1 |
| 15 | 0x102177e | 0x1021780 | 1 | 1 |
| 16 | 0x102174c | 0x102174e | 1 | 1 |
| 17 | 0x10218e4 | 0x10218f1 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 1 |
| `cStack_2d` | local | 7 |
| `iStack_14` | local | 9 |
| `iStack_d8` | local | 3 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcStack_2c` | local | 17 |
| `puStack_c` | local | 18 |
| `pvStack_10` | local | 21 |
| `pvStack_18` | local | 13 |
| `pvVar3` | local | 1 |
| `uStack_8` | local | 19 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1134cb0, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0xf73370, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x10932f0, 8) |
| call_arg | callee: (ram, 0x115c14d, 8) |
| call_arg | callee: (ram, 0x1021470, 8) |
| call_arg | callee: (ram, 0x10214a0, 8) |
| call_arg | callee: (ram, 0x1168fb0, 8) |
| call_arg | callee: (ram, 0x1168d50, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| call_arg | callee: (ram, 0x1021550, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| call_arg | callee: (ram, 0x1021550, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010216f0["FUN_010216f0"]
    FUN_01021900_caller["FUN_01021900"]
    FUN_01021900_caller --> FUN_010216f0
    FUN_010216d0_caller["FUN_010216d0"]
    FUN_010216d0_caller --> FUN_010216f0
    FUN_01134cb0_callee["FUN_01134cb0"]
    FUN_010216f0 -->|"call"| FUN_01134cb0_callee
    _strlen_callee["_strlen"]
    FUN_010216f0 -->|"call"| _strlen_callee
    _memcmp_callee["_memcmp"]
    FUN_010216f0 -->|"call"| _memcmp_callee
    FUN_00f73370_callee["FUN_00f73370"]
    FUN_010216f0 -->|"call"| FUN_00f73370_callee
    operator_new_callee["operator_new"]
    FUN_010216f0 -->|"call"| operator_new_callee
    FUN_010932f0_callee["FUN_010932f0"]
    FUN_010216f0 -->|"call"| FUN_010932f0_callee
    operator_new_callee["operator_new"]
    FUN_010216f0 -->|"call"| operator_new_callee
    FUN_01021470_callee["FUN_01021470"]
    FUN_010216f0 -->|"call"| FUN_01021470_callee
    FUN_010214a0_callee["FUN_010214a0"]
    FUN_010216f0 -->|"call"| FUN_010214a0_callee
    FUN_01168fb0_callee["FUN_01168fb0"]
    FUN_010216f0 -->|"call"| FUN_01168fb0_callee
    FUN_01168d50_callee["FUN_01168d50"]
    FUN_010216f0 -->|"call"| FUN_01168d50_callee
    _free_callee["_free"]
    FUN_010216f0 -->|"call"| _free_callee
    FUN_01021550_callee["FUN_01021550"]
    FUN_010216f0 -->|"call"| FUN_01021550_callee
    _free_callee["_free"]
    FUN_010216f0 -->|"call"| _free_callee
    FUN_01021550_callee["FUN_01021550"]
    FUN_010216f0 -->|"call"| FUN_01021550_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01021900` | `—` | `0x1021900` |
| `FUN_010216d0` | `—` | `0x10216d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01134cb0` | `—` | `0x1134cb0` | `0x102171f` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x102172e` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0x1021740` | No | No |  |
| `FUN_00f73370` | `—` | `0xf73370` | `0x1021756` | No | No |  |
| `operator_new` | `—` | `0x115cedd` | `0x1021761` | No | Yes | operator_new |
| `FUN_010932f0` | `—` | `0x10932f0` | `0x1021799` | No | No |  |
| `operator_new` | `—` | `0x115c14d` | `0x10217a3` | No | No |  |
| `FUN_01021470` | `—` | `0x1021470` | `0x10217c7` | No | No |  |
| `FUN_010214a0` | `—` | `0x10214a0` | `0x1021801` | No | No |  |
| `FUN_01168fb0` | `—` | `0x1168fb0` | `0x1021817` | No | No |  |
| `FUN_01168d50` | `—` | `0x1168d50` | `0x1021824` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x1021844` | No | Yes | _free |
| `FUN_01021550` | `—` | `0x1021550` | `0x1021872` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0x102189d` | No | Yes | _free |
| `FUN_01021550` | `—` | `0x1021550` | `0x10218cb` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10216e5` | FUN_010216d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1021907` | FUN_01021900 | — | UNCONDITIONAL_CALL | Yes | Yes |
