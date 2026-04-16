# Function: `FUN_00450320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x450320` |
| **Signature** | `undefined FUN_00450320(void)` |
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
    BB0["Block 0\n0x450320\n0x450323"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x450320 | 0x450323 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a432, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00450320["FUN_00450320"]
    FUN_00465680_caller["FUN_00465680"]
    FUN_00465680_caller --> FUN_00450320
    FUN_0040a432_callee["FUN_0040a432"]
    FUN_00450320 -->|"call"| FUN_0040a432_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00465680` | `—` | `0x465680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a432` | `—` | `0x40a432` | `0x450323` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4658dd` | FUN_00465680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4989d9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48532c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
