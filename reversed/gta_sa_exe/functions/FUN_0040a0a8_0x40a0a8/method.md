# Function: `FUN_0040a0a8`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40a0a8` |
| **Signature** | `undefined FUN_0040a0a8(void)` |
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
    BB0["Block 0\n0x40a0a8\n0x40a0b0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40a0a8 | 0x40a0b0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uStack00000014` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d08e9, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040a0a8["FUN_0040a0a8"]
    FUN_004d08d0_caller["FUN_004d08d0"]
    FUN_004d08d0_caller --> FUN_0040a0a8
    FUN_004d08e9_callee["FUN_004d08e9"]
    FUN_0040a0a8 -->|"call"| FUN_004d08e9_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d08d0` | `—` | `0x4d08d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d08e9` | `—` | `0x4d08e9` | `0x40a0b0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d08e4` | FUN_004d08d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
