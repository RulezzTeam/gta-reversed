# Function: `FUN_00678130`

| Property | Value |
| -------- | ----- |
| **Address** | `0x678130` |
| **Signature** | `undefined FUN_00678130(void)` |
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
    BB0["Block 0\n0x678130\n0x678139"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x678130 | 0x678139 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| call_arg | callee: (ram, 0x40184a, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00678130["FUN_00678130"]
    FUN_004b97b0_caller["FUN_004b97b0"]
    FUN_004b97b0_caller --> FUN_00678130
    FUN_00648710_caller["FUN_00648710"]
    FUN_00648710_caller --> FUN_00678130
    FUN_00641536_caller["FUN_00641536"]
    FUN_00641536_caller --> FUN_00678130
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00678130 -->|"call"| FUN_0061a3b0_callee
    FUN_0040184a_callee["FUN_0040184a"]
    FUN_00678130 -->|"call"| FUN_0040184a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b97b0` | `—` | `0x4b97b0` |
| `FUN_00648710` | `—` | `0x648710` |
| `FUN_00641536` | `—` | `0x641536` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x678133` | No | No |  |
| `FUN_0040184a` | `—` | `0x40184a` | `0x678139` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b9834` | FUN_004b97b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6415ec` | FUN_00641536 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6489a8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64882e` | FUN_00648710 | — | UNCONDITIONAL_CALL | Yes | Yes |
