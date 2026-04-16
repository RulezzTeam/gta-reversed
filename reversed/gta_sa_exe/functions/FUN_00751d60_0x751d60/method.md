# Function: `FUN_00751d60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x751d60` |
| **Signature** | `undefined FUN_00751d60(void)` |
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
    BB0["Block 0\n0x751d60\n0x751d86"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x751d60 | 0x751d86 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8084a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00751d60["FUN_00751d60"]
    FUN_00750050_caller["FUN_00750050"]
    FUN_00750050_caller --> FUN_00751d60
    FUN_00755b90_caller["FUN_00755b90"]
    FUN_00755b90_caller --> FUN_00751d60
    FUN_00749830_caller["FUN_00749830"]
    FUN_00749830_caller --> FUN_00751d60
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_00751d60 -->|"call"| FUN_008084a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00750050` | `—` | `0x750050` |
| `FUN_00755b90` | `—` | `0x755b90` |
| `FUN_00749830` | `—` | `0x749830` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x751d7e` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x749864` | FUN_00749830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7500e8` | FUN_00750050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x755ba6` | FUN_00755b90 | — | UNCONDITIONAL_CALL | Yes | Yes |
