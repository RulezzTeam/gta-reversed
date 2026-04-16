# Function: `FUN_0040c180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40c180` |
| **Signature** | `undefined FUN_0040c180(void)` |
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
    BB0["Block 0\n0x40c180\n0x40c18d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40c180 | 0x40c18d | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040c180["FUN_0040c180"]
    FUN_00584bb0_caller["FUN_00584bb0"]
    FUN_00584bb0_caller --> FUN_0040c180
    FUN_0040e170_caller["FUN_0040e170"]
    FUN_0040e170_caller --> FUN_0040c180
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040c180 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00584bb0` | `—` | `0x584bb0` |
| `FUN_0040e170` | `—` | `0x40e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40c18d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e285` | FUN_0040e170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584bdd` | FUN_00584bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
