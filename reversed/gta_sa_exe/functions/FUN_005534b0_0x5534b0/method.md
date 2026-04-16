# Function: `FUN_005534b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5534b0` |
| **Signature** | `undefined FUN_005534b0(void)` |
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
    BB0["Block 0\n0x5534b0\n0x5534bb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5534b0 | 0x5534bb | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406b11, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005534b0["FUN_005534b0"]
    FUN_00553f60_caller["FUN_00553f60"]
    FUN_00553f60_caller --> FUN_005534b0
    FUN_00554230_caller["FUN_00554230"]
    FUN_00554230_caller --> FUN_005534b0
    FUN_00553770_caller["FUN_00553770"]
    FUN_00553770_caller --> FUN_005534b0
    FUN_00406b11_callee["FUN_00406b11"]
    FUN_005534b0 -->|"call"| FUN_00406b11_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00553f60` | `—` | `0x553f60` |
| `FUN_00554230` | `—` | `0x554230` |
| `FUN_00553770` | `—` | `0x553770` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406b11` | `—` | `0x406b11` | `0x5534bb` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5538b7` | FUN_00553770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554414` | FUN_00554230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5541bb` | FUN_00553f60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x554c35` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5549d3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
