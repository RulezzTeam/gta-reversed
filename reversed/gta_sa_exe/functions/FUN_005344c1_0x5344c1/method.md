# Function: `FUN_005344c1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5344c1` |
| **Signature** | `undefined FUN_005344c1(void)` |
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
    BB0["Block 0\n0x5344c1\n0x534525"]
    BB1["Block 1\n0x534532\n0x534537"]
    BB2["Block 2\n0x534527\n0x53452f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5344c1 | 0x534525 | 0 | 2 |
| 1 | 0x534532 | 0x534537 | 1 | 0 |
| 2 | 0x534527 | 0x53452f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 2 |
| `param_2` | param | 2 |
| `param_3` | param | 2 |
| `param_5` | param | 2 |
| `param_6` | param | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | float |
| parameter | param_2 | float |
| parameter | param_1 | float |
| parameter | param_6 | float |
| parameter | param_5 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5334f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005344c1["FUN_005344c1"]
    FUN_0040122a_caller["FUN_0040122a"]
    FUN_0040122a_caller --> FUN_005344c1
    FUN_005334f0_callee["FUN_005334f0"]
    FUN_005344c1 -->|"call"| FUN_005334f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040122a` | `—` | `0x40122a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005334f0` | `—` | `0x5334f0` | `0x5344cf` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401231` | FUN_0040122a | — | UNCONDITIONAL_CALL | Yes | Yes |
