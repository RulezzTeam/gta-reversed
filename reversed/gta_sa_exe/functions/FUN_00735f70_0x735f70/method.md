# Function: `FUN_00735f70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x735f70` |
| **Signature** | `undefined FUN_00735f70(void)` |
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
    BB0["Block 0\n0x735f70\n0x735fb7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x735f70 | 0x735fb7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uStack_10` | local | 3 |
| `uStack_4` | local | 3 |
| `uStack_8` | local | 3 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x751a90, 8) |
| call_arg | callee: (ram, 0x751a90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00735f70["FUN_00735f70"]
    FUN_007012e0_caller["FUN_007012e0"]
    FUN_007012e0_caller --> FUN_00735f70
    FUN_00751a90_callee["FUN_00751a90"]
    FUN_00735f70 -->|"call"| FUN_00751a90_callee
    FUN_00751a90_callee["FUN_00751a90"]
    FUN_00735f70 -->|"call"| FUN_00751a90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007012e0` | `—` | `0x7012e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00751a90` | `—` | `0x751a90` | `0x735f9f` | No | No |  |
| `FUN_00751a90` | `—` | `0x751a90` | `0x735faf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7012f2` | FUN_007012e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
