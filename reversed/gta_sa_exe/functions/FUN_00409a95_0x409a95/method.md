# Function: `FUN_00409a95`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409a95` |
| **Signature** | `undefined FUN_00409a95(void)` |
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
    BB0["Block 0\n0x409a95\n0x409a9b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409a95 | 0x409a9b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48611b, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409a95["FUN_00409a95"]
    FUN_00486110_caller["FUN_00486110"]
    FUN_00486110_caller --> FUN_00409a95
    FUN_0048611b_callee["FUN_0048611b"]
    FUN_00409a95 -->|"call"| FUN_0048611b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00486110` | `—` | `0x486110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0048611b` | `—` | `0x48611b` | `0x409a9b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x486116` | FUN_00486110 | — | UNCONDITIONAL_CALL | Yes | Yes |
