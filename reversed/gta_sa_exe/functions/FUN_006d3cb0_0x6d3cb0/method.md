# Function: `FUN_006d3cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3cb0` |
| **Signature** | `undefined FUN_006d3cb0(void)` |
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
    BB0["Block 0\n0x6d3cb0\n0x6d3cca"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3cb0 | 0x6d3cca | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x556000, 8) |
| call_arg | callee: (ram, 0x556030, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3cb0["FUN_006d3cb0"]
    FUN_0046b460_caller["FUN_0046b460"]
    FUN_0046b460_caller --> FUN_006d3cb0
    FUN_00556000_callee["FUN_00556000"]
    FUN_006d3cb0 -->|"call"| FUN_00556000_callee
    FUN_00556030_callee["FUN_00556030"]
    FUN_006d3cb0 -->|"call"| FUN_00556030_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0046b460` | `—` | `0x46b460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00556000` | `—` | `0x556000` | `0x6d3cb4` | No | No |  |
| `FUN_00556030` | `—` | `0x556030` | `0x6d3cca` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46bb5c` | FUN_0046b460 | — | UNCONDITIONAL_CALL | Yes | Yes |
