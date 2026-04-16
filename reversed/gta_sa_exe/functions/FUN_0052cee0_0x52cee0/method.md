# Function: `FUN_0052cee0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52cee0` |
| **Signature** | `undefined FUN_0052cee0(void)` |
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
    BB0["Block 0\n0x52cee0\n0x52ceeb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x52cee0 | 0x52ceeb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4017e3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0052cee0["FUN_0052cee0"]
    FUN_006c5420_caller["FUN_006c5420"]
    FUN_006c5420_caller --> FUN_0052cee0
    FUN_00440d10_caller["FUN_00440d10"]
    FUN_00440d10_caller --> FUN_0052cee0
    FUN_0040c450_caller["FUN_0040c450"]
    FUN_0040c450_caller --> FUN_0052cee0
    FUN_00594e90_caller["FUN_00594e90"]
    FUN_00594e90_caller --> FUN_0052cee0
    FUN_00554650_caller["FUN_00554650"]
    FUN_00554650_caller --> FUN_0052cee0
    FUN_0043ffd0_caller["FUN_0043ffd0"]
    FUN_0043ffd0_caller --> FUN_0052cee0
    FUN_0040c270_caller["FUN_0040c270"]
    FUN_0040c270_caller --> FUN_0052cee0
    FUN_00554230_caller["FUN_00554230"]
    FUN_00554230_caller --> FUN_0052cee0
    FUN_00554eb0_caller["FUN_00554eb0"]
    FUN_00554eb0_caller --> FUN_0052cee0
    thunk_FUN_0052cef0_callee["thunk_FUN_0052cef0"]
    FUN_0052cee0 -->|"call"| thunk_FUN_0052cef0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c5420` | `—` | `0x6c5420` |
| `FUN_00440d10` | `—` | `0x440d10` |
| `FUN_0040c450` | `—` | `0x40c450` |
| `FUN_00594e90` | `—` | `0x594e90` |
| `FUN_00554650` | `—` | `0x554650` |
| `FUN_0043ffd0` | `—` | `0x43ffd0` |
| `FUN_0040c270` | `—` | `0x40c270` |
| `FUN_00554230` | `—` | `0x554230` |
| `FUN_00554eb0` | `—` | `0x554eb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0052cef0` | `—` | `0x4017e3` | `0x52ceeb` | No | Yes | FUN_0052cef0 |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40c31d` | FUN_0040c270 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c4df` | FUN_0040c450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554ef5` | FUN_00554eb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594f31` | FUN_00594e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594f4c` | FUN_00594e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x594f5c` | FUN_00594e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c5489` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440ed1` | FUN_00440d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44000c` | FUN_0043ffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554452` | FUN_00554230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5546a8` | FUN_00554650 | — | UNCONDITIONAL_CALL | Yes | Yes |
