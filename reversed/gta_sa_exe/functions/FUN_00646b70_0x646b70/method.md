# Function: `FUN_00646b70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646b70` |
| **Signature** | `undefined FUN_00646b70(void)` |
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
    BB0["Block 0\n0x646b70\n0x646bb9"]
    BB1["Block 1\n0x646bbb\n0x646bbc"]
    BB2["Block 2\n0x646bc1\n0x646bd2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646b70 | 0x646bb9 | 0 | 2 |
| 1 | 0x646bbb | 0x646bbc | 1 | 1 |
| 2 | 0x646bc1 | 0x646bd2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00646b70["FUN_00646b70"]
    FUN_00649d20_caller["FUN_00649d20"]
    FUN_00649d20_caller --> FUN_00646b70
    FUN_00641536_caller["FUN_00641536"]
    FUN_00641536_caller --> FUN_00646b70
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_00646b70
    FUN_00646d70_caller["FUN_00646d70"]
    FUN_00646d70_caller --> FUN_00646b70
    FUN_0064a5f6_caller["FUN_0064a5f6"]
    FUN_0064a5f6_caller --> FUN_00646b70
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00646b70 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00646b70 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00649d20` | `—` | `0x649d20` |
| `FUN_00641536` | `—` | `0x641536` |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_00646d70` | `—` | `0x646d70` |
| `FUN_0064a5f6` | `—` | `0x64a5f6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x646b8d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x646bbc` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x641853` | FUN_00641536 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x646e06` | FUN_00646d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x649d61` | FUN_00649d20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e503` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64a660` | FUN_0064a5f6 | — | UNCONDITIONAL_CALL | Yes | Yes |
