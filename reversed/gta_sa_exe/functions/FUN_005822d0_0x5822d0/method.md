# Function: `FUN_005822d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5822d0` |
| **Signature** | `undefined FUN_005822d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5822d0\n0x5822d1"]
    BB1["Block 1\n0x5822d3\n0x5822db"]
    BB2["Block 2\n0x5822dd\n0x5822e3"]
    BB3["Block 3\n0x5822e6\n0x5822ea"]
    BB4["Block 4\n0x5822ec\n0x5822f4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5822d0 | 0x5822d1 | 0 | 1 |
| 1 | 0x5822d3 | 0x5822db | 2 | 2 |
| 2 | 0x5822dd | 0x5822e3 | 1 | 1 |
| 3 | 0x5822e6 | 0x5822ea | 2 | 2 |
| 4 | 0x5822ec | 0x5822f4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x580750, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005822d0["FUN_005822d0"]
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_005822d0
    FUN_00580750_callee["FUN_00580750"]
    FUN_005822d0 -->|"call"| FUN_00580750_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00580750` | `—` | `0x580750` | `0x5822de` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bddc` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
