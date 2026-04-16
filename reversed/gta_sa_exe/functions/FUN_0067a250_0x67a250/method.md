# Function: `FUN_0067a250`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67a250` |
| **Signature** | `undefined FUN_0067a250(void)` |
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
    BB0["Block 0\n0x67a250\n0x67a273"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67a250 | 0x67a273 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| call_arg | callee: (ram, 0x40f9e0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0067a250["FUN_0067a250"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_0067a250
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0067a250 -->|"call"| FUN_0040f9e0_callee
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0067a250 -->|"call"| FUN_0040f9e0_callee
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0067a250 -->|"call"| FUN_0040f9e0_callee
    FUN_0040f9e0_callee["FUN_0040f9e0"]
    FUN_0067a250 -->|"call"| FUN_0040f9e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x67a255` | No | No |  |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x67a25f` | No | No |  |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x67a269` | No | No |  |
| `FUN_0040f9e0` | `—` | `0x40f9e0` | `0x67a273` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53cab4` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc19518` | — | FUN_0067a250 | — | DATA | Yes | Yes |
