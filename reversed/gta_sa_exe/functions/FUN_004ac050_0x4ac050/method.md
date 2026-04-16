# Function: `FUN_004ac050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ac050` |
| **Signature** | `undefined FUN_004ac050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4ac050\n0x4ac05f"]
    BB1["Block 1\n0x4ac068\n0x4ac077"]
    BB2["Block 2\n0x4ac07e\n0x4ac0c0"]
    BB3["Block 3\n0x4ac079\n0x4ac07d"]
    BB4["Block 4\n0x4ac061\n0x4ac067"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ac050 | 0x4ac05f | 0 | 2 |
| 1 | 0x4ac068 | 0x4ac077 | 1 | 2 |
| 2 | 0x4ac07e | 0x4ac0c0 | 1 | 0 |
| 3 | 0x4ac079 | 0x4ac07d | 1 | 0 |
| 4 | 0x4ac061 | 0x4ac067 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x822130, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_004ac050["FUN_004ac050"]
    FUN_004ab900_caller["FUN_004ab900"]
    FUN_004ab900_caller --> FUN_004ac050
    FUN_00822130_callee["FUN_00822130"]
    FUN_004ac050 -->|"call"| FUN_00822130_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_004ac050 -->|"call"| FUN_00822130_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ab900` | `—` | `0x4ab900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00822130` | `—` | `0x822130` | `0x4ac08e` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x4ac0a7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ab957` | FUN_004ab900 | — | UNCONDITIONAL_CALL | Yes | Yes |
