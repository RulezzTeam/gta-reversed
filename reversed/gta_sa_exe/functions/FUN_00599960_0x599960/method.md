# Function: `FUN_00599960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x599960` |
| **Signature** | `undefined FUN_00599960(void)` |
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
    BB0["Block 0\n0x599960\n0x599a21"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x599960 | 0x599a21 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5993e0, 8) |
| call_arg | callee: (ram, 0x5993e0, 8) |
| call_arg | callee: (ram, 0x5993e0, 8) |
| call_arg | callee: (ram, 0x5993e0, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| call_arg | callee: (ram, 0x591700, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00599960["FUN_00599960"]
    FUN_00599a30_caller["FUN_00599a30"]
    FUN_00599a30_caller --> FUN_00599960
    FUN_005993e0_callee["FUN_005993e0"]
    FUN_00599960 -->|"call"| FUN_005993e0_callee
    FUN_005993e0_callee["FUN_005993e0"]
    FUN_00599960 -->|"call"| FUN_005993e0_callee
    FUN_005993e0_callee["FUN_005993e0"]
    FUN_00599960 -->|"call"| FUN_005993e0_callee
    FUN_005993e0_callee["FUN_005993e0"]
    FUN_00599960 -->|"call"| FUN_005993e0_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00599960 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00599960 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00599960 -->|"call"| FUN_00591700_callee
    FUN_00591700_callee["FUN_00591700"]
    FUN_00599960 -->|"call"| FUN_00591700_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00599a30` | `—` | `0x599a30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005993e0` | `—` | `0x5993e0` | `0x59997e` | No | No |  |
| `FUN_005993e0` | `—` | `0x5993e0` | `0x599992` | No | No |  |
| `FUN_005993e0` | `—` | `0x5993e0` | `0x5999a9` | No | No |  |
| `FUN_005993e0` | `—` | `0x5993e0` | `0x5999c0` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x5999d7` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x5999ee` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x5999ff` | No | No |  |
| `FUN_00591700` | `—` | `0x591700` | `0x599a13` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x599ac0` | FUN_00599a30 | — | UNCONDITIONAL_CALL | Yes | Yes |
