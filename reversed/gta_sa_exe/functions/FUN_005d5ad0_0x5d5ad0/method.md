# Function: `FUN_005d5ad0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5ad0` |
| **Signature** | `undefined FUN_005d5ad0(void)` |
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
    BB0["Block 0\n0x5d5ad0\n0x5d5ad1"]
    BB1["Block 1\n0x5d5ad6\n0x5d5ada"]
    BB2["Block 2\n0x5d5adc\n0x5d5ae5"]
    BB3["Block 3\n0x5d5aeb\n0x5d5af4"]
    BB4["Block 4\n0x5d5af6\n0x5d5af7"]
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
| 0 | 0x5d5ad0 | 0x5d5ad1 | 0 | 1 |
| 1 | 0x5d5ad6 | 0x5d5ada | 2 | 2 |
| 2 | 0x5d5adc | 0x5d5ae5 | 1 | 1 |
| 3 | 0x5d5aeb | 0x5d5af4 | 2 | 2 |
| 4 | 0x5d5af6 | 0x5d5af7 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f3820, 8) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x5da130, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d5ad0["FUN_005d5ad0"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_005d5ad0
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_005d5ad0 -->|"call"| FUN_007f3820_callee
    FUN_005da130_callee["FUN_005da130"]
    FUN_005d5ad0 -->|"call"| FUN_005da130_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x5d5add` | No | No |  |
| `FUN_005da130` | `—` | `0x5da130` | `0x5d5af7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca61` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53ca75` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
