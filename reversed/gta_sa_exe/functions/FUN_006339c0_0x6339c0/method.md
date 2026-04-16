# Function: `FUN_006339c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6339c0` |
| **Signature** | `undefined FUN_006339c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6339c0\n0x633a5a"]
    BB1["Block 1\n0x633a68\n0x633a68"]
    BB2["Block 2\n0x633a5c\n0x633a66"]
    BB3["Block 3\n0x633a6b\n0x633a81"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6339c0 | 0x633a5a | 0 | 2 |
| 1 | 0x633a68 | 0x633a68 | 1 | 1 |
| 2 | 0x633a5c | 0x633a66 | 1 | 1 |
| 3 | 0x633a6b | 0x633a81 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined2 |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_6 | undefined2 |
| parameter | param_5 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_7 | int |
| parameter | param_10 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_14 | undefined4 |
| parameter | param_13 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x10000082, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x10000092, 4) |
| global_write | addr: (unique, 0x1000008e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006339c0["FUN_006339c0"]
    FUN_00633b00_caller["FUN_00633b00"]
    FUN_00633b00_caller --> FUN_006339c0
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_006339c0 -->|"call"| FUN_0061a390_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006339c0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00633b00` | `—` | `0x633b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x6339df` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x633a5d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x633b89` | FUN_00633b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
