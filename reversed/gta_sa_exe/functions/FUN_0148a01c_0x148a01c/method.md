# Function: `FUN_0148a01c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148a01c` |
| **Signature** | `undefined FUN_0148a01c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x148a01c\n0x148a026"]
    BB1["Block 1\n0x148a028\n0x148a02c"]
    BB2["Block 2\n0x148a02e\n0x148a033"]
    BB3["Block 3\n0x148a038\n0x148a03c"]
    BB4["Block 4\n0x148a048\n0x148a05c"]
    BB5["Block 5\n0x148a085\n0x148a08c"]
    BB6["Block 6\n0x148a092\n0x148a0a4"]
    BB7["Block 7\n0x148a0a6\n0x148a0ba"]
    BB8["Block 8\n0x148a0bc\n0x148a0c3"]
    BB9["Block 9\n0x148a0c5\n0x148a132"]
    BB10["Block 10\n0x148a0e9\n0x148a109"]
    BB11["Block 11\n0x148a12f\n0x148a132"]
    BB12["Block 12\n0x148a10b\n0x148a10f"]
    BB13["Block 13\n0x148a111\n0x148a115"]
    BB14["Block 14\n0x148a12f\n0x148a132"]
    BB15["Block 15\n0x148a11c\n0x148a125"]
    BB16["Block 16\n0x148a12a\n0x148a12a"]
    BB17["Block 17\n0x148a05e\n0x148a080"]
    BB18["Block 18\n0x148a03e\n0x148a043"]
    BB19["Block 19\n0x148a12f\n0x148a132"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB19
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB19
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB19
    BB15 -->|"fallthrough"| BB5
    BB16 -->|"fallthrough"| BB19
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148a01c | 0x148a026 | 0 | 2 |
| 1 | 0x148a028 | 0x148a02c | 1 | 2 |
| 2 | 0x148a02e | 0x148a033 | 2 | 1 |
| 3 | 0x148a038 | 0x148a03c | 1 | 2 |
| 4 | 0x148a048 | 0x148a05c | 1 | 2 |
| 5 | 0x148a085 | 0x148a08c | 2 | 2 |
| 6 | 0x148a092 | 0x148a0a4 | 1 | 2 |
| 7 | 0x148a0a6 | 0x148a0ba | 1 | 2 |
| 8 | 0x148a0bc | 0x148a0c3 | 2 | 2 |
| 9 | 0x148a0c5 | 0x148a132 | 1 | 0 |
| 10 | 0x148a0e9 | 0x148a109 | 1 | 2 |
| 11 | 0x148a12f | 0x148a132 | 1 | 0 |
| 12 | 0x148a10b | 0x148a10f | 1 | 2 |
| 13 | 0x148a111 | 0x148a115 | 1 | 2 |
| 14 | 0x148a12f | 0x148a132 | 1 | 0 |
| 15 | 0x148a11c | 0x148a125 | 3 | 1 |
| 16 | 0x148a12a | 0x148a12a | 1 | 1 |
| 17 | 0x148a05e | 0x148a080 | 1 | 1 |
| 18 | 0x148a03e | 0x148a043 | 1 | 1 |
| 19 | 0x148a12f | 0x148a132 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 7 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `piVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |
| parameter | param_3 | _GUID * |
| parameter | param_4 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x1489d7c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (ram, 0x1487f2c, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148a01c["FUN_0148a01c"]
    FUN_01489fec_caller["FUN_01489fec"]
    FUN_01489fec_caller --> FUN_0148a01c
    InlineIsEqualUnknown_callee["InlineIsEqualUnknown"]
    FUN_0148a01c -->|"call"| InlineIsEqualUnknown_callee
    None_callee[""]
    FUN_0148a01c --->|"indirect"| None_callee
    FID_conflict__AfxIsEqualGUID_callee["FID_conflict:_AfxIsEqualGUID"]
    FUN_0148a01c -->|"call"| FID_conflict__AfxIsEqualGUID_callee
    None_callee[""]
    FUN_0148a01c --->|"indirect"| None_callee
    None_callee[""]
    FUN_0148a01c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01489fec` | `—` | `0x1489fec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InlineIsEqualUnknown` | `ATL` | `0x1489d7c` | `0x148a055` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148a073` | Yes | No |  |
| `FID_conflict:_AfxIsEqualGUID` | `—` | `0x1487f2c` | `0x148a0b0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148a0da` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x148a0ff` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148a000` | FUN_01489fec | — | UNCONDITIONAL_CALL | Yes | Yes |
