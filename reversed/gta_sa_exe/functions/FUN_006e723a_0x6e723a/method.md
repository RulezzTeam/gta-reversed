# Function: `FUN_006e723a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e723a` |
| **Signature** | `undefined FUN_006e723a(void)` |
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
    BB0["Block 0\n0x6e723a\n0x6e739f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e723a | 0x6e739f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_ST0` | local | 1 |
| `extraout_ST0_00` | local | 1 |
| `extraout_ST1` | local | 1 |
| `extraout_ST1_00` | local | 1 |
| `fVar2` | local | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | float * |
| parameter | param_5 | float |
| parameter | param_4 | float |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x18, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x18, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006e723a["FUN_006e723a"]
    FUN_00403a06_caller["FUN_00403a06"]
    FUN_00403a06_caller --> FUN_006e723a
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e723a -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e723a -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e723a -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00403a06` | `—` | `0x403a06` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e72a3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e7316` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e7379` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x403a16` | FUN_00403a06 | — | UNCONDITIONAL_CALL | Yes | Yes |
