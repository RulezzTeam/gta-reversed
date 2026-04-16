# Function: `FUN_0059b2c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b2c0` |
| **Signature** | `undefined FUN_0059b2c0(void)` |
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
    BB0["Block 0\n0x59b2c0\n0x59b387"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b2c0 | 0x59b387 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 3 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (const, 0x69, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059b2c0["FUN_0059b2c0"]
    FUN_006b7156_caller["FUN_006b7156"]
    FUN_006b7156_caller --> FUN_0059b2c0
    FUN_005df910_caller["FUN_005df910"]
    FUN_005df910_caller --> FUN_0059b2c0
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_0059b2c0
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_0059b2c0
    FUN_006dbbb0_caller["FUN_006dbbb0"]
    FUN_006dbbb0_caller --> FUN_0059b2c0
    FUN_006dba36_caller["FUN_006dba36"]
    FUN_006dba36_caller --> FUN_0059b2c0
    FUN_0068a8e0_caller["FUN_0068a8e0"]
    FUN_0068a8e0_caller --> FUN_0059b2c0
    FUN_006c0810_caller["FUN_006c0810"]
    FUN_006c0810_caller --> FUN_0059b2c0
    FUN_005fe0e0_caller["FUN_005fe0e0"]
    FUN_005fe0e0_caller --> FUN_0059b2c0
    FUN_006aa296_caller["FUN_006aa296"]
    FUN_006aa296_caller --> FUN_0059b2c0
    None_callee[""]
    FUN_0059b2c0 -->|"call"| None_callee
    None_callee[""]
    FUN_0059b2c0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006b7156` | `—` | `0x6b7156` |
| `FUN_005df910` | `—` | `0x5df910` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_006dbbb0` | `—` | `0x6dbbb0` |
| `FUN_006dba36` | `—` | `0x6dba36` |
| `FUN_0068a8e0` | `—` | `0x68a8e0` |
| `FUN_006c0810` | `—` | `0x6c0810` |
| `FUN_005fe0e0` | `—` | `0x5fe0e0` |
| `FUN_006aa296` | `—` | `0x6aa296` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x59b2c7` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59b2cd` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5dfafe` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b71ae` | FUN_006b7156 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461f02` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bddba` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fe2f5` | FUN_005fe0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68a976` | FUN_0068a8e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c12c0` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbb40` | FUN_006dba36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbc82` | FUN_006dbbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa77c` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aaacb` | FUN_006aa296 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46dd5d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
