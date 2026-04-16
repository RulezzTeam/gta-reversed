# Function: `FUN_004f8360`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f8360` |
| **Signature** | `undefined FUN_004f8360(void)` |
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
    BB0["Block 0\n0x4f8360\n0x4f8362"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f8360 | 0x4f8362 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4019a1, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f8360["FUN_004f8360"]
    FUN_004f8f10_caller["FUN_004f8f10"]
    FUN_004f8f10_caller --> FUN_004f8360
    FUN_004fb8c0_caller["FUN_004fb8c0"]
    FUN_004fb8c0_caller --> FUN_004f8360
    FUN_004fd0b0_caller["FUN_004fd0b0"]
    FUN_004fd0b0_caller --> FUN_004f8360
    FUN_004019a1_callee["FUN_004019a1"]
    FUN_004f8360 -->|"call"| FUN_004019a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f8f10` | `—` | `0x4f8f10` |
| `FUN_004fb8c0` | `—` | `0x4fb8c0` |
| `FUN_004fd0b0` | `—` | `0x4fd0b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004019a1` | `—` | `0x4019a1` | `0x4f8362` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fb90e` | FUN_004fb8c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd14f` | FUN_004fd0b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f929a` | FUN_004f8f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
