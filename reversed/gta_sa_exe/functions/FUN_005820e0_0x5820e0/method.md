# Function: `FUN_005820e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5820e0` |
| **Signature** | `undefined FUN_005820e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5820e0\n0x58212b"]
    BB1["Block 1\n0x582130\n0x58215e"]
    BB2["Block 2\n0x582160\n0x58216b"]
    BB3["Block 3\n0x582170\n0x5821ad"]
    BB4["Block 4\n0x5821b1\n0x5821b6"]
    BB5["Block 5\n0x5821b8\n0x5821c4"]
    BB6["Block 6\n0x5821c6\n0x5821d1"]
    BB7["Block 7\n0x5821d3\n0x5821e1"]
    BB8["Block 8\n0x5821e3\n0x5821eb"]
    BB9["Block 9\n0x5821ed\n0x5821f8"]
    BB10["Block 10\n0x5821fa\n0x5821ff"]
    BB11["Block 11\n0x582201\n0x582201"]
    BB12["Block 12\n0x582206\n0x582212"]
    BB13["Block 13\n0x582214\n0x58221a"]
    BB14["Block 14\n0x58221c\n0x582221"]
    BB15["Block 15\n0x582227\n0x582265"]
    BB16["Block 16\n0x582267\n0x58226c"]
    BB17["Block 17\n0x582272\n0x5822a8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB4
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5820e0 | 0x58212b | 0 | 1 |
| 1 | 0x582130 | 0x58215e | 2 | 2 |
| 2 | 0x582160 | 0x58216b | 1 | 1 |
| 3 | 0x582170 | 0x5821ad | 2 | 1 |
| 4 | 0x5821b1 | 0x5821b6 | 2 | 2 |
| 5 | 0x5821b8 | 0x5821c4 | 1 | 2 |
| 6 | 0x5821c6 | 0x5821d1 | 1 | 2 |
| 7 | 0x5821d3 | 0x5821e1 | 1 | 2 |
| 8 | 0x5821e3 | 0x5821eb | 1 | 2 |
| 9 | 0x5821ed | 0x5821f8 | 1 | 2 |
| 10 | 0x5821fa | 0x5821ff | 1 | 2 |
| 11 | 0x582201 | 0x582201 | 1 | 1 |
| 12 | 0x582206 | 0x582212 | 8 | 2 |
| 13 | 0x582214 | 0x58221a | 1 | 2 |
| 14 | 0x58221c | 0x582221 | 1 | 2 |
| 15 | 0x582227 | 0x582265 | 2 | 1 |
| 16 | 0x582267 | 0x58226c | 2 | 2 |
| 17 | 0x582272 | 0x5822a8 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_11f` | local | 4 |
| `bStack_120` | local | 4 |
| `bVar2` | local | 4 |
| `bVar3` | local | 3 |
| `bVar6` | local | 3 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `pbVar4` | local | 1 |
| `pbVar7` | local | 6 |
| `puStack_8` | local | 16 |
| `pvStack_c` | local | 16 |
| `uStack_10f` | local | 1 |
| `uStack_110` | local | 1 |
| `uStack_112` | local | 1 |
| `uStack_118` | local | 3 |
| `uStack_11c` | local | 1 |
| `uStack_4` | local | 18 |
| `uVar1` | local | 1 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821d30, 8) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x821e02, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005820e0["FUN_005820e0"]
    FUN_00582300_caller["FUN_00582300"]
    FUN_00582300_caller --> FUN_005820e0
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_005820e0 -->|"call"| _eh_vector_constructor_iterator__callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_005820e0 -->|"call"| FUN_007170c0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_005820e0 -->|"call"| FUN_007170c0_callee
    _eh_vector_destructor_iterator__callee["`eh_vector_destructor_iterator'"]
    FUN_005820e0 -->|"call"| _eh_vector_destructor_iterator__callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00582300` | `—` | `0x582300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x582112` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x58213f` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x582196` | No | No |  |
| ``eh_vector_destructor_iterator'` | `—` | `0x821e02` | `0x58228b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x582402` | FUN_00582300 | — | UNCONDITIONAL_CALL | Yes | Yes |
