# Function: `FUN_00742bd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x742bd0` |
| **Signature** | `undefined FUN_00742bd0(void)` |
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
    BB0["Block 0\n0x742bd0\n0x742bdd"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x742bd0 | 0x742bdd | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00742bd0["FUN_00742bd0"]
    FUN_00741367_caller["FUN_00741367"]
    FUN_00741367_caller --> FUN_00742bd0
    FUN_006e3440_caller["FUN_006e3440"]
    FUN_006e3440_caller --> FUN_00742bd0
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00742bd0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00741367` | `—` | `0x741367` |
| `FUN_006e3440` | `—` | `0x6e3440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x742bdd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7416ea` | FUN_00741367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3602` | FUN_006e3440 | — | UNCONDITIONAL_CALL | Yes | Yes |
