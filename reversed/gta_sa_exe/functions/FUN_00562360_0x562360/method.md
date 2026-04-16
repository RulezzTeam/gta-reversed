# Function: `FUN_00562360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x562360` |
| **Signature** | `undefined FUN_00562360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x562360\n0x562370"]
    BB1["Block 1\n0x562372\n0x562378"]
    BB2["Block 2\n0x56237a\n0x56237a"]
    BB3["Block 3\n0x56237c\n0x56237f"]
    BB4["Block 4\n0x562381\n0x562381"]
    BB5["Block 5\n0x562388\n0x562388"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x562360 | 0x562370 | 0 | 2 |
| 1 | 0x562372 | 0x562378 | 1 | 2 |
| 2 | 0x56237a | 0x56237a | 1 | 2 |
| 3 | 0x56237c | 0x56237f | 1 | 2 |
| 4 | 0x562381 | 0x562381 | 3 | 1 |
| 5 | 0x562388 | 0x562388 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e230, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00562360["FUN_00562360"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_00562360
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_00562360 -->|"call"| FUN_0056e230_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e230` | `—` | `0x56e230` | `0x562362` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bff6` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
