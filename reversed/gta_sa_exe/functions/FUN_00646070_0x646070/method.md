# Function: `FUN_00646070`

| Property | Value |
| -------- | ----- |
| **Address** | `0x646070` |
| **Signature** | `undefined FUN_00646070(void)` |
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
    BB0["Block 0\n0x646070\n0x6460be"]
    BB1["Block 1\n0x6460c0\n0x6460c1"]
    BB2["Block 2\n0x6460c6\n0x6460d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x646070 | 0x6460be | 0 | 2 |
| 1 | 0x6460c0 | 0x6460c1 | 1 | 1 |
| 2 | 0x6460c6 | 0x6460d8 | 2 | 0 |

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
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x10000053, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00646070["FUN_00646070"]
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_00646070
    FUN_00649a10_caller["FUN_00649a10"]
    FUN_00649a10_caller --> FUN_00646070
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00646070 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00646070 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_00649a10` | `—` | `0x649a10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x64608e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x6460c1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x649a51` | FUN_00649a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e43b` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
