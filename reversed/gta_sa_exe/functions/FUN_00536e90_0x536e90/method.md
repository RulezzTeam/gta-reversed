# Function: `FUN_00536e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x536e90` |
| **Signature** | `undefined FUN_00536e90(void)` |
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
    BB0["Block 0\n0x536e90\n0x536ed0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x536e90 | 0x536ed0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined2 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00536e90["FUN_00536e90"]
    FUN_006a1460_caller["FUN_006a1460"]
    FUN_006a1460_caller --> FUN_00536e90
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00536e90 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00536e90 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00536e90 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a1460` | `—` | `0x6a1460` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x536e9e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x536eb3` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x536ec5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a19b2` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1aa3` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a1b88` | FUN_006a1460 | — | UNCONDITIONAL_CALL | Yes | Yes |
