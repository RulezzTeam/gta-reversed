# Function: `FUN_00699230`

| Property | Value |
| -------- | ----- |
| **Address** | `0x699230` |
| **Signature** | `undefined FUN_00699230(void)` |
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
    BB0["Block 0\n0x699230\n0x69929e"]
    BB1["Block 1\n0x6992a6\n0x6992ab"]
    BB2["Block 2\n0x6992a0\n0x6992a5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x699230 | 0x69929e | 0 | 2 |
| 1 | 0x6992a6 | 0x6992ab | 1 | 0 |
| 2 | 0x6992a0 | 0x6992a5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `pfVar3` | local | 1 |
| `pfVar4` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x534250, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00699230["FUN_00699230"]
    FUN_006997e0_caller["FUN_006997e0"]
    FUN_006997e0_caller --> FUN_00699230
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00699230 -->|"call"| FUN_0056e010_callee
    FUN_00534250_callee["FUN_00534250"]
    FUN_00699230 -->|"call"| FUN_00534250_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006997e0` | `—` | `0x6997e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x69923c` | No | No |  |
| `FUN_00534250` | `—` | `0x534250` | `0x699251` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x699a8d` | FUN_006997e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x699d14` | FUN_006997e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
