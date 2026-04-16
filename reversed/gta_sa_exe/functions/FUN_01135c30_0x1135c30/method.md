# Function: `FUN_01135c30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1135c30` |
| **Signature** | `undefined FUN_01135c30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x1135c30\n0x1135cc7"]
    BB1["Block 1\n0x1135cce\n0x1135ce9"]
    BB2["Block 2\n0x1135cf0\n0x1135d09"]
    BB3["Block 3\n0x1135d10\n0x1135d22"]
    BB4["Block 4\n0x1135d31\n0x1135d46"]
    BB5["Block 5\n0x1135d55\n0x1135d65"]
    BB6["Block 6\n0x1135d80\n0x1135da5"]
    BB7["Block 7\n0x1135da7\n0x1135daf"]
    BB8["Block 8\n0x1135db1\n0x1135dc1"]
    BB9["Block 9\n0x1135dc3\n0x1135dfb"]
    BB10["Block 10\n0x1135d67\n0x1135d7b"]
    BB11["Block 11\n0x1135d48\n0x1135d50"]
    BB12["Block 12\n0x1135d24\n0x1135d2c"]
    BB13["Block 13\n0x1135e02\n0x1135e0e"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB13
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"fallthrough"| BB13
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1135c30 | 0x1135cc7 | 0 | 2 |
| 1 | 0x1135cce | 0x1135ce9 | 1 | 2 |
| 2 | 0x1135cf0 | 0x1135d09 | 1 | 2 |
| 3 | 0x1135d10 | 0x1135d22 | 1 | 2 |
| 4 | 0x1135d31 | 0x1135d46 | 1 | 2 |
| 5 | 0x1135d55 | 0x1135d65 | 1 | 2 |
| 6 | 0x1135d80 | 0x1135da5 | 1 | 2 |
| 7 | 0x1135da7 | 0x1135daf | 1 | 2 |
| 8 | 0x1135db1 | 0x1135dc1 | 2 | 1 |
| 9 | 0x1135dc3 | 0x1135dfb | 1 | 1 |
| 10 | 0x1135d67 | 0x1135d7b | 1 | 1 |
| 11 | 0x1135d48 | 0x1135d50 | 1 | 1 |
| 12 | 0x1135d24 | 0x1135d2c | 1 | 1 |
| 13 | 0x1135e02 | 0x1135e0e | 8 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 1 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piVar3` | local | 1 |
| `psVar2` | local | 1 |
| `puStack_10` | local | 14 |
| `puStack_c` | local | 14 |
| `pvStack_14` | local | 14 |
| `uStack_8` | local | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint * |
| parameter | param_3 | void * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x155765a, 4) |
| call_arg | callee: (ram, 0x1557732, 4) |
| call_arg | callee: (ram, 0x155772e, 4) |
| call_arg | callee: (ram, 0x1557656, 4) |
| call_arg | callee: (ram, 0x1557656, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x1557656, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x1557656, 4) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x1557656, 4) |
| call_arg | callee: (ram, 0x1135e10, 8) |
| call_arg | callee: (ram, 0x1135e54, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01135c30["FUN_01135c30"]
    FUN_01135e70_caller["FUN_01135e70"]
    FUN_01135e70_caller --> FUN_01135c30
    None_callee[""]
    FUN_01135c30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01135c30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01135c30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01135c30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01135c30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01135c30 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01135c30 --->|"indirect"| None_callee
    _memset_callee["_memset"]
    FUN_01135c30 -->|"call"| _memset_callee
    _memcpy_callee["_memcpy"]
    FUN_01135c30 -->|"call"| _memcpy_callee
    None_callee[""]
    FUN_01135c30 --->|"indirect"| None_callee
    FUN_01135e10_callee["FUN_01135e10"]
    FUN_01135c30 -->|"call"| FUN_01135e10_callee
    FUN_01135e54_callee["FUN_01135e54"]
    FUN_01135c30 -->|"call"| FUN_01135e54_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01135e70` | `—` | `0x1135e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x155765a, 4)` | `—` | `(ram, 0x155765a, 4)` | `0x1135cba` | Yes | No |  |
| `(ram, 0x1557732, 4)` | `—` | `(ram, 0x1557732, 4)` | `0x1135cdc` | Yes | No |  |
| `(ram, 0x155772e, 4)` | `—` | `(ram, 0x155772e, 4)` | `0x1135cfc` | Yes | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0x1135d26` | Yes | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0x1135d4a` | Yes | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0x1135d75` | Yes | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0x1135dbb` | Yes | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1135dcf` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1135de3` | No | No |  |
| `(ram, 0x1557656, 4)` | `—` | `(ram, 0x1557656, 4)` | `0x1135df5` | Yes | No |  |
| `FUN_01135e10` | `—` | `0x1135e10` | `0x1135e09` | No | No |  |
| `FUN_01135e54` | `—` | `0x1135e54` | `0x1135e0e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1135f0c` | FUN_01135e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
