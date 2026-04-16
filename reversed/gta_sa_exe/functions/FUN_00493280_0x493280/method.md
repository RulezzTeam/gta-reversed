# Function: `FUN_00493280`

| Property | Value |
| -------- | ----- |
| **Address** | `0x493280` |
| **Signature** | `undefined FUN_00493280(void)` |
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
    BB0["Block 0\n0x493280\n0x49334f"]
    BB1["Block 1\n0x493351\n0x493351"]
    BB2["Block 2\n0x493353\n0x493358"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x493280 | 0x49334f | 0 | 2 |
| 1 | 0x493351 | 0x493351 | 1 | 1 |
| 2 | 0x493353 | 0x493358 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar10` | local | 3 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar9` | local | 2 |
| `iVar7` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 2 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c970, 8) |
| call_arg | callee: (ram, 0x59c970, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00493280["FUN_00493280"]
    FUN_00493960_caller["FUN_00493960"]
    FUN_00493960_caller --> FUN_00493280
    FUN_0156c000_caller["FUN_0156c000"]
    FUN_0156c000_caller --> FUN_00493280
    FUN_0059c970_callee["FUN_0059c970"]
    FUN_00493280 -->|"call"| FUN_0059c970_callee
    FUN_0059c970_callee["FUN_0059c970"]
    FUN_00493280 -->|"call"| FUN_0059c970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00493960` | `—` | `0x493960` |
| `FUN_0156c000` | `—` | `0x156c000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c970` | `—` | `0x59c970` | `0x4932c6` | No | No |  |
| `FUN_0059c970` | `—` | `0x59c970` | `0x4932d3` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4939ab` | FUN_00493960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156c042` | FUN_0156c000 | — | UNCONDITIONAL_CALL | Yes | Yes |
