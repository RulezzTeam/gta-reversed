# Function: `FUN_00401956`

| Property | Value |
| -------- | ----- |
| **Address** | `0x401956` |
| **Signature** | `undefined FUN_00401956(void)` |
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
    BB0["Block 0\n0x401956\n0x40195c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401956 | 0x40195c | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x452ccc, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00401956["FUN_00401956"]
    FUN_00452c80_caller["FUN_00452c80"]
    FUN_00452c80_caller --> FUN_00401956
    FUN_00452ccc_callee["FUN_00452ccc"]
    FUN_00401956 -->|"call"| FUN_00452ccc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00452c80` | `—` | `0x452c80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00452ccc` | `—` | `0x452ccc` | `0x40195c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x452cc7` | FUN_00452c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
