# Function: `FUN_00620780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x620780` |
| **Signature** | `undefined FUN_00620780(void)` |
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
    BB0["Block 0\n0x620780\n0x6207e2"]
    BB1["Block 1\n0x6207e4\n0x6207e5"]
    BB2["Block 2\n0x6207ea\n0x6207fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x620780 | 0x6207e2 | 0 | 2 |
| 1 | 0x6207e4 | 0x6207e5 | 1 | 1 |
| 2 | 0x6207ea | 0x6207fc | 2 | 0 |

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
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000005f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00620780["FUN_00620780"]
    FUN_00620c36_caller["FUN_00620c36"]
    FUN_00620c36_caller --> FUN_00620780
    FUN_004c0170_caller["FUN_004c0170"]
    FUN_004c0170_caller --> FUN_00620780
    FUN_00623290_caller["FUN_00623290"]
    FUN_00623290_caller --> FUN_00620780
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00620780 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00620780 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00620c36` | `—` | `0x620c36` |
| `FUN_004c0170` | `—` | `0x4c0170` |
| `FUN_00623290` | `—` | `0x623290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x62079e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6207e5` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c0593` | FUN_004c0170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6232d5` | FUN_00623290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620d7d` | FUN_00620c36 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x620dc6` | FUN_00620c36 | — | UNCONDITIONAL_CALL | Yes | Yes |
