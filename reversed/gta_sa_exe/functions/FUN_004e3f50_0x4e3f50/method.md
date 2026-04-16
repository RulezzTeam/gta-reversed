# Function: `FUN_004e3f50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e3f50` |
| **Signature** | `undefined FUN_004e3f50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x4e3f50\n0x4e3f58"]
    BB1["Block 1\n0x4e3f5d\n0x4e3f63"]
    BB2["Block 2\n0x4e3f5a\n0x4e3f5c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e3f50 | 0x4e3f58 | 0 | 2 |
| 1 | 0x4e3f5d | 0x4e3f63 | 1 | 0 |
| 2 | 0x4e3f5a | 0x4e3f5c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e3f50["FUN_004e3f50"]
    FUN_005eff50_caller["FUN_005eff50"]
    FUN_005eff50_caller --> FUN_004e3f50
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005eff50` | `—` | `0x5eff50` |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5eff56` | FUN_005eff50 | — | UNCONDITIONAL_CALL | Yes | Yes |
