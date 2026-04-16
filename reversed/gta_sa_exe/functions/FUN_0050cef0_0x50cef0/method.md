# Function: `FUN_0050cef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50cef0` |
| **Signature** | `undefined FUN_0050cef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x50cef0\n0x50cf0e"]
    BB1["Block 1\n0x50cf14\n0x50cf23"]
    BB2["Block 2\n0x50cf25\n0x50cf2f"]
    BB3["Block 3\n0x50cf31\n0x50cf36"]
    BB4["Block 4\n0x50cf38\n0x50cf62"]
    BB5["Block 5\n0x50cf72\n0x50cf78"]
    BB6["Block 6\n0x50cf64\n0x50cf70"]
    BB7["Block 7\n0x50cf7e\n0x50cf94"]
    BB8["Block 8\n0x50cf96\n0x50cf98"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50cef0 | 0x50cf0e | 0 | 2 |
| 1 | 0x50cf14 | 0x50cf23 | 1 | 2 |
| 2 | 0x50cf25 | 0x50cf2f | 1 | 2 |
| 3 | 0x50cf31 | 0x50cf36 | 1 | 2 |
| 4 | 0x50cf38 | 0x50cf62 | 1 | 2 |
| 5 | 0x50cf72 | 0x50cf78 | 1 | 1 |
| 6 | 0x50cf64 | 0x50cf70 | 1 | 1 |
| 7 | 0x50cf7e | 0x50cf94 | 2 | 1 |
| 8 | 0x50cf96 | 0x50cf98 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6010a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050cef0["FUN_0050cef0"]
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_0050cef0
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_0050cef0
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_0050cef0
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_0050cef0 -->|"call"| FUN_006010a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_00468560` | `—` | `0x468560` |
| `FUN_00521500` | `—` | `0x521500` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x50cf1c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52318b` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5219fd` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4686cc` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
