# Function: `FUN_007f08a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f08a0` |
| **Signature** | `undefined FUN_007f08a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7f08a0\n0x7f08a7"]
    BB1["Block 1\n0x7f08a9\n0x7f08b1"]
    BB2["Block 2\n0x7f08b1\n0x7f08b1"]
    BB3["Block 3\n0x7f08b4\n0x7f08c7"]
    BB4["Block 4\n0x7f08ca\n0x7f08dd"]
    BB5["Block 5\n0x7f08df\n0x7f08ed"]
    BB6["Block 6\n0x7f08f0\n0x7f0906"]
    BB7["Block 7\n0x7f0909\n0x7f090f"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB2
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f08a0 | 0x7f08a7 | 0 | 2 |
| 1 | 0x7f08a9 | 0x7f08b1 | 1 | 1 |
| 2 | 0x7f08b1 | 0x7f08b1 | 2 | 2 |
| 3 | 0x7f08b4 | 0x7f08c7 | 1 | 1 |
| 4 | 0x7f08ca | 0x7f08dd | 1 | 2 |
| 5 | 0x7f08df | 0x7f08ed | 1 | 1 |
| 6 | 0x7f08f0 | 0x7f0906 | 2 | 1 |
| 7 | 0x7f0909 | 0x7f090f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f0830, 8) |
| call_arg | callee: (ram, 0x808740, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f08a0["FUN_007f08a0"]
    FUN_00807970_caller["FUN_00807970"]
    FUN_00807970_caller --> FUN_007f08a0
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_007f08a0
    FUN_0074a310_caller["FUN_0074a310"]
    FUN_0074a310_caller --> FUN_007f08a0
    FUN_00749520_caller["FUN_00749520"]
    FUN_00749520_caller --> FUN_007f08a0
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_007f08a0
    FUN_007f0830_callee["FUN_007f0830"]
    FUN_007f08a0 -->|"call"| FUN_007f0830_callee
    FUN_00808740_callee["FUN_00808740"]
    FUN_007f08a0 -->|"call"| FUN_00808740_callee
    None_callee[""]
    FUN_007f08a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00807970` | `—` | `0x807970` |
| `FUN_00749f70` | `—` | `0x749f70` |
| `FUN_0074a310` | `—` | `0x74a310` |
| `FUN_00749520` | `—` | `0x749520` |
| `FUN_0074b420` | `—` | `0x74b420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0830` | `—` | `0x7f0830` | `0x7f08bb` | No | No |  |
| `FUN_00808740` | `—` | `0x808740` | `0x7f08d0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f0900` | Yes | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74a45d` | FUN_0074a310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b54c` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b603` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b825` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74bc3c` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807bc5` | FUN_00807970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74a175` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74966d` | FUN_00749520 | — | UNCONDITIONAL_CALL | Yes | Yes |
