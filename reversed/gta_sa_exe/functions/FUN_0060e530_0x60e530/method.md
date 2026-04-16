# Function: `FUN_0060e530`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60e530` |
| **Signature** | `undefined FUN_0060e530(void)` |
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
    BB0["Block 0\n0x60e530\n0x60e532"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60e530 | 0x60e532 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4038ab, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060e530["FUN_0060e530"]
    FUN_006860b4_caller["FUN_006860b4"]
    FUN_006860b4_caller --> FUN_0060e530
    FUN_004038ab_callee["FUN_004038ab"]
    FUN_0060e530 -->|"call"| FUN_004038ab_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006860b4` | `—` | `0x6860b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004038ab` | `—` | `0x4038ab` | `0x60e532` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x686a86` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686aa1` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686c8d` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686ca8` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x686cb9` | FUN_006860b4 | — | UNCONDITIONAL_CALL | Yes | Yes |
