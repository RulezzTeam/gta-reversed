# Function: `FUN_004aedf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4aedf0` |
| **Signature** | `undefined FUN_004aedf0(void)` |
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
    BB0["Block 0\n0x4aedf0\n0x4aee3a"]
    BB1["Block 1\n0x4aee3c\n0x4aee3d"]
    BB2["Block 2\n0x4aee42\n0x4aee53"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4aedf0 | 0x4aee3a | 0 | 2 |
| 1 | 0x4aee3c | 0x4aee3d | 1 | 1 |
| 2 | 0x4aee42 | 0x4aee53 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000046, 4) |
| global_write | addr: (unique, 0x1000004a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000056, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004aedf0["FUN_004aedf0"]
    FUN_004b7280_caller["FUN_004b7280"]
    FUN_004b7280_caller --> FUN_004aedf0
    FUN_00603bf0_caller["FUN_00603bf0"]
    FUN_00603bf0_caller --> FUN_004aedf0
    FUN_00612716_caller["FUN_00612716"]
    FUN_00612716_caller --> FUN_004aedf0
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004aedf0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b7280` | `—` | `0x4b7280` |
| `FUN_00603bf0` | `—` | `0x603bf0` |
| `FUN_00612716` | `—` | `0x612716` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4aee3d` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x612b08` | FUN_00612716 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x603e0f` | FUN_00603bf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b72ba` | FUN_004b7280 | — | UNCONDITIONAL_CALL | Yes | Yes |
