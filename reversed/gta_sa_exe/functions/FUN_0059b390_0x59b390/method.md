# Function: `FUN_0059b390`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b390` |
| **Signature** | `undefined FUN_0059b390(void)` |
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
    BB0["Block 0\n0x59b390\n0x59b45d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b390 | 0x59b45d | 0 | 0 |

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
    FUN_0059b390["FUN_0059b390"]
    FUN_00592aa0_caller["FUN_00592aa0"]
    FUN_00592aa0_caller --> FUN_0059b390
    FUN_005df910_caller["FUN_005df910"]
    FUN_005df910_caller --> FUN_0059b390
    FUN_00725120_caller["FUN_00725120"]
    FUN_00725120_caller --> FUN_0059b390
    FUN_00737c87_caller["FUN_00737c87"]
    FUN_00737c87_caller --> FUN_0059b390
    FUN_004939f0_caller["FUN_004939f0"]
    FUN_004939f0_caller --> FUN_0059b390
    FUN_004619c7_caller["FUN_004619c7"]
    FUN_004619c7_caller --> FUN_0059b390
    FUN_006dba36_caller["FUN_006dba36"]
    FUN_006dba36_caller --> FUN_0059b390
    FUN_005934e0_caller["FUN_005934e0"]
    FUN_005934e0_caller --> FUN_0059b390
    FUN_005442f0_caller["FUN_005442f0"]
    FUN_005442f0_caller --> FUN_0059b390
    None_callee[""]
    FUN_0059b390 -->|"call"| None_callee
    None_callee[""]
    FUN_0059b390 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00592aa0` | `—` | `0x592aa0` |
| `FUN_005df910` | `—` | `0x5df910` |
| `FUN_00725120` | `—` | `0x725120` |
| `FUN_00737c87` | `—` | `0x737c87` |
| `FUN_004939f0` | `—` | `0x4939f0` |
| `FUN_004619c7` | `—` | `0x4619c7` |
| `FUN_006dba36` | `—` | `0x6dba36` |
| `FUN_005934e0` | `—` | `0x5934e0` |
| `FUN_005442f0` | `—` | `0x5442f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x59b397` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x59b39d` | No | No |  |

## Reference Graph

**Incoming:** 18 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x493d41` | FUN_004939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x493dae` | FUN_004939f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfbed` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5dfc54` | FUN_005df910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7257bb` | FUN_00725120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737d67` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737eb2` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x737ff8` | FUN_00737c87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592c35` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x592d7c` | FUN_00592aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5935f6` | FUN_005934e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461f09` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x461f53` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4626a3` | FUN_004619c7 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5443ed` | FUN_005442f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dbb2b` | FUN_006dba36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x694304` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f2089` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
