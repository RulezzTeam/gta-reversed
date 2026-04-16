# Function: `FUN_00486110`

| Property | Value |
| -------- | ----- |
| **Address** | `0x486110` |
| **Signature** | `undefined FUN_00486110(void)` |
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
    BB0["Block 0\n0x486110\n0x486116"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x486110 | 0x486116 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x409a95, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00486110["FUN_00486110"]
    FUN_00487f60_caller["FUN_00487f60"]
    FUN_00487f60_caller --> FUN_00486110
    FUN_00488b50_caller["FUN_00488b50"]
    FUN_00488b50_caller --> FUN_00486110
    FUN_00486d80_caller["FUN_00486d80"]
    FUN_00486d80_caller --> FUN_00486110
    FUN_00409a95_callee["FUN_00409a95"]
    FUN_00486110 -->|"call"| FUN_00409a95_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00487f60` | `—` | `0x487f60` |
| `FUN_00488b50` | `—` | `0x488b50` |
| `FUN_00486d80` | `—` | `0x486d80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00409a95` | `—` | `0x409a95` | `0x486116` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x487fdc` | FUN_00487f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47f65b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x486e42` | FUN_00486d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x488c1a` | FUN_00488b50 | — | UNCONDITIONAL_CALL | Yes | Yes |
