# Function: `FUN_01140f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1140f80` |
| **Signature** | `undefined FUN_01140f80(void)` |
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
    BB0["Block 0\n0x1140f80\n0x1140f92"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1140f80 | 0x1140f92 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11410e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01140f80["FUN_01140f80"]
    FUN_01140b00_caller["FUN_01140b00"]
    FUN_01140b00_caller --> FUN_01140f80
    FUN_01140b60_caller["FUN_01140b60"]
    FUN_01140b60_caller --> FUN_01140f80
    FUN_011410e0_callee["FUN_011410e0"]
    FUN_01140f80 -->|"call"| FUN_011410e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01140b00` | `—` | `0x1140b00` |
| `FUN_01140b60` | `—` | `0x1140b60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011410e0` | `—` | `0x11410e0` | `0x1140f8a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1140b44` | FUN_01140b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1140bbd` | FUN_01140b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
