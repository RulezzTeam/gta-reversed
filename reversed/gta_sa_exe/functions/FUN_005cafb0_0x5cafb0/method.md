# Function: `FUN_005cafb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5cafb0` |
| **Signature** | `undefined FUN_005cafb0(void)` |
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
    BB0["Block 0\n0x5cafb0\n0x5cafc6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5cafb0 | 0x5cafc6 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401e04, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005cafb0["FUN_005cafb0"]
    FUN_00401e04_callee["FUN_00401e04"]
    FUN_005cafb0 -->|"call"| FUN_00401e04_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401e04` | `—` | `0x401e04` | `0x5cafc6` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5cc301` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc316` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc32e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cc346` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
