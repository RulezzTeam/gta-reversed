# Function: `FUN_0108a750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x108a750` |
| **Signature** | `undefined FUN_0108a750(void)` |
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
    BB0["Block 0\n0x108a750\n0x108a77e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x108a750 | 0x108a77e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 2 |
| `puVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x12a8fa0, 8) |
| call_arg | callee: (ram, 0x12a75d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0108a750["FUN_0108a750"]
    FUN_01089bd0_caller["FUN_01089bd0"]
    FUN_01089bd0_caller --> FUN_0108a750
    FUN_012a39c0_caller["FUN_012a39c0"]
    FUN_012a39c0_caller --> FUN_0108a750
    FUN_012a3da0_caller["FUN_012a3da0"]
    FUN_012a3da0_caller --> FUN_0108a750
    FUN_012a3ec0_caller["FUN_012a3ec0"]
    FUN_012a3ec0_caller --> FUN_0108a750
    FUN_012a3de0_caller["FUN_012a3de0"]
    FUN_012a3de0_caller --> FUN_0108a750
    FUN_01169680_caller["FUN_01169680"]
    FUN_01169680_caller --> FUN_0108a750
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_0108a750 -->|"call"| FUN_011696c0_callee
    iterator__operator__callee["iterator::operator+"]
    FUN_0108a750 -->|"call"| iterator__operator__callee
    FUN_012a75d0_callee["FUN_012a75d0"]
    FUN_0108a750 -->|"call"| FUN_012a75d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01089bd0` | `—` | `0x1089bd0` |
| `FUN_012a39c0` | `—` | `0x12a39c0` |
| `FUN_012a3da0` | `—` | `0x12a3da0` |
| `FUN_012a3ec0` | `—` | `0x12a3ec0` |
| `FUN_012a3de0` | `—` | `0x12a3de0` |
| `FUN_01169680` | `—` | `0x1169680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x108a768` | No | No |  |
| `iterator::operator+` | `iterator` | `0x12a8fa0` | `0x108a76f` | No | No |  |
| `FUN_012a75d0` | `—` | `0x12a75d0` | `0x108a776` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11696b3` | FUN_01169680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3dc0` | FUN_012a3da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3e08` | FUN_012a3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3e55` | FUN_012a3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3e5f` | FUN_012a3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3e89` | FUN_012a3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3e93` | FUN_012a3de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3ee8` | FUN_012a3ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3f3b` | FUN_012a3ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3f45` | FUN_012a3ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3f7a` | FUN_012a3ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3f84` | FUN_012a3ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3fa2` | FUN_012a3ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a3fac` | FUN_012a3ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1089beb` | FUN_01089bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a39fb` | FUN_012a39c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
