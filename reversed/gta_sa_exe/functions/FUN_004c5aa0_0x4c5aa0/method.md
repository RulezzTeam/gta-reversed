# Function: `FUN_004c5aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5aa0` |
| **Signature** | `undefined FUN_004c5aa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4c5aa0\n0x4c5aae"]
    BB1["Block 1\n0x4c5ab0\n0x4c5ab7"]
    BB2["Block 2\n0x4c5ab9\n0x4c5ac5"]
    BB3["Block 3\n0x4c5acb\n0x4c5ace"]
    BB4["Block 4\n0x4c5ac7\n0x4c5aca"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c5aa0 | 0x4c5aae | 0 | 2 |
| 1 | 0x4c5ab0 | 0x4c5ab7 | 1 | 2 |
| 2 | 0x4c5ab9 | 0x4c5ac5 | 1 | 2 |
| 3 | 0x4c5acb | 0x4c5ace | 3 | 0 |
| 4 | 0x4c5ac7 | 0x4c5aca | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 4 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004c5aa0["FUN_004c5aa0"]
    FUN_004217c0_caller["FUN_004217c0"]
    FUN_004217c0_caller --> FUN_004c5aa0
    None_callee[""]
    FUN_004c5aa0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004217c0` | `—` | `0x4217c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c5ab2` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x421865` | FUN_004217c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47b62d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
