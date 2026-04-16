# Function: `FUN_005d3eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3eb0` |
| **Signature** | `undefined FUN_005d3eb0(void)` |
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
    BB0["Block 0\n0x5d3eb0\n0x5d3edc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3eb0 | 0x5d3edc | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d2740, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d3eb0["FUN_005d3eb0"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d3eb0
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3eb0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3eb0 -->|"call"| FUN_005d1300_callee
    FUN_005d2740_callee["FUN_005d2740"]
    FUN_005d3eb0 -->|"call"| FUN_005d2740_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3eba` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3ec6` | No | No |  |
| `FUN_005d2740` | `—` | `0x5d2740` | `0x5d3ed2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d19b2` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
