# Function: `FUN_00612f90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612f90` |
| **Signature** | `undefined FUN_00612f90(void)` |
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
    BB0["Block 0\n0x612f90\n0x612f93"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x612f90 | 0x612f93 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407e99, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00612f90["FUN_00612f90"]
    FUN_0060fbd0_caller["FUN_0060fbd0"]
    FUN_0060fbd0_caller --> FUN_00612f90
    FUN_00615970_caller["FUN_00615970"]
    FUN_00615970_caller --> FUN_00612f90
    FUN_00613a00_caller["FUN_00613a00"]
    FUN_00613a00_caller --> FUN_00612f90
    FUN_00613180_caller["FUN_00613180"]
    FUN_00613180_caller --> FUN_00612f90
    FUN_00407e99_callee["FUN_00407e99"]
    FUN_00612f90 -->|"call"| FUN_00407e99_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060fbd0` | `—` | `0x60fbd0` |
| `FUN_00615970` | `—` | `0x615970` |
| `FUN_00613a00` | `—` | `0x613a00` |
| `FUN_00613180` | `—` | `0x613180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407e99` | `—` | `0x407e99` | `0x612f93` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60ffa2` | FUN_0060fbd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615bdb` | FUN_00615970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6131db` | FUN_00613180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61320a` | FUN_00613180 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x613afc` | FUN_00613a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48335e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
