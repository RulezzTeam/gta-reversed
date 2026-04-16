# Function: `FUN_00655020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x655020` |
| **Signature** | `undefined FUN_00655020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x655020\n0x655087"]
    BB1["Block 1\n0x655089\n0x65508a"]
    BB2["Block 2\n0x65508f\n0x65509b"]
    BB3["Block 3\n0x6550a4\n0x6550a4"]
    BB4["Block 4\n0x65509d\n0x6550a2"]
    BB5["Block 5\n0x6550a7\n0x6550b9"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x655020 | 0x655087 | 0 | 2 |
| 1 | 0x655089 | 0x65508a | 1 | 1 |
| 2 | 0x65508f | 0x65509b | 2 | 2 |
| 3 | 0x6550a4 | 0x6550a4 | 1 | 1 |
| 4 | 0x65509d | 0x6550a2 | 1 | 1 |
| 5 | 0x6550a7 | 0x6550b9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puStack_8` | local | 5 |
| `puVar1` | local | 1 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 * |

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
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000084, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x41b7c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00655020["FUN_00655020"]
    FUN_004b92b0_caller["FUN_004b92b0"]
    FUN_004b92b0_caller --> FUN_00655020
    FUN_004bbb90_caller["FUN_004bbb90"]
    FUN_004bbb90_caller --> FUN_00655020
    FUN_00655c10_caller["FUN_00655c10"]
    FUN_00655c10_caller --> FUN_00655020
    FUN_004bf2b0_caller["FUN_004bf2b0"]
    FUN_004bf2b0_caller --> FUN_00655020
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00655020 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00655020 -->|"call"| FUN_00571b70_callee
    thunk_FUN_00409aed_callee["thunk_FUN_00409aed"]
    FUN_00655020 -->|"call"| thunk_FUN_00409aed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b92b0` | `—` | `0x4b92b0` |
| `FUN_004bbb90` | `—` | `0x4bbb90` |
| `FUN_00655c10` | `—` | `0x655c10` |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x65503e` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x65508a` | No | No |  |
| `thunk_FUN_00409aed` | `—` | `0x41b7c0` | `0x655091` | No | Yes | FUN_00409aed |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b931f` | FUN_004b92b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bf3b9` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbc03` | FUN_004bbb90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x655c51` | FUN_00655c10 | — | UNCONDITIONAL_CALL | Yes | Yes |
