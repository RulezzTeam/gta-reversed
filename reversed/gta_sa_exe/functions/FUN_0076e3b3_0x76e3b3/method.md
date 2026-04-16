# Function: `FUN_0076e3b3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76e3b3` |
| **Signature** | `undefined FUN_0076e3b3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x76e3b3\n0x76e3c6"]
    BB1["Block 1\n0x76e3c8\n0x76e3ce"]
    BB2["Block 2\n0x76e3d1\n0x76e3d2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76e3b3 | 0x76e3c6 | 0 | 2 |
| 1 | 0x76e3c8 | 0x76e3ce | 1 | 1 |
| 2 | 0x76e3d1 | 0x76e3d2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076e3b3["FUN_0076e3b3"]
    FUN_00793448_caller["FUN_00793448"]
    FUN_00793448_caller --> FUN_0076e3b3
    FUN_0077be0f_caller["FUN_0077be0f"]
    FUN_0077be0f_caller --> FUN_0076e3b3
    FUN_0076f4bb_caller["FUN_0076f4bb"]
    FUN_0076f4bb_caller --> FUN_0076e3b3
    FUN_0076e8c4_caller["FUN_0076e8c4"]
    FUN_0076e8c4_caller --> FUN_0076e3b3
    FUN_0076b60b_caller["FUN_0076b60b"]
    FUN_0076b60b_caller --> FUN_0076e3b3
    FUN_0076ccad_caller["FUN_0076ccad"]
    FUN_0076ccad_caller --> FUN_0076e3b3
    operator_new_callee["operator_new"]
    FUN_0076e3b3 -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00793448` | `—` | `0x793448` |
| `FUN_0077be0f` | `—` | `0x77be0f` |
| `FUN_0076f4bb` | `—` | `0x76f4bb` |
| `FUN_0076e8c4` | `—` | `0x76e8c4` |
| `FUN_0076b60b` | `—` | `0x76b60b` |
| `FUN_0076ccad` | `—` | `0x76ccad` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x76e3be` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b66c` | FUN_0076b60b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b6f1` | FUN_0076b60b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b703` | FUN_0076b60b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76e90e` | FUN_0076e8c4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76f550` | FUN_0076f4bb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d0b8` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76d255` | FUN_0076ccad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x793500` | FUN_00793448 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c74b` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
