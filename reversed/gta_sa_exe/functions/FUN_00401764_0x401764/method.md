# Function: `FUN_00401764`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401764` |
| **Signature** | `undefined FUN_00401764(void)` |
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
    BB0["Block 0\n0x401764\n0x40176c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401764 | 0x40176c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uStack0000000c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x66d4c5, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401764["FUN_00401764"]
    FUN_0066d4b0_caller["FUN_0066d4b0"]
    FUN_0066d4b0_caller --> FUN_00401764
    FUN_0066d4c5_callee["FUN_0066d4c5"]
    FUN_00401764 -->|"call"| FUN_0066d4c5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0066d4b0` | `—` | `0x66d4b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0066d4c5` | `—` | `0x66d4c5` | `0x40176c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x66d4c0` | FUN_0066d4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
