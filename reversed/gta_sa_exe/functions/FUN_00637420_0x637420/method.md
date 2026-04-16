# Function: `FUN_00637420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x637420` |
| **Signature** | `undefined FUN_00637420(void)` |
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
    BB0["Block 0\n0x637420\n0x63742d"]
    BB1["Block 1\n0x63742f\n0x637435"]
    BB2["Block 2\n0x637438\n0x63743b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x637420 | 0x63742d | 0 | 2 |
| 1 | 0x63742f | 0x637435 | 1 | 1 |
| 2 | 0x637438 | 0x63743b | 2 | 0 |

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
| call_arg | callee: (ram, 0x637440, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00637420["FUN_00637420"]
    thunk_FUN_0061a6f0_callee["thunk_FUN_0061a6f0"]
    FUN_00637420 -->|"call"| thunk_FUN_0061a6f0_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_00637420 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0061a6f0` | `—` | `0x637440` | `0x637423` | No | Yes | FUN_0061a6f0 |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x637430` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86dc88` | — | — | DATA | No | Yes |
