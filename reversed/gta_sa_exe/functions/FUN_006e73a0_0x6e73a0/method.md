# Function: `FUN_006e73a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e73a0` |
| **Signature** | `undefined FUN_006e73a0(void)` |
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
    BB0["Block 0\n0x6e73a0\n0x6e7661"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e73a0 | 0x6e7661 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_16` | param | 1 |
| `param_17` | param | 2 |
| `param_18` | param | 1 |
| `param_19` | param | 1 |
| `param_2` | param | 1 |
| `param_20` | param | 1 |
| `param_21` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 2 |
| `uStack_14` | local | 2 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | int |
| parameter | param_18 | float |
| parameter | param_17 | uint |
| parameter | param_20 | float |
| parameter | param_19 | float |
| parameter | param_14 | float |
| parameter | param_13 | undefined4 |
| parameter | param_16 | float |
| parameter | param_15 | float |
| parameter | param_10 | float |
| parameter | param_9 | uint |
| parameter | param_12 | float |
| parameter | param_11 | float |
| parameter | param_6 | float |
| parameter | param_5 | undefined4 |
| parameter | param_8 | float |
| parameter | param_7 | float |
| parameter | param_21 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ec5d0, 8) |
| call_arg | callee: (ram, 0x6ec5d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e73a0["FUN_006e73a0"]
    FUN_006ec5d0_caller["FUN_006ec5d0"]
    FUN_006ec5d0_caller --> FUN_006e73a0
    FUN_006eb810_caller["FUN_006eb810"]
    FUN_006eb810_caller --> FUN_006e73a0
    FUN_006ec5d0_callee["FUN_006ec5d0"]
    FUN_006e73a0 -->|"call"| FUN_006ec5d0_callee
    FUN_006ec5d0_callee["FUN_006ec5d0"]
    FUN_006e73a0 -->|"call"| FUN_006ec5d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` |
| `FUN_006eb810` | `—` | `0x6eb810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` | `0x6e752b` | No | No |  |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` | `0x6e7652` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ec6f5` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebbcc` | FUN_006eb810 | — | UNCONDITIONAL_CALL | Yes | Yes |
