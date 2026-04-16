# Function: `thunk_FUN_0040387c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x669d20` |
| **Signature** | `undefined thunk_FUN_0040387c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040387c` @ `0x40387c` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x669d21\n0x669d21"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x669d21 | 0x669d21 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40387c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040387c["thunk_FUN_0040387c"]
    Unwind_00837b80_caller["Unwind@00837b80"]
    Unwind_00837b80_caller --> thunk_FUN_0040387c
    FUN_00675460_caller["FUN_00675460"]
    FUN_00675460_caller --> thunk_FUN_0040387c
    FUN_0065b370_caller["FUN_0065b370"]
    FUN_0065b370_caller --> thunk_FUN_0040387c
    FUN_00460d80_caller["FUN_00460d80"]
    FUN_00460d80_caller --> thunk_FUN_0040387c
    FUN_0066f4a0_caller["FUN_0066f4a0"]
    FUN_0066f4a0_caller --> thunk_FUN_0040387c
    FUN_0048e600_caller["FUN_0048e600"]
    FUN_0048e600_caller --> thunk_FUN_0040387c
    FUN_0048e720_caller["FUN_0048e720"]
    FUN_0048e720_caller --> thunk_FUN_0040387c
    FUN_00658850_caller["FUN_00658850"]
    FUN_00658850_caller --> thunk_FUN_0040387c
    FUN_0040387c_callee["FUN_0040387c"]
    thunk_FUN_0040387c -->|"call"| FUN_0040387c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Unwind@00837b80` | `—` | `0x837b80` |
| `FUN_00675460` | `—` | `0x675460` |
| `FUN_0065b370` | `—` | `0x65b370` |
| `FUN_00460d80` | `—` | `0x460d80` |
| `FUN_0066f4a0` | `—` | `0x66f4a0` |
| `FUN_0048e600` | `—` | `0x48e600` |
| `FUN_0048e720` | `—` | `0x48e720` |
| `FUN_00658850` | `—` | `0x658850` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040387c` | `—` | `0x40387c` | `0x669d21` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x837b83` | Unwind@00837b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x460dc2` | FUN_00460d80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66f4a3` | FUN_0066f4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e606` | FUN_0048e600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48e726` | FUN_0048e720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x658856` | FUN_00658850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65b376` | FUN_0065b370 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x675466` | FUN_00675460 | — | UNCONDITIONAL_CALL | Yes | Yes |
