# Function: `FUN_00706440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x706440` |
| **Signature** | `undefined FUN_00706440(void)` |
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
    BB0["Block 0\n0x706440\n0x706454"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x706440 | 0x706454 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x705990, 8) |
| call_arg | callee: (ram, 0x705400, 8) |
| call_arg | callee: (ram, 0x705400, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00706440["FUN_00706440"]
    FUN_00706850_caller["FUN_00706850"]
    FUN_00706850_caller --> FUN_00706440
    FUN_00706a60_caller["FUN_00706a60"]
    FUN_00706a60_caller --> FUN_00706440
    FUN_00705990_callee["FUN_00705990"]
    FUN_00706440 -->|"call"| FUN_00705990_callee
    FUN_00705400_callee["FUN_00705400"]
    FUN_00706440 -->|"call"| FUN_00705400_callee
    FUN_00705400_callee["FUN_00705400"]
    FUN_00706440 -->|"call"| FUN_00705400_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706850` | `—` | `0x706850` |
| `FUN_00706a60` | `—` | `0x706a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00705990` | `—` | `0x705990` | `0x706443` | No | No |  |
| `FUN_00705400` | `—` | `0x705400` | `0x70644b` | No | No |  |
| `FUN_00705400` | `—` | `0x705400` | `0x706454` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x706a7c` | FUN_00706a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x706853` | FUN_00706850 | — | UNCONDITIONAL_CALL | Yes | Yes |
