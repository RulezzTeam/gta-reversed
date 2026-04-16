# Function: `FUN_00407e99`

| Property | Value |
| -------- | ----- |
| **Address** | `0x407e99` |
| **Signature** | `undefined FUN_00407e99(void)` |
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
    BB0["Block 0\n0x407e99\n0x407eaa"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x407e99 | 0x407eaa | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x612f98, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00407e99["FUN_00407e99"]
    FUN_00612f90_caller["FUN_00612f90"]
    FUN_00612f90_caller --> FUN_00407e99
    FUN_00612f98_callee["FUN_00612f98"]
    FUN_00407e99 -->|"call"| FUN_00612f98_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00612f90` | `—` | `0x612f90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00612f98` | `—` | `0x612f98` | `0x407eaa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x612f93` | FUN_00612f90 | — | UNCONDITIONAL_CALL | Yes | Yes |
