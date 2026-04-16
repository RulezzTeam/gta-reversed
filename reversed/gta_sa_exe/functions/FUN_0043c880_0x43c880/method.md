# Function: `FUN_0043c880`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43c880` |
| **Signature** | `undefined FUN_0043c880(void)` |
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
    BB0["Block 0\n0x43c880\n0x43c88f"]
    BB1["Block 1\n0x43c8a2\n0x43c8fc"]
    BB2["Block 2\n0x43c891\n0x43c8a1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43c880 | 0x43c88f | 0 | 2 |
| 1 | 0x43c8a2 | 0x43c8fc | 1 | 0 |
| 2 | 0x43c891 | 0x43c8a1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_4 | float * |
| parameter | param_3 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x10, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (stack, 0x10, 4) |
| call_arg | callee: (const, 0x69, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    FUN_0043c880["FUN_0043c880"]
    FUN_0043c900_caller["FUN_0043c900"]
    FUN_0043c900_caller --> FUN_0043c880
    None_callee[""]
    FUN_0043c880 -->|"call"| None_callee
    None_callee[""]
    FUN_0043c880 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0043c900` | `—` | `0x43c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x43c8b6` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x43c8cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43cd10` | FUN_0043c900 | — | UNCONDITIONAL_CALL | Yes | Yes |
