# Function: `FUN_004ea640`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ea640` |
| **Signature** | `undefined FUN_004ea640(void)` |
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
    BB0["Block 0\n0x4ea640\n0x4ea665"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ea640 | 0x4ea665 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9500, 8) |
| call_arg | callee: (ram, 0x4d8f30, 8) |
| call_arg | callee: (ram, 0x4ea010, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ea640["FUN_004ea640"]
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004ea640
    FUN_004d9500_callee["FUN_004d9500"]
    FUN_004ea640 -->|"call"| FUN_004d9500_callee
    FUN_004d8f30_callee["FUN_004d8f30"]
    FUN_004ea640 -->|"call"| FUN_004d8f30_callee
    FUN_004ea010_callee["FUN_004ea010"]
    FUN_004ea640 -->|"call"| FUN_004ea010_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9500` | `—` | `0x4d9500` | `0x4ea653` | No | No |  |
| `FUN_004d8f30` | `—` | `0x4d8f30` | `0x4ea65d` | No | No |  |
| `FUN_004ea010` | `—` | `0x4ea010` | `0x4ea665` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ebb42` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
