# Function: `FUN_0065eaa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65eaa0` |
| **Signature** | `undefined FUN_0065eaa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x65eaa0\n0x65eb30"]
    BB1["Block 1\n0x65eb32\n0x65eb3f"]
    BB2["Block 2\n0x65eb46\n0x65eb46"]
    BB3["Block 3\n0x65eb41\n0x65eb44"]
    BB4["Block 4\n0x65eb49\n0x65eb59"]
    BB5["Block 5\n0x65eb5c\n0x65eb74"]
    BB6["Block 6\n0x65eb7a\n0x65eb7a"]
    BB7["Block 7\n0x65eb76\n0x65eb78"]
    BB8["Block 8\n0x65eb7c\n0x65eb93"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65eaa0 | 0x65eb30 | 0 | 2 |
| 1 | 0x65eb32 | 0x65eb3f | 1 | 2 |
| 2 | 0x65eb46 | 0x65eb46 | 1 | 1 |
| 3 | 0x65eb41 | 0x65eb44 | 1 | 1 |
| 4 | 0x65eb49 | 0x65eb59 | 2 | 1 |
| 5 | 0x65eb5c | 0x65eb74 | 2 | 2 |
| 6 | 0x65eb7a | 0x65eb7a | 1 | 1 |
| 7 | 0x65eb76 | 0x65eb78 | 1 | 1 |
| 8 | 0x65eb7c | 0x65eb93 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 3 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 5 |
| `puVar3` | local | 3 |
| `pvStack_c` | local | 5 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | undefined1 |
| parameter | param_1 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000a4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000b0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e210, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065eaa0["FUN_0065eaa0"]
    FUN_0065ecb0_caller["FUN_0065ecb0"]
    FUN_0065ecb0_caller --> FUN_0065eaa0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0065eaa0 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0065eaa0 -->|"call"| FUN_00571b70_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0065eaa0 -->|"call"| FUN_0056e210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065ecb0` | `—` | `0x65ecb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x65eac0` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x65eb33` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x65eb65` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x65ed10` | FUN_0065ecb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f6f2f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
