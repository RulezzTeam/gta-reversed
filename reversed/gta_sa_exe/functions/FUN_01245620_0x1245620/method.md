# Function: `FUN_01245620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1245620` |
| **Signature** | `undefined FUN_01245620(void)` |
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
    BB0["Block 0\n0x1245620\n0x1245638"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1245620 | 0x1245638 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1246300, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01245620["FUN_01245620"]
    FUN_012454b0_caller["FUN_012454b0"]
    FUN_012454b0_caller --> FUN_01245620
    FUN_01244090_caller["FUN_01244090"]
    FUN_01244090_caller --> FUN_01245620
    FUN_01246300_callee["FUN_01246300"]
    FUN_01245620 -->|"call"| FUN_01246300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012454b0` | `—` | `0x12454b0` |
| `FUN_01244090` | `—` | `0x1244090` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01246300` | `—` | `0x1246300` | `0x124562d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12440bd` | FUN_01244090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12454dd` | FUN_012454b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
