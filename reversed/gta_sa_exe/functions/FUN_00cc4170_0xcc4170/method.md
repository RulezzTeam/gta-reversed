# Function: `FUN_00cc4170`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc4170` |
| **Signature** | `undefined FUN_00cc4170(void)` |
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
    BB0["Block 0\n0xcc4170\n0xcc418b"]
    BB1["Block 1\n0xcc418d\n0xcc419a"]
    BB2["Block 2\n0xcc41a8\n0xcc41a8"]
    BB3["Block 3\n0xcc419c\n0xcc41a6"]
    BB4["Block 4\n0xcc41aa\n0xcc41ad"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc4170 | 0xcc418b | 0 | 2 |
| 1 | 0xcc418d | 0xcc419a | 1 | 2 |
| 2 | 0xcc41a8 | 0xcc41a8 | 2 | 1 |
| 3 | 0xcc419c | 0xcc41a6 | 1 | 1 |
| 4 | 0xcc41aa | 0xcc41ad | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xcc41b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc4170["FUN_00cc4170"]
    FUN_00cc40b0_caller["FUN_00cc40b0"]
    FUN_00cc40b0_caller --> FUN_00cc4170
    FUN_00cc4240_caller["FUN_00cc4240"]
    FUN_00cc4240_caller --> FUN_00cc4170
    FUN_00cc41b0_callee["FUN_00cc41b0"]
    FUN_00cc4170 -->|"call"| FUN_00cc41b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc40b0` | `—` | `0xcc40b0` |
| `FUN_00cc4240` | `—` | `0xcc4240` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00cc41b0` | `—` | `0xcc41b0` | `0xcc417c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc4103` | FUN_00cc40b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xcc425b` | FUN_00cc4240 | — | UNCONDITIONAL_CALL | Yes | Yes |
