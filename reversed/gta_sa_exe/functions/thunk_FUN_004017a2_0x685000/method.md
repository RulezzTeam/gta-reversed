# Function: `thunk_FUN_004017a2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x685000` |
| **Signature** | `undefined thunk_FUN_004017a2(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_004017a2` @ `0x4017a2` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x685001\n0x685001"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x685001 | 0x685001 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4017a2, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_004017a2["thunk_FUN_004017a2"]
    FUN_00685680_caller["FUN_00685680"]
    FUN_00685680_caller --> thunk_FUN_004017a2
    FUN_004017a2_callee["FUN_004017a2"]
    thunk_FUN_004017a2 -->|"call"| FUN_004017a2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00685680` | `—` | `0x685680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004017a2` | `—` | `0x4017a2` | `0x685001` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6856bc` | FUN_00685680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6856db` | FUN_00685680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6855d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68565b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x685669` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
