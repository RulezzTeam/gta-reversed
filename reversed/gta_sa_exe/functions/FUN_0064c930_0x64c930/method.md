# Function: `FUN_0064c930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64c930` |
| **Signature** | `undefined FUN_0064c930(void)` |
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
    BB0["Block 0\n0x64c930\n0x64c93d"]
    BB1["Block 1\n0x64c93f\n0x64c945"]
    BB2["Block 2\n0x64c948\n0x64c94b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64c930 | 0x64c93d | 0 | 2 |
| 1 | 0x64c93f | 0x64c945 | 1 | 1 |
| 2 | 0x64c948 | 0x64c94b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x648690, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0064c930["FUN_0064c930"]
    FUN_00648690_callee["FUN_00648690"]
    FUN_0064c930 -->|"call"| FUN_00648690_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_0064c930 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00648690` | `—` | `0x648690` | `0x64c933` | No | No |  |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x64c940` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86ef80` | — | — | DATA | No | Yes |
