# Function: `FUN_01156ea0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1156ea0` |
| **Signature** | `undefined FUN_01156ea0(void)` |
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
    BB0["Block 0\n0x1156ea0\n0x1156f02"]
    BB1["Block 1\n0x1156f04\n0x1156f38"]
    BB2["Block 2\n0x1156f3b\n0x1156f42"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1156ea0 | 0x1156f02 | 0 | 2 |
| 1 | 0x1156f04 | 0x1156f38 | 1 | 1 |
| 2 | 0x1156f3b | 0x1156f42 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_2` | param | 1 |
| `sVar1` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_17` | local | 3 |
| `uStack_18` | local | 3 |
| `uStack_19` | local | 3 |
| `uStack_1a` | local | 3 |
| `uStack_1b` | local | 3 |
| `uStack_1c` | local | 3 |
| `uStack_1f` | local | 3 |
| `uStack_20` | local | 3 |
| `uStack_21` | local | 3 |
| `uStack_22` | local | 3 |
| `uStack_23` | local | 3 |
| `uStack_24` | local | 3 |
| `uStack_9` | local | 2 |
| `uStack_a` | local | 2 |
| `uStack_b` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1156bd0, 8) |
| call_arg | callee: (ram, 0x1156bd0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01156ea0["FUN_01156ea0"]
    FUN_01157470_caller["FUN_01157470"]
    FUN_01157470_caller --> FUN_01156ea0
    FUN_01156bd0_callee["FUN_01156bd0"]
    FUN_01156ea0 -->|"call"| FUN_01156bd0_callee
    FUN_01156bd0_callee["FUN_01156bd0"]
    FUN_01156ea0 -->|"call"| FUN_01156bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01157470` | `—` | `0x1157470` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01156bd0` | `—` | `0x1156bd0` | `0x1156ef5` | No | No |  |
| `FUN_01156bd0` | `—` | `0x1156bd0` | `0x1156f30` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1157682` | FUN_01157470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11576ac` | FUN_01157470 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x115771b` | FUN_01157470 | — | UNCONDITIONAL_CALL | Yes | Yes |
