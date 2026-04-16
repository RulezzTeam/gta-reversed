# Function: `FUN_005fb870`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fb870` |
| **Signature** | `undefined FUN_005fb870(void)` |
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
    BB0["Block 0\n0x5fb870\n0x5fb87c"]
    BB1["Block 1\n0x5fb896\n0x5fb896"]
    BB2["Block 2\n0x5fb87e\n0x5fb891"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fb870 | 0x5fb87c | 0 | 2 |
| 1 | 0x5fb896 | 0x5fb896 | 1 | 0 |
| 2 | 0x5fb87e | 0x5fb891 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5fb790, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fb870["FUN_005fb870"]
    FUN_006093b0_caller["FUN_006093b0"]
    FUN_006093b0_caller --> FUN_005fb870
    FUN_00468560_caller["FUN_00468560"]
    FUN_00468560_caller --> FUN_005fb870
    FUN_005fb790_callee["FUN_005fb790"]
    FUN_005fb870 -->|"call"| FUN_005fb790_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006093b0` | `—` | `0x6093b0` |
| `FUN_00468560` | `—` | `0x468560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005fb790` | `—` | `0x5fb790` | `0x5fb891` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x609462` | FUN_006093b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492754` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x468bde` | FUN_00468560 | — | UNCONDITIONAL_CALL | Yes | Yes |
