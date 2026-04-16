# Function: `FUN_0066d6f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66d6f0` |
| **Signature** | `undefined FUN_0066d6f0(void)` |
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
    BB0["Block 0\n0x66d6f0\n0x66d6fd"]
    BB1["Block 1\n0x66d6ff\n0x66d705"]
    BB2["Block 2\n0x66d708\n0x66d70b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66d6f0 | 0x66d6fd | 0 | 2 |
| 1 | 0x66d6ff | 0x66d705 | 1 | 1 |
| 2 | 0x66d708 | 0x66d70b | 2 | 0 |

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
| call_arg | callee: (ram, 0x667d50, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066d6f0["FUN_0066d6f0"]
    FUN_00667d50_callee["FUN_00667d50"]
    FUN_0066d6f0 -->|"call"| FUN_00667d50_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_0066d6f0 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00667d50` | `—` | `0x667d50` | `0x66d6f3` | No | No |  |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x66d700` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fd50` | — | — | DATA | No | Yes |
