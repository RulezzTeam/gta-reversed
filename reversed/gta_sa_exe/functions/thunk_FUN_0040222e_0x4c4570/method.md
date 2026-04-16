# Function: `thunk_FUN_0040222e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4570` |
| **Signature** | `undefined thunk_FUN_0040222e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0040222e` @ `0x40222e` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4c4571\n0x4c4571"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4571 | 0x4c4571 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40222e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0040222e["thunk_FUN_0040222e"]
    FUN_005b65a0_caller["FUN_005b65a0"]
    FUN_005b65a0_caller --> thunk_FUN_0040222e
    FUN_0040222e_callee["FUN_0040222e"]
    thunk_FUN_0040222e -->|"call"| FUN_0040222e_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b65a0` | `—` | `0x5b65a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040222e` | `—` | `0x40222e` | `0x4c4571` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b66f1` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6775` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b67b8` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b67e3` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6827` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b684a` | FUN_005b65a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
