# Function: `FUN_007f1260`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f1260` |
| **Signature** | `undefined FUN_007f1260(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f1260\n0x7f1286"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f1260 | 0x7f1286 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8084a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f1260["FUN_007f1260"]
    FUN_0072fab0_caller["FUN_0072fab0"]
    FUN_0072fab0_caller --> FUN_007f1260
    FUN_00732e30_caller["FUN_00732e30"]
    FUN_00732e30_caller --> FUN_007f1260
    FUN_007c4600_caller["FUN_007c4600"]
    FUN_007c4600_caller --> FUN_007f1260
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_007f1260 -->|"call"| FUN_008084a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072fab0` | `—` | `0x72fab0` |
| `FUN_00732e30` | `—` | `0x732e30` |
| `FUN_007c4600` | `—` | `0x7c4600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x7f127e` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72fac6` | FUN_0072fab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732e66` | FUN_00732e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c4633` | FUN_007c4600 | — | UNCONDITIONAL_CALL | Yes | Yes |
