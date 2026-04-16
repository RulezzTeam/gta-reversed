# Function: `FUN_006949a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6949a0` |
| **Signature** | `undefined FUN_006949a0(void)` |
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
    BB0["Block 0\n0x6949a0\n0x6949a2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6949a0 | 0x6949a2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4015c3, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006949a0["FUN_006949a0"]
    FUN_00696680_caller["FUN_00696680"]
    FUN_00696680_caller --> FUN_006949a0
    FUN_00695740_caller["FUN_00695740"]
    FUN_00695740_caller --> FUN_006949a0
    FUN_004015c3_callee["FUN_004015c3"]
    FUN_006949a0 -->|"call"| FUN_004015c3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00696680` | `—` | `0x696680` |
| `FUN_00695740` | `—` | `0x695740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004015c3` | `—` | `0x4015c3` | `0x6949a2` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x695785` | FUN_00695740 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69677e` | FUN_00696680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6cf5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
