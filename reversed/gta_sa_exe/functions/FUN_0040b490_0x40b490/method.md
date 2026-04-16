# Function: `FUN_0040b490`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40b490` |
| **Signature** | `undefined FUN_0040b490(void)` |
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
    BB0["Block 0\n0x40b490\n0x40b49d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40b490 | 0x40b49d | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409c90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040b490["FUN_0040b490"]
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_0040b490
    FUN_00409c90_callee["FUN_00409c90"]
    FUN_0040b490 -->|"call"| FUN_00409c90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409c90` | `—` | `0x409c90` | `0x40b49d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x47f443` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468749` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
