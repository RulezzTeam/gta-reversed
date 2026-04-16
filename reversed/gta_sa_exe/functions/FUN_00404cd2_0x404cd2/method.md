# Function: `FUN_00404cd2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x404cd2` |
| **Signature** | `undefined FUN_00404cd2(void)` |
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
    BB0["Block 0\n0x404cd2\n0x404cd7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x404cd2 | 0x404cd7 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x561fe8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00404cd2["FUN_00404cd2"]
    FUN_00561fe0_caller["FUN_00561fe0"]
    FUN_00561fe0_caller --> FUN_00404cd2
    thunk_FUN_00561ff0_callee["thunk_FUN_00561ff0"]
    FUN_00404cd2 -->|"call"| thunk_FUN_00561ff0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00561fe0` | `—` | `0x561fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00561ff0` | `—` | `0x561fe8` | `0x404cd7` | No | Yes | FUN_00561ff0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x561fe3` | FUN_00561fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
