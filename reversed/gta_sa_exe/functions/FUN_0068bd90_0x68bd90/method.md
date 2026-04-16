# Function: `FUN_0068bd90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68bd90` |
| **Signature** | `undefined FUN_0068bd90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x68bd90\n0x68bd9c"]
    BB1["Block 1\n0x68bdaf\n0x68bdaf"]
    BB2["Block 2\n0x68bd9e\n0x68bdaa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68bd90 | 0x68bd9c | 0 | 2 |
| 1 | 0x68bdaf | 0x68bdaf | 1 | 0 |
| 2 | 0x68bd9e | 0x68bdaa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x562c10, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0068bd90["FUN_0068bd90"]
    FUN_0068bdc0_caller["FUN_0068bdc0"]
    FUN_0068bdc0_caller --> FUN_0068bd90
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0068bd90 -->|"call"| FUN_0056e210_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0068bd90 -->|"call"| FUN_0056e230_callee
    FUN_00562c10_callee["FUN_00562c10"]
    FUN_0068bd90 -->|"call"| FUN_00562c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068bdc0` | `—` | `0x68bdc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x68bd92` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x68bda0` | No | No |  |
| `FUN_00562c10` | `—` | `0x562c10` | `0x68bdaa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68be56` | FUN_0068bdc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
