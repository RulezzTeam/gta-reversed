# Function: `FUN_007a5e4f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a5e4f` |
| **Signature** | `undefined FUN_007a5e4f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7a5e4f\n0x7a5e67"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a5e4f | 0x7a5e67 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ad0af, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007a5e4f["FUN_007a5e4f"]
    FUN_007ad0af_callee["FUN_007ad0af"]
    FUN_007a5e4f -->|"call"| FUN_007ad0af_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ad0af` | `—` | `0x7ad0af` | `0x7a5e52` | No | No |  |
