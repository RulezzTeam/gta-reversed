# Function: `FUN_007046d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7046d0` |
| **Signature** | `undefined FUN_007046d0(void)` |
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
    BB0["Block 0\n0x7046d0\n0x7046d5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7046d0 | 0x7046d5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x703cc0, 8) |
| call_arg | callee: (ram, 0x701450, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007046d0["FUN_007046d0"]
    FUN_0057cd50_caller["FUN_0057cd50"]
    FUN_0057cd50_caller --> FUN_007046d0
    FUN_00703cc0_callee["FUN_00703cc0"]
    FUN_007046d0 -->|"call"| FUN_00703cc0_callee
    FUN_00701450_callee["FUN_00701450"]
    FUN_007046d0 -->|"call"| FUN_00701450_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0057cd50` | `—` | `0x57cd50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00703cc0` | `—` | `0x703cc0` | `0x7046d0` | No | No |  |
| `FUN_00701450` | `—` | `0x701450` | `0x7046d5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57d0b9` | FUN_0057cd50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x703cc0` | FUN_00703cc0 | FUN_007046d0 | — | UNCONDITIONAL_CALL | No | Yes |
