# Function: `FUN_0073b430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73b430` |
| **Signature** | `undefined FUN_0073b430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x73b430\n0x73b44b"]
    BB1["Block 1\n0x73b44d\n0x73b44d"]
    BB2["Block 2\n0x73b452\n0x73b45a"]
    BB3["Block 3\n0x73b45c\n0x73b470"]
    BB4["Block 4\n0x73b488\n0x73b488"]
    BB5["Block 5\n0x73b48b\n0x73b49b"]
    BB6["Block 6\n0x73b472\n0x73b485"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73b430 | 0x73b44b | 0 | 2 |
| 1 | 0x73b44d | 0x73b44d | 1 | 1 |
| 2 | 0x73b452 | 0x73b45a | 2 | 2 |
| 3 | 0x73b45c | 0x73b470 | 1 | 2 |
| 4 | 0x73b488 | 0x73b488 | 1 | 1 |
| 5 | 0x73b48b | 0x73b49b | 2 | 0 |
| 6 | 0x73b472 | 0x73b485 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000070, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000064, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073b430["FUN_0073b430"]
    FUN_0056ec80_caller["FUN_0056ec80"]
    FUN_0056ec80_caller --> FUN_0073b430
    FUN_006ae850_caller["FUN_006ae850"]
    FUN_006ae850_caller --> FUN_0073b430
    FUN_006d5110_caller["FUN_006d5110"]
    FUN_006d5110_caller --> FUN_0073b430
    FUN_006d4d30_caller["FUN_006d4d30"]
    FUN_006d4d30_caller --> FUN_0073b430
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_0073b430 -->|"call"| FUN_00743c60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056ec80` | `—` | `0x56ec80` |
| `FUN_006ae850` | `—` | `0x6ae850` |
| `FUN_006d5110` | `—` | `0x6d5110` |
| `FUN_006d4d30` | `—` | `0x6d4d30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00743c60` | `—` | `0x743c60` | `0x73b45f` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ae8b7` | FUN_006ae850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d5173` | FUN_006d5110 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d3eb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d4df5` | FUN_006d4d30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56eee0` | FUN_0056ec80 | — | UNCONDITIONAL_CALL | Yes | Yes |
