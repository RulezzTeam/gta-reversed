# Function: `FUN_00694e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x694e20` |
| **Signature** | `undefined FUN_00694e20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x694e20\n0x694e7c"]
    BB1["Block 1\n0x694e7e\n0x694e7f"]
    BB2["Block 2\n0x694e84\n0x694e90"]
    BB3["Block 3\n0x694e9a\n0x694e9a"]
    BB4["Block 4\n0x694e92\n0x694e98"]
    BB5["Block 5\n0x694e9c\n0x694ea1"]
    BB6["Block 6\n0x694ea3\n0x694ea3"]
    BB7["Block 7\n0x694ea9\n0x694eba"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x694e20 | 0x694e7c | 0 | 2 |
| 1 | 0x694e7e | 0x694e7f | 1 | 1 |
| 2 | 0x694e84 | 0x694e90 | 2 | 2 |
| 3 | 0x694e9a | 0x694e9a | 1 | 1 |
| 4 | 0x694e92 | 0x694e98 | 1 | 1 |
| 5 | 0x694e9c | 0x694ea1 | 2 | 2 |
| 6 | 0x694ea3 | 0x694ea3 | 1 | 1 |
| 7 | 0x694ea9 | 0x694eba | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 5 |
| `puVar2` | local | 3 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000069, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| call_arg | callee: (ram, 0x41b7c0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00694e20["FUN_00694e20"]
    FUN_00695890_caller["FUN_00695890"]
    FUN_00695890_caller --> FUN_00694e20
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00694e20 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00694e20 -->|"call"| FUN_00571b70_callee
    thunk_FUN_00409aed_callee["thunk_FUN_00409aed"]
    FUN_00694e20 -->|"call"| thunk_FUN_00409aed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00695890` | `—` | `0x695890` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x694e3d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x694e7f` | No | No |  |
| `thunk_FUN_00409aed` | `—` | `0x41b7c0` | `0x694e86` | No | Yes | FUN_00409aed |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6958c9` | FUN_00695890 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x471032` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
