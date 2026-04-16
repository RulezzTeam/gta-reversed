# Function: `FUN_0068a178`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68a178` |
| **Signature** | `undefined FUN_0068a178(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x68a178\n0x68a17a"]
    BB1["Block 1\n0x68a17c\n0x68a18a"]
    BB2["Block 2\n0x68a18c\n0x68a191"]
    BB3["Block 3\n0x68a193\n0x68a1ac"]
    BB4["Block 4\n0x68a1af\n0x68a1b3"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68a178 | 0x68a17a | 0 | 2 |
| 1 | 0x68a17c | 0x68a18a | 1 | 2 |
| 2 | 0x68a18c | 0x68a191 | 1 | 2 |
| 3 | 0x68a193 | 0x68a1ac | 2 | 1 |
| 4 | 0x68a1af | 0x68a1b3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `in_EAX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x55c990, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0068a178["FUN_0068a178"]
    FUN_00401def_caller["FUN_00401def"]
    FUN_00401def_caller --> FUN_0068a178
    FUN_0055c990_callee["FUN_0055c990"]
    FUN_0068a178 -->|"call"| FUN_0055c990_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401def` | `—` | `0x401def` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0055c990` | `—` | `0x55c990` | `0x68a1a7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401df5` | FUN_00401def | — | UNCONDITIONAL_CALL | Yes | Yes |
