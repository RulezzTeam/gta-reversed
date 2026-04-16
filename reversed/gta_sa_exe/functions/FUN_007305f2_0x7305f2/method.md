# Function: `FUN_007305f2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7305f2` |
| **Signature** | `undefined FUN_007305f2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7305f2\n0x7305fa"]
    BB1["Block 1\n0x730600\n0x730602"]
    BB2["Block 2\n0x730652\n0x730656"]
    BB3["Block 3\n0x730604\n0x730613"]
    BB4["Block 4\n0x730615\n0x730628"]
    BB5["Block 5\n0x730641\n0x730641"]
    BB6["Block 6\n0x73062a\n0x73063f"]
    BB7["Block 7\n0x730642\n0x730650"]
    BB8["Block 8\n0x730652\n0x730656"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7305f2 | 0x7305fa | 0 | 1 |
| 1 | 0x730600 | 0x730602 | 2 | 2 |
| 2 | 0x730652 | 0x730656 | 1 | 0 |
| 3 | 0x730604 | 0x730613 | 1 | 2 |
| 4 | 0x730615 | 0x730628 | 1 | 2 |
| 5 | 0x730641 | 0x730641 | 2 | 1 |
| 6 | 0x73062a | 0x73063f | 1 | 1 |
| 7 | 0x730642 | 0x730650 | 2 | 2 |
| 8 | 0x730652 | 0x730656 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `in_EDX` | local | 5 |
| `piVar1` | local | 1 |
| `unaff_EDI` | local | 5 |
| `unaff_ESI` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007305f2["FUN_007305f2"]
    FUN_0040a16b_caller["FUN_0040a16b"]
    FUN_0040a16b_caller --> FUN_007305f2
    None_callee[""]
    FUN_007305f2 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a16b` | `—` | `0x40a16b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x73062d` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a17c` | FUN_0040a16b | — | UNCONDITIONAL_CALL | Yes | Yes |
