# Function: `FUN_00734570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x734570` |
| **Signature** | `undefined FUN_00734570(void)` |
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
    BB0["Block 0\n0x734570\n0x734586"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x734570 | 0x734586 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401d56, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00734570["FUN_00734570"]
    FUN_005534c0_caller["FUN_005534c0"]
    FUN_005534c0_caller --> FUN_00734570
    FUN_00553aa0_caller["FUN_00553aa0"]
    FUN_00553aa0_caller --> FUN_00734570
    FUN_00554230_caller["FUN_00554230"]
    FUN_00554230_caller --> FUN_00734570
    FUN_00401d56_callee["FUN_00401d56"]
    FUN_00734570 -->|"call"| FUN_00401d56_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005534c0` | `—` | `0x5534c0` |
| `FUN_00553aa0` | `—` | `0x553aa0` |
| `FUN_00554230` | `—` | `0x554230` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401d56` | `—` | `0x401d56` | `0x734586` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x553c45` | FUN_00553aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5534d1` | FUN_005534c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55350c` | FUN_005534c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55455a` | FUN_00554230 | — | UNCONDITIONAL_CALL | Yes | Yes |
