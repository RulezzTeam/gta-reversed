# Function: `FUN_0043c660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43c660` |
| **Signature** | `undefined FUN_0043c660(void)` |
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
    BB0["Block 0\n0x43c660\n0x43c681"]
    BB1["Block 1\n0x43c68a\n0x43c699"]
    BB2["Block 2\n0x43c6ea\n0x43c700"]
    BB3["Block 3\n0x43c69b\n0x43c6e9"]
    BB4["Block 4\n0x43c683\n0x43c689"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43c660 | 0x43c681 | 0 | 2 |
| 1 | 0x43c68a | 0x43c699 | 1 | 2 |
| 2 | 0x43c6ea | 0x43c700 | 1 | 0 |
| 3 | 0x43c69b | 0x43c6e9 | 1 | 0 |
| 4 | 0x43c683 | 0x43c689 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float |
| parameter | param_5 | float |
| parameter | param_2 | float * |
| parameter | param_1 | float * |
| parameter | param_4 | float |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (ram, 0x412a30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0043c660["FUN_0043c660"]
    FUN_0043c710_caller["FUN_0043c710"]
    FUN_0043c710_caller --> FUN_0043c660
    FUN_0043c900_caller["FUN_0043c900"]
    FUN_0043c900_caller --> FUN_0043c660
    FUN_00412a30_callee["FUN_00412a30"]
    FUN_0043c660 -->|"call"| FUN_00412a30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043c710` | `—` | `0x43c710` |
| `FUN_0043c900` | `—` | `0x43c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00412a30` | `—` | `0x412a30` | `0x43c6bd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43c730` | FUN_0043c710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x43c95b` | FUN_0043c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
