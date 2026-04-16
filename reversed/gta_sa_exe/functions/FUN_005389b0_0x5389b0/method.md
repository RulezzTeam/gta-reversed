# Function: `FUN_005389b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5389b0` |
| **Signature** | `undefined FUN_005389b0(void)` |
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
    BB0["Block 0\n0x5389b0\n0x5389cc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5389b0 | 0x5389cc | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823798, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005389b0["FUN_005389b0"]
    FUN_005bd1a0_caller["FUN_005bd1a0"]
    FUN_005bd1a0_caller --> FUN_005389b0
    FUN_005bcfe0_caller["FUN_005bcfe0"]
    FUN_005bcfe0_caller --> FUN_005389b0
    FUN_0056d070_caller["FUN_0056d070"]
    FUN_0056d070_caller --> FUN_005389b0
    FUN_00536f80_caller["FUN_00536f80"]
    FUN_00536f80_caller --> FUN_005389b0
    FUN_005b6890_caller["FUN_005b6890"]
    FUN_005b6890_caller --> FUN_005389b0
    FUN_005bb9f0_caller["FUN_005bb9f0"]
    FUN_005bb9f0_caller --> FUN_005389b0
    FUN_006076b0_caller["FUN_006076b0"]
    FUN_006076b0_caller --> FUN_005389b0
    FUN_005b6d0d_caller["FUN_005b6d0d"]
    FUN_005b6d0d_caller --> FUN_005389b0
    FUN_00823798_callee["FUN_00823798"]
    FUN_005389b0 -->|"call"| FUN_00823798_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bd1a0` | `—` | `0x5bd1a0` |
| `FUN_005bcfe0` | `—` | `0x5bcfe0` |
| `FUN_0056d070` | `—` | `0x56d070` |
| `FUN_00536f80` | `—` | `0x536f80` |
| `FUN_005b6890` | `—` | `0x5b6890` |
| `FUN_005bb9f0` | `—` | `0x5bb9f0` |
| `FUN_006076b0` | `—` | `0x6076b0` |
| `FUN_005b6d0d` | `—` | `0x5b6d0d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00823798` | `—` | `0x823798` | `0x5389bf` | No | No |  |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x536f91` | FUN_00536f80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd1de` | FUN_005bd1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd339` | FUN_005bd1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd01e` | FUN_005bcfe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bd179` | FUN_005bcfe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bba4a` | FUN_005bb9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bba94` | FUN_005bb9f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6076fe` | FUN_006076b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607711` | FUN_006076b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x607a3c` | FUN_006076b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b68c4` | FUN_005b6890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b6d16` | FUN_005b6d0d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56d0a2` | FUN_0056d070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56d105` | FUN_0056d070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ab250` | thunk_FUN_005389b0 | — | UNCONDITIONAL_JUMP | No | Yes |
