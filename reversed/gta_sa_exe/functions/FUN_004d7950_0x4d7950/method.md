# Function: `FUN_004d7950`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7950` |
| **Signature** | `undefined FUN_004d7950(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4d7950\n0x4d7955"]
    BB1["Block 1\n0x4d7957\n0x4d795c"]
    BB2["Block 2\n0x4d795e\n0x4d7976"]
    BB3["Block 3\n0x4d7977\n0x4d7977"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7950 | 0x4d7955 | 0 | 2 |
| 1 | 0x4d7957 | 0x4d795c | 1 | 2 |
| 2 | 0x4d795e | 0x4d7976 | 1 | 1 |
| 3 | 0x4d7977 | 0x4d7977 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d7950["FUN_004d7950"]
    FUN_004d8920_caller["FUN_004d8920"]
    FUN_004d8920_caller --> FUN_004d7950
    None_callee[""]
    FUN_004d7950 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d8920` | `—` | `0x4d8920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d7973` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d8951` | FUN_004d8920 | — | UNCONDITIONAL_CALL | Yes | Yes |
