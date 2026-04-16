# Function: `thunk_FUN_00401a84`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6aa290` |
| **Signature** | `undefined thunk_FUN_00401a84(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401a84` @ `0x401a84` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6aa291\n0x6aa291"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6aa291 | 0x6aa291 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401a84, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401a84["thunk_FUN_00401a84"]
    FUN_006c5420_caller["FUN_006c5420"]
    FUN_006c5420_caller --> thunk_FUN_00401a84
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> thunk_FUN_00401a84
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> thunk_FUN_00401a84
    FUN_00401a84_callee["FUN_00401a84"]
    thunk_FUN_00401a84 -->|"call"| FUN_00401a84_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c5420` | `—` | `0x6c5420` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401a84` | `—` | `0x401a84` | `0x6aa291` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c55be` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c55c9` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c55d4` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c55df` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9675` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c967f` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9689` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c96a0` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abfda` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abfe4` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abfee` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abff8` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac00c` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac020` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
