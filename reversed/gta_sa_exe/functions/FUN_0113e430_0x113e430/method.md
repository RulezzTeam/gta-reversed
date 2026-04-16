# Function: `FUN_0113e430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113e430` |
| **Signature** | `undefined FUN_0113e430(void)` |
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
    BB0["Block 0\n0x113e430\n0x113e50f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113e430 | 0x113e50f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_c` | local | 9 |
| `puVar2` | local | 1 |
| `pvStack_10` | local | 9 |
| `uStack_8` | local | 11 |
| `uVar1` | local | 4 |
| `uVar3` | local | 1 |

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
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x1134db0, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x113e520, 8) |
| call_arg | callee: (ram, 0x11696c0, 8) |
| call_arg | callee: (ram, 0x113f110, 8) |
| call_arg | callee: (ram, 0x113f030, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113e430["FUN_0113e430"]
    FUN_0113dc50_caller["FUN_0113dc50"]
    FUN_0113dc50_caller --> FUN_0113e430
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_0113e430 -->|"call"| FUN_01134db0_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_0113e430 -->|"call"| FUN_0115b460_callee
    FUN_01134db0_callee["FUN_01134db0"]
    FUN_0113e430 -->|"call"| FUN_01134db0_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_0113e430 -->|"call"| FUN_0115b460_callee
    FUN_0113e520_callee["FUN_0113e520"]
    FUN_0113e430 -->|"call"| FUN_0113e520_callee
    FUN_011696c0_callee["FUN_011696c0"]
    FUN_0113e430 -->|"call"| FUN_011696c0_callee
    FUN_0113f110_callee["FUN_0113f110"]
    FUN_0113e430 -->|"call"| FUN_0113f110_callee
    FUN_0113f030_callee["FUN_0113f030"]
    FUN_0113e430 -->|"call"| FUN_0113f030_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113dc50` | `—` | `0x113dc50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x113e458` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x113e465` | No | No |  |
| `FUN_01134db0` | `—` | `0x1134db0` | `0x113e471` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x113e481` | No | No |  |
| `FUN_0113e520` | `—` | `0x113e520` | `0x113e4a2` | No | No |  |
| `FUN_011696c0` | `—` | `0x11696c0` | `0x113e4d4` | No | No |  |
| `FUN_0113f110` | `—` | `0x113f110` | `0x113e4e9` | No | No |  |
| `FUN_0113f030` | `—` | `0x113f030` | `0x113e4fb` | No | No |  |

## Reference Graph

**Incoming:** 80 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113dc6b` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dc84` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dc9d` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dcb6` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dccf` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dce8` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dd01` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dd1a` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dd33` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dd4c` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dd65` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dd7e` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dd97` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ddb0` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ddc9` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dde2` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ddfb` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113de14` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113de2d` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113de46` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113de5f` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113de78` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113de91` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113deaa` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dec3` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dedc` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113def5` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113df0e` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113df27` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113df40` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113df59` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113df72` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113df8b` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dfa4` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dfbd` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dfd6` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113dfef` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e008` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e021` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e03a` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e053` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e06c` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e085` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e09e` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e0b7` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e0d0` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e0e9` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e102` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e11b` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e134` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e14d` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e166` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e17f` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e198` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e1b1` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e1ca` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e1e3` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e1fc` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e215` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e22e` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e247` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e260` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e279` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e292` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e2ab` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e2c4` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e2dd` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e2f6` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e30f` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e328` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e341` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e35a` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e373` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e38c` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e3a5` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e3be` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e3d7` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e3f0` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e409` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113e422` | FUN_0113dc50 | — | UNCONDITIONAL_CALL | Yes | Yes |
