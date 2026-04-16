# Function: `FUN_006e38f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e38f0` |
| **Signature** | `undefined FUN_006e38f0(void)` |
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
    BB0["Block 0\n0x6e38f0\n0x6e38f2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e38f0 | 0x6e38f2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401729, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e38f0["FUN_006e38f0"]
    FUN_00533310_caller["FUN_00533310"]
    FUN_00533310_caller --> FUN_006e38f0
    FUN_005e7b70_caller["FUN_005e7b70"]
    FUN_005e7b70_caller --> FUN_006e38f0
    FUN_0067c770_caller["FUN_0067c770"]
    FUN_0067c770_caller --> FUN_006e38f0
    FUN_00401729_callee["FUN_00401729"]
    FUN_006e38f0 -->|"call"| FUN_00401729_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00533310` | `—` | `0x533310` |
| `FUN_005e7b70` | `—` | `0x5e7b70` |
| `FUN_0067c770` | `—` | `0x67c770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401729` | `—` | `0x401729` | `0x6e38f2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x533339` | FUN_00533310 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e7c10` | FUN_005e7b70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67c802` | FUN_0067c770 | — | UNCONDITIONAL_CALL | Yes | Yes |
