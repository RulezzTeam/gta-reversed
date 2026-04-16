# Function: `FUN_00705a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x705a20` |
| **Signature** | `undefined FUN_00705a20(void)` |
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
    BB0["Block 0\n0x705a20\n0x705b2e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x705a20 | 0x705b2e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_20` | local | 2 |
| `fStack_24` | local | 2 |
| `fStack_3c` | local | 2 |
| `fStack_4` | local | 2 |
| `fStack_40` | local | 2 |
| `fStack_58` | local | 2 |
| `fStack_5c` | local | 2 |
| `fStack_8` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `uStack_10` | local | 2 |
| `uStack_14` | local | 2 |
| `uStack_18` | local | 2 |
| `uStack_1c` | local | 2 |
| `uStack_28` | local | 2 |
| `uStack_2c` | local | 2 |
| `uStack_30` | local | 2 |
| `uStack_34` | local | 2 |
| `uStack_38` | local | 2 |
| `uStack_44` | local | 2 |
| `uStack_48` | local | 2 |
| `uStack_4c` | local | 2 |
| `uStack_50` | local | 2 |
| `uStack_54` | local | 2 |
| `uStack_60` | local | 2 |
| `uStack_64` | local | 2 |
| `uStack_68` | local | 2 |
| `uStack_6c` | local | 2 |
| `uStack_70` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | float |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x734e90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00705a20["FUN_00705a20"]
    FUN_00706070_caller["FUN_00706070"]
    FUN_00706070_caller --> FUN_00705a20
    FUN_00706170_caller["FUN_00706170"]
    FUN_00706170_caller --> FUN_00705a20
    FUN_00706330_caller["FUN_00706330"]
    FUN_00706330_caller --> FUN_00705a20
    FUN_00734e90_callee["FUN_00734e90"]
    FUN_00705a20 -->|"call"| FUN_00734e90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00706070` | `—` | `0x706070` |
| `FUN_00706170` | `—` | `0x706170` |
| `FUN_00706330` | `—` | `0x706330` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734e90` | `—` | `0x734e90` | `0x705b21` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x706123` | FUN_00706070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70625d` | FUN_00706170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7062c2` | FUN_00706170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7063cc` | FUN_00706330 | — | UNCONDITIONAL_CALL | Yes | Yes |
