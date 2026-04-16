# Function: `FUN_01094ac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1094ac0` |
| **Signature** | `undefined FUN_01094ac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x1094ac0\n0x1094b4d"]
    BB1["Block 1\n0x1094b4f\n0x1094b6b"]
    BB2["Block 2\n0x1094b6d\n0x1094b79"]
    BB3["Block 3\n0x1094b71\n0x1094b79"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1094ac0 | 0x1094b4d | 0 | 2 |
| 1 | 0x1094b4f | 0x1094b6b | 1 | 2 |
| 2 | 0x1094b6d | 0x1094b79 | 1 | 0 |
| 3 | 0x1094b71 | 0x1094b79 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_10` | local | 2 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uStack_7` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_9` | local | 2 |
| `uStack_b` | local | 2 |
| `uStack_c` | local | 2 |
| `uStack_d` | local | 2 |
| `uStack_e` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined * |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10948f0, 8) |
| call_arg | callee: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01094ac0["FUN_01094ac0"]
    FUN_01093a60_caller["FUN_01093a60"]
    FUN_01093a60_caller --> FUN_01094ac0
    FUN_010948f0_callee["FUN_010948f0"]
    FUN_01094ac0 -->|"call"| FUN_010948f0_callee
    None_callee[""]
    FUN_01094ac0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01093a60` | `—` | `0x1093a60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_010948f0` | `—` | `0x10948f0` | `0x1094acc` | No | No |  |
| `(stack, 0x4, 4)` | `—` | `(stack, 0x4, 4)` | `0x1094b61` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1093abe` | FUN_01093a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1093b02` | FUN_01093a60 | — | UNCONDITIONAL_CALL | Yes | Yes |
