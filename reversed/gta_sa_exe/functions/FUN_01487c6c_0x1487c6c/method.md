# Function: `FUN_01487c6c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1487c6c` |
| **Signature** | `undefined FUN_01487c6c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x1487c6c\n0x1487c7c"]
    BB1["Block 1\n0x1487c80\n0x1487c87"]
    BB2["Block 2\n0x1487c89\n0x1487c8d"]
    BB3["Block 3\n0x1487c9a\n0x1487c9a"]
    BB4["Block 4\n0x1487c8f\n0x1487c98"]
    BB5["Block 5\n0x1487ca1\n0x1487cad"]
    BB6["Block 6\n0x1487cb4\n0x1487cbb"]
    BB7["Block 7\n0x1487cbd\n0x1487ccc"]
    BB8["Block 8\n0x1487ccf\n0x1487cdd"]
    BB9["Block 9\n0x1487ce4\n0x1487ce7"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1487c6c | 0x1487c7c | 0 | 2 |
| 1 | 0x1487c80 | 0x1487c87 | 1 | 2 |
| 2 | 0x1487c89 | 0x1487c8d | 1 | 2 |
| 3 | 0x1487c9a | 0x1487c9a | 1 | 1 |
| 4 | 0x1487c8f | 0x1487c98 | 1 | 1 |
| 5 | 0x1487ca1 | 0x1487cad | 2 | 1 |
| 6 | 0x1487cb4 | 0x1487cbb | 2 | 2 |
| 7 | 0x1487cbd | 0x1487ccc | 1 | 1 |
| 8 | 0x1487ccf | 0x1487cdd | 2 | 1 |
| 9 | 0x1487ce4 | 0x1487ce7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1487d0c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x1487cec, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01487c6c["FUN_01487c6c"]
    FUN_01487bcc_caller["FUN_01487bcc"]
    FUN_01487bcc_caller --> FUN_01487c6c
    FUN_0148b0fc_caller["FUN_0148b0fc"]
    FUN_0148b0fc_caller --> FUN_01487c6c
    AtlCallTermFunc_callee["AtlCallTermFunc"]
    FUN_01487c6c -->|"call"| AtlCallTermFunc_callee
    None_callee[""]
    FUN_01487c6c --->|"indirect"| None_callee
    FUN_01487cec_callee["FUN_01487cec"]
    FUN_01487c6c -->|"call"| FUN_01487cec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01487bcc` | `—` | `0x1487bcc` |
| `FUN_0148b0fc` | `—` | `0x148b0fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AtlCallTermFunc` | `ATL` | `0x1487d0c` | `0x1487ca5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1487ccc` | Yes | No |  |
| `FUN_01487cec` | `—` | `0x1487cec` | `0x1487cd5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1487c5d` | FUN_01487bcc | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148b106` | FUN_0148b0fc | — | UNCONDITIONAL_CALL | Yes | Yes |
