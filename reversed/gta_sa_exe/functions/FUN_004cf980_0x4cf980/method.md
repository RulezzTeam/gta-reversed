# Function: `FUN_004cf980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cf980` |
| **Signature** | `undefined FUN_004cf980(void)` |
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
    BB0["Block 0\n0x4cf980\n0x4cf98d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cf980 | 0x4cf98d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4cf8e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004cf980["FUN_004cf980"]
    FUN_004d3ed0_caller["FUN_004d3ed0"]
    FUN_004d3ed0_caller --> FUN_004cf980
    FUN_004d3f40_caller["FUN_004d3f40"]
    FUN_004d3f40_caller --> FUN_004cf980
    FUN_004d4130_caller["FUN_004d4130"]
    FUN_004d4130_caller --> FUN_004cf980
    FUN_004cf8e0_callee["FUN_004cf8e0"]
    FUN_004cf980 -->|"call"| FUN_004cf8e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d3ed0` | `—` | `0x4d3ed0` |
| `FUN_004d3f40` | `—` | `0x4d3f40` |
| `FUN_004d4130` | `—` | `0x4d4130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cf8e0` | `—` | `0x4cf8e0` | `0x4cf983` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d3f96` | FUN_004d3f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d4162` | FUN_004d4130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d3f12` | FUN_004d3ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
