# Function: `FUN_00537580`

| Property | Value |
| -------- | ----- |
| **Address** | `0x537580` |
| **Signature** | `undefined FUN_00537580(void)` |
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
    BB0["Block 0\n0x537580\n0x537582"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x537580 | 0x537582 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401065, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00537580["FUN_00537580"]
    FUN_005b4e60_caller["FUN_005b4e60"]
    FUN_005b4e60_caller --> FUN_00537580
    FUN_00538440_caller["FUN_00538440"]
    FUN_00538440_caller --> FUN_00537580
    FUN_005b5000_caller["FUN_005b5000"]
    FUN_005b5000_caller --> FUN_00537580
    FUN_00401065_callee["FUN_00401065"]
    FUN_00537580 -->|"call"| FUN_00401065_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b4e60` | `—` | `0x5b4e60` |
| `FUN_00538440` | `—` | `0x538440` |
| `FUN_005b5000` | `—` | `0x5b5000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401065` | `—` | `0x401065` | `0x537582` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b5181` | FUN_005b5000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5385d3` | FUN_00538440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b4fb5` | FUN_005b4e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x41b2a5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
