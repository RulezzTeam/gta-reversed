# Function: `FUN_004b2130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b2130` |
| **Signature** | `undefined FUN_004b2130(void)` |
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
    BB0["Block 0\n0x4b2130\n0x4b2132"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b2130 | 0x4b2132 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a0cb, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b2130["FUN_004b2130"]
    Unwind_00843fb0_caller["Unwind@00843fb0"]
    Unwind_00843fb0_caller --> FUN_004b2130
    Unwind_00844080_caller["Unwind@00844080"]
    Unwind_00844080_caller --> FUN_004b2130
    FUN_0065c780_caller["FUN_0065c780"]
    FUN_0065c780_caller --> FUN_004b2130
    FUN_004b69e0_caller["FUN_004b69e0"]
    FUN_004b69e0_caller --> FUN_004b2130
    FUN_0040a0cb_callee["FUN_0040a0cb"]
    FUN_004b2130 -->|"call"| FUN_0040a0cb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00843fb0` | `—` | `0x843fb0` |
| `Unwind@00844080` | `—` | `0x844080` |
| `FUN_0065c780` | `—` | `0x65c780` |
| `FUN_004b69e0` | `—` | `0x4b69e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a0cb` | `—` | `0x40a0cb` | `0x4b2132` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x843fb3` | Unwind@00843fb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x844083` | Unwind@00844080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b69e4` | FUN_004b69e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65bcf7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65c8d9` | FUN_0065c780 | — | UNCONDITIONAL_CALL | Yes | Yes |
