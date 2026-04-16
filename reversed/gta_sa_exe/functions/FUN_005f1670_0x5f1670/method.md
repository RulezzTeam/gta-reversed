# Function: `FUN_005f1670`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f1670` |
| **Signature** | `undefined FUN_005f1670(void)` |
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
    BB0["Block 0\n0x5f1670\n0x5f16a1"]
    BB1["Block 1\n0x5f16a3\n0x5f1734"]
    BB2["Block 2\n0x5f173a\n0x5f1741"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f1670 | 0x5f16a1 | 0 | 1 |
| 1 | 0x5f16a3 | 0x5f1734 | 2 | 2 |
| 2 | 0x5f173a | 0x5f1741 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_1c` | local | 3 |
| `fStack_20` | local | 3 |
| `fStack_24` | local | 3 |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `iVar3` | local | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `pfVar4` | local | 3 |
| `pfVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_2 | int |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f1670["FUN_005f1670"]
    FUN_005f3dd0_caller["FUN_005f3dd0"]
    FUN_005f3dd0_caller --> FUN_005f1670
    FUN_005f3660_caller["FUN_005f3660"]
    FUN_005f3660_caller --> FUN_005f1670
    FUN_005f397b_caller["FUN_005f397b"]
    FUN_005f397b_caller --> FUN_005f1670
    FUN_005f5a36_caller["FUN_005f5a36"]
    FUN_005f5a36_caller --> FUN_005f1670
    FUN_005f3730_caller["FUN_005f3730"]
    FUN_005f3730_caller --> FUN_005f1670
    FUN_005f3880_caller["FUN_005f3880"]
    FUN_005f3880_caller --> FUN_005f1670
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005f1670 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005f3dd0` | `—` | `0x5f3dd0` |
| `FUN_005f3660` | `—` | `0x5f3660` |
| `FUN_005f397b` | `—` | `0x5f397b` |
| `FUN_005f5a36` | `—` | `0x5f5a36` |
| `FUN_005f3730` | `—` | `0x5f3730` |
| `FUN_005f3880` | `—` | `0x5f3880` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5f16c7` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f3e70` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f4062` | FUN_005f3dd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3688` | FUN_005f3660 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3774` | FUN_005f3730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f5b2d` | FUN_005f5a36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f3a5d` | FUN_005f397b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f391d` | FUN_005f3880 | — | UNCONDITIONAL_CALL | Yes | Yes |
