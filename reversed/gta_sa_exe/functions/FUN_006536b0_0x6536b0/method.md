# Function: `FUN_006536b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6536b0` |
| **Signature** | `undefined FUN_006536b0(void)` |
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
    BB0["Block 0\n0x6536b0\n0x653712"]
    BB1["Block 1\n0x653714\n0x653715"]
    BB2["Block 2\n0x65371a\n0x65372d"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6536b0 | 0x653712 | 0 | 2 |
| 1 | 0x653714 | 0x653715 | 1 | 1 |
| 2 | 0x65371a | 0x65372d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | undefined1 |
| parameter | param_1 | int |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000005f, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006536b0["FUN_006536b0"]
    FUN_00655940_caller["FUN_00655940"]
    FUN_00655940_caller --> FUN_006536b0
    FUN_01565a80_caller["FUN_01565a80"]
    FUN_01565a80_caller --> FUN_006536b0
    FUN_004c0bd0_caller["FUN_004c0bd0"]
    FUN_004c0bd0_caller --> FUN_006536b0
    FUN_00492e70_caller["FUN_00492e70"]
    FUN_00492e70_caller --> FUN_006536b0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_006536b0 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006536b0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00655940` | `—` | `0x655940` |
| `FUN_01565a80` | `—` | `0x1565a80` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_00492e70` | `—` | `0x492e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x6536cf` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x653715` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1565aae` | FUN_01565a80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c11ba` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1258` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x492ec0` | FUN_00492e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655987` | FUN_00655940 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x494e9a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
