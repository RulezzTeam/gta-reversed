# Function: `FUN_0148a14c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a14c` |
| **Signature** | `undefined FUN_0148a14c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x148a14c\n0x148a172"]
    BB1["Block 1\n0x148a17e\n0x148a1b3"]
    BB2["Block 2\n0x148a1c6\n0x148a1c6"]
    BB3["Block 3\n0x148a1b5\n0x148a1c4"]
    BB4["Block 4\n0x148a1cd\n0x148a1e6"]
    BB5["Block 5\n0x148a1ec\n0x148a215"]
    BB6["Block 6\n0x148a217\n0x148a222"]
    BB7["Block 7\n0x148a225\n0x148a231"]
    BB8["Block 8\n0x148a233\n0x148a246"]
    BB9["Block 9\n0x148a249\n0x148a24d"]
    BB10["Block 10\n0x148a24f\n0x148a25f"]
    BB11["Block 11\n0x148a261\n0x148a271"]
    BB12["Block 12\n0x148a174\n0x148a179"]
    BB13["Block 13\n0x148a27d\n0x148a28d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a14c | 0x148a172 | 0 | 2 |
| 1 | 0x148a17e | 0x148a1b3 | 1 | 2 |
| 2 | 0x148a1c6 | 0x148a1c6 | 1 | 1 |
| 3 | 0x148a1b5 | 0x148a1c4 | 1 | 1 |
| 4 | 0x148a1cd | 0x148a1e6 | 2 | 2 |
| 5 | 0x148a1ec | 0x148a215 | 1 | 2 |
| 6 | 0x148a217 | 0x148a222 | 1 | 1 |
| 7 | 0x148a225 | 0x148a231 | 2 | 2 |
| 8 | 0x148a233 | 0x148a246 | 1 | 1 |
| 9 | 0x148a249 | 0x148a24d | 2 | 2 |
| 10 | 0x148a24f | 0x148a25f | 1 | 2 |
| 11 | 0x148a261 | 0x148a271 | 1 | 1 |
| 12 | 0x148a174 | 0x148a179 | 1 | 1 |
| 13 | 0x148a27d | 0x148a28d | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_1c` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `piStack_30` | local | 3 |
| `pvStack_10` | local | 14 |
| `pvVar1` | local | 1 |
| `uStack_8` | local | 13 |
| `uStack_c` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (ram, 0x148dbbe, 8) |
| call_arg | callee: (ram, 0x148a6ac, 8) |
| call_arg | callee: (ram, 0x148a29c, 8) |
| call_arg | callee: (ram, 0x148a2ac, 8) |
| call_arg | callee: (ram, 0x148541c, 8) |
| call_arg | callee: (ram, 0x148541c, 8) |
| call_arg | callee: (ram, 0x148a30c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148a14c["FUN_0148a14c"]
    FUN_014898fc_caller["FUN_014898fc"]
    FUN_014898fc_caller --> FUN_0148a14c
    operator_new_callee["operator_new"]
    FUN_0148a14c -->|"call"| operator_new_callee
    FUN_0148a6ac_callee["FUN_0148a6ac"]
    FUN_0148a14c -->|"call"| FUN_0148a6ac_callee
    FUN_0148a29c_callee["FUN_0148a29c"]
    FUN_0148a14c -->|"call"| FUN_0148a29c_callee
    FUN_0148a2ac_callee["FUN_0148a2ac"]
    FUN_0148a14c -->|"call"| FUN_0148a2ac_callee
    FUN_0148541c_callee["FUN_0148541c"]
    FUN_0148a14c -->|"call"| FUN_0148541c_callee
    FUN_0148541c_callee["FUN_0148541c"]
    FUN_0148a14c -->|"call"| FUN_0148541c_callee
    FUN_0148a30c_callee["FUN_0148a30c"]
    FUN_0148a14c -->|"call"| FUN_0148a30c_callee
    None_callee[""]
    FUN_0148a14c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148a14c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014898fc` | `—` | `0x14898fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x148dbbe` | `0x148a19e` | No | No |  |
| `FUN_0148a6ac` | `—` | `0x148a6ac` | `0x148a1bc` | No | No |  |
| `FUN_0148a29c` | `—` | `0x148a29c` | `0x148a1f6` | No | No |  |
| `FUN_0148a2ac` | `—` | `0x148a2ac` | `0x148a1fe` | No | No |  |
| `FUN_0148541c` | `—` | `0x148541c` | `0x148a209` | No | No |  |
| `FUN_0148541c` | `—` | `0x148541c` | `0x148a21d` | No | No |  |
| `FUN_0148a30c` | `—` | `0x148a30c` | `0x148a228` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148a244` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148a26b` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1489910` | FUN_014898fc | — | UNCONDITIONAL_CALL | Yes | Yes |
