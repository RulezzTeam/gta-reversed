# Function: `FUN_014881ec`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14881ec` |
| **Signature** | `undefined FUN_014881ec(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x14881ec\n0x148821e"]
    BB1["Block 1\n0x1488220\n0x1488232"]
    BB2["Block 2\n0x1488235\n0x1488249"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14881ec | 0x148821e | 0 | 2 |
| 1 | 0x1488220 | 0x1488232 | 1 | 1 |
| 2 | 0x1488235 | 0x1488249 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `uStack_c` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148971c, 8) |
| call_arg | callee: (ram, 0x1486efc, 8) |
| call_arg | callee: (ram, 0x148771c, 8) |
| call_arg | callee: (ram, 0x1486e0c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014881ec["FUN_014881ec"]
    FUN_014880ec_caller["FUN_014880ec"]
    FUN_014880ec_caller --> FUN_014881ec
    FUN_0148971c_callee["FUN_0148971c"]
    FUN_014881ec -->|"call"| FUN_0148971c_callee
    FUN_01486efc_callee["FUN_01486efc"]
    FUN_014881ec -->|"call"| FUN_01486efc_callee
    FUN_0148771c_callee["FUN_0148771c"]
    FUN_014881ec -->|"call"| FUN_0148771c_callee
    FUN_01486e0c_callee["FUN_01486e0c"]
    FUN_014881ec -->|"call"| FUN_01486e0c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014880ec` | `—` | `0x14880ec` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148971c` | `—` | `0x148971c` | `0x14881f5` | No | No |  |
| `FUN_01486efc` | `—` | `0x1486efc` | `0x1488212` | No | No |  |
| `FUN_0148771c` | `—` | `0x148771c` | `0x148822d` | No | No |  |
| `FUN_01486e0c` | `—` | `0x1486e0c` | `0x148823e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14881bd` | FUN_014880ec | — | UNCONDITIONAL_CALL | Yes | Yes |
