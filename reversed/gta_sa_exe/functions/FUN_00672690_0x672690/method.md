# Function: `FUN_00672690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x672690` |
| **Signature** | `undefined FUN_00672690(void)` |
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
    BB0["Block 0\n0x672690\n0x6726b9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x672690 | 0x6726b9 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x48e4f0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00672690["FUN_00672690"]
    FUN_00673ef0_caller["FUN_00673ef0"]
    FUN_00673ef0_caller --> FUN_00672690
    FUN_00673d00_caller["FUN_00673d00"]
    FUN_00673d00_caller --> FUN_00672690
    thunk_FUN_0156b180_callee["thunk_FUN_0156b180"]
    FUN_00672690 -->|"call"| thunk_FUN_0156b180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00673ef0` | `—` | `0x673ef0` |
| `FUN_00673d00` | `—` | `0x673d00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156b180` | `—` | `0x48e4f0` | `0x6726a4` | No | Yes | FUN_0156b180 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x673e44` | FUN_00673d00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67402e` | FUN_00673ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
