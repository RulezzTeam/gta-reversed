# Function: `FUN_004c5b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c5b30` |
| **Signature** | `undefined FUN_004c5b30(void)` |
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
    BB0["Block 0\n0x4c5b30\n0x4c5b3e"]
    BB1["Block 1\n0x4c5b40\n0x4c5b47"]
    BB2["Block 2\n0x4c5b49\n0x4c5b54"]
    BB3["Block 3\n0x4c5b5a\n0x4c5b5d"]
    BB4["Block 4\n0x4c5b56\n0x4c5b59"]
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
| 0 | 0x4c5b30 | 0x4c5b3e | 0 | 2 |
| 1 | 0x4c5b40 | 0x4c5b47 | 1 | 2 |
| 2 | 0x4c5b49 | 0x4c5b54 | 1 | 2 |
| 3 | 0x4c5b5a | 0x4c5b5d | 3 | 0 |
| 4 | 0x4c5b56 | 0x4c5b59 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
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
    FUN_004c5b30["FUN_004c5b30"]
    FUN_0045ab10_caller["FUN_0045ab10"]
    FUN_0045ab10_caller --> FUN_004c5b30
    None_callee[""]
    FUN_004c5b30 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045ab10` | `—` | `0x45ab10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c5b42` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45ab62` | FUN_0045ab10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x473ef5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
