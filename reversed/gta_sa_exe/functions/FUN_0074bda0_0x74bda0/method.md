# Function: `FUN_0074bda0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74bda0` |
| **Signature** | `undefined FUN_0074bda0(void)` |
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
    BB0["Block 0\n0x74bda0\n0x74bdc6"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74bda0 | 0x74bdc6 | 0 | 0 |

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
    FUN_0074bda0["FUN_0074bda0"]
    FUN_0072fbd0_caller["FUN_0072fbd0"]
    FUN_0072fbd0_caller --> FUN_0074bda0
    FUN_00750050_caller["FUN_00750050"]
    FUN_00750050_caller --> FUN_0074bda0
    FUN_00810aa0_caller["FUN_00810aa0"]
    FUN_00810aa0_caller --> FUN_0074bda0
    FUN_007c6820_caller["FUN_007c6820"]
    FUN_007c6820_caller --> FUN_0074bda0
    FUN_00732e30_caller["FUN_00732e30"]
    FUN_00732e30_caller --> FUN_0074bda0
    FUN_005da450_caller["FUN_005da450"]
    FUN_005da450_caller --> FUN_0074bda0
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_0074bda0 -->|"call"| FUN_008084a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0072fbd0` | `—` | `0x72fbd0` |
| `FUN_00750050` | `—` | `0x750050` |
| `FUN_00810aa0` | `—` | `0x810aa0` |
| `FUN_007c6820` | `—` | `0x7c6820` |
| `FUN_00732e30` | `—` | `0x732e30` |
| `FUN_005da450` | `—` | `0x5da450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x74bdbe` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5da4ee` | FUN_005da450 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72fbe3` | FUN_0072fbd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732e46` | FUN_00732e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7500a1` | FUN_00750050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7501c0` | FUN_00750050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c6851` | FUN_007c6820 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810b23` | FUN_00810aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
