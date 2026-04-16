# Function: `FUN_00661290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x661290` |
| **Signature** | `undefined FUN_00661290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x661290\n0x6612a4"]
    BB1["Block 1\n0x6612a6\n0x6612b3"]
    BB2["Block 2\n0x6612b8\n0x6612b9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x661290 | 0x6612a4 | 0 | 2 |
| 1 | 0x6612a6 | 0x6612b3 | 1 | 1 |
| 2 | 0x6612b8 | 0x6612b9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6182b0, 8) |
| call_arg | callee: (ram, 0x6182f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00661290["FUN_00661290"]
    FUN_006182b0_callee["FUN_006182b0"]
    FUN_00661290 -->|"call"| FUN_006182b0_callee
    FUN_006182f0_callee["FUN_006182f0"]
    FUN_00661290 -->|"call"| FUN_006182f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006182b0` | `—` | `0x6182b0` | `0x66129d` | No | No |  |
| `FUN_006182f0` | `—` | `0x6182f0` | `0x6612b3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66168a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
