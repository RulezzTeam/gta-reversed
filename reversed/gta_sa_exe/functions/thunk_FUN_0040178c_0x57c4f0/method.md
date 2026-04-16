# Function: `thunk_FUN_0040178c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57c4f0` |
| **Signature** | `undefined thunk_FUN_0040178c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040178c` @ `0x40178c` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x57c4f1\n0x57c4f1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57c4f1 | 0x57c4f1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40178c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040178c["thunk_FUN_0040178c"]
    FUN_00579fa4_caller["FUN_00579fa4"]
    FUN_00579fa4_caller --> thunk_FUN_0040178c
    FUN_0040178c_callee["FUN_0040178c"]
    thunk_FUN_0040178c -->|"call"| FUN_0040178c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00579fa4` | `—` | `0x579fa4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040178c` | `—` | `0x40178c` | `0x57c4f1` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57a93b` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57a9a6` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ab36` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57aba1` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57ad73` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57adde` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57af56` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57afc1` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b18a` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b1f5` | FUN_00579fa4 | — | UNCONDITIONAL_CALL | Yes | Yes |
