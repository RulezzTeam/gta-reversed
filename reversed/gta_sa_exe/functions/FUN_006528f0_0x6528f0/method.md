# Function: `FUN_006528f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6528f0` |
| **Signature** | `undefined FUN_006528f0(void)` |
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
    BB0["Block 0\n0x6528f0\n0x6528fb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6528f0 | 0x6528fb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4058ac, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006528f0["FUN_006528f0"]
    FUN_00643a60_caller["FUN_00643a60"]
    FUN_00643a60_caller --> FUN_006528f0
    FUN_006f8170_caller["FUN_006f8170"]
    FUN_006f8170_caller --> FUN_006528f0
    FUN_0056f8d0_caller["FUN_0056f8d0"]
    FUN_0056f8d0_caller --> FUN_006528f0
    FUN_0056f4e0_caller["FUN_0056f4e0"]
    FUN_0056f4e0_caller --> FUN_006528f0
    FUN_004058ac_callee["FUN_004058ac"]
    FUN_006528f0 -->|"call"| FUN_004058ac_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00643a60` | `—` | `0x643a60` |
| `FUN_006f8170` | `—` | `0x6f8170` |
| `FUN_0056f8d0` | `—` | `0x56f8d0` |
| `FUN_0056f4e0` | `—` | `0x56f4e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004058ac` | `—` | `0x4058ac` | `0x6528fb` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x643c0f` | FUN_00643a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64aa85` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64d503` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f849a` | FUN_006f8170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57082f` | FUN_0056f8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f639` | FUN_0056f4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56f6fb` | FUN_0056f4e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
