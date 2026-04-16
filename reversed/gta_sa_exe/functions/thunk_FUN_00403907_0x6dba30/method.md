# Function: `thunk_FUN_00403907`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6dba30` |
| **Signature** | `undefined thunk_FUN_00403907(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00403907` @ `0x403907` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x6dba31\n0x6dba31"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6dba31 | 0x6dba31 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x403907, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00403907["thunk_FUN_00403907"]
    FUN_006cfac0_caller["FUN_006cfac0"]
    FUN_006cfac0_caller --> thunk_FUN_00403907
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> thunk_FUN_00403907
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> thunk_FUN_00403907
    FUN_006f1180_caller["FUN_006f1180"]
    FUN_006f1180_caller --> thunk_FUN_00403907
    FUN_00403907_callee["FUN_00403907"]
    thunk_FUN_00403907 -->|"call"| FUN_00403907_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006cfac0` | `—` | `0x6cfac0` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |
| `FUN_006f1180` | `—` | `0x6f1180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00403907` | `—` | `0x403907` | `0x6dba31` | No | No |  |

## Reference Graph

**Incoming:** 31 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c9cd2` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9d2d` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9f12` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9f5f` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9f71` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abd42` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac2ef` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac30f` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac467` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac4be` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac54b` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac60c` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac675` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac898` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac95c` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac973` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aca71` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acac2` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6acbc2` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfd30` | FUN_006cfac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f11e1` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f11ff` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f121d` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f12e2` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f133d` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f14b5` | FUN_006f1180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9e65` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9e86` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9eac` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9ede` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7f62` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
