# Function: `FUN_0073b360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b360` |
| **Signature** | `undefined FUN_0073b360(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x73b360\n0x73b368"]
    BB1["Block 1\n0x73b36a\n0x73b36d"]
    BB2["Block 2\n0x73b36f\n0x73b374"]
    BB3["Block 3\n0x73b37b\n0x73b37c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b360 | 0x73b368 | 0 | 2 |
| 1 | 0x73b36a | 0x73b36d | 1 | 2 |
| 2 | 0x73b36f | 0x73b374 | 1 | 1 |
| 3 | 0x73b37b | 0x73b37c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073b360["FUN_0073b360"]
    FUN_0060b460_caller["FUN_0060b460"]
    FUN_0060b460_caller --> FUN_0073b360
    FUN_004aa3f0_callee["FUN_004aa3f0"]
    FUN_0073b360 -->|"call"| FUN_004aa3f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060b460` | `—` | `0x60b460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x73b36f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60b478` | FUN_0060b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
