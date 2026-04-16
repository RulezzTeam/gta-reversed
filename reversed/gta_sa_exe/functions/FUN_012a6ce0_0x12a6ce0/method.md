# Function: `FUN_012a6ce0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a6ce0` |
| **Signature** | `undefined FUN_012a6ce0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x12a6ce0\n0x12a6d2b"]
    BB1["Block 1\n0x12a6d31\n0x12a6d50"]
    BB2["Block 2\n0x12a6d56\n0x12a6d6a"]
    BB3["Block 3\n0x12a6d70\n0x12a6d8f"]
    BB4["Block 4\n0x12a6d95\n0x12a6d9c"]
    BB5["Block 5\n0x12a6da2\n0x12a6dc0"]
    BB6["Block 6\n0x12a6ddf\n0x12a6ddf"]
    BB7["Block 7\n0x12a6dc2\n0x12a6ddd"]
    BB8["Block 8\n0x12a6de6\n0x12a6e05"]
    BB9["Block 9\n0x12a6e07\n0x12a6e0d"]
    BB10["Block 10\n0x12a6e15\n0x12a6e43"]
    BB11["Block 11\n0x12a6e46\n0x12a6e4c"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a6ce0 | 0x12a6d2b | 0 | 2 |
| 1 | 0x12a6d31 | 0x12a6d50 | 1 | 2 |
| 2 | 0x12a6d56 | 0x12a6d6a | 1 | 2 |
| 3 | 0x12a6d70 | 0x12a6d8f | 1 | 2 |
| 4 | 0x12a6d95 | 0x12a6d9c | 1 | 2 |
| 5 | 0x12a6da2 | 0x12a6dc0 | 1 | 2 |
| 6 | 0x12a6ddf | 0x12a6ddf | 1 | 1 |
| 7 | 0x12a6dc2 | 0x12a6ddd | 1 | 1 |
| 8 | 0x12a6de6 | 0x12a6e05 | 2 | 2 |
| 9 | 0x12a6e07 | 0x12a6e0d | 1 | 1 |
| 10 | 0x12a6e15 | 0x12a6e43 | 2 | 1 |
| 11 | 0x12a6e46 | 0x12a6e4c | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_30` | local | 4 |
| `iStack_34` | local | 3 |
| `iStack_8` | local | 11 |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_1c` | local | 9 |
| `pvStack_14` | local | 10 |
| `uStack_10` | local | 13 |
| `uStack_16` | local | 11 |
| `uStack_17` | local | 11 |
| `uStack_18` | local | 11 |
| `uStack_c` | local | 12 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a6960, 8) |
| call_arg | callee: (ram, 0x11406e0, 8) |
| call_arg | callee: (ram, 0x12a6910, 8) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0x12a6a70, 8) |
| call_arg | callee: (ram, 0xe3c2e0, 8) |
| call_arg | callee: (ram, 0x12a6890, 8) |
| call_arg | callee: (ram, 0xe3c2e0, 8) |
| call_arg | callee: (ram, 0x12a6890, 8) |
| call_arg | callee: (ram, 0x12a59c0, 8) |
| call_arg | callee: (ram, 0x12a9f10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xffffffffffffffe4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a6ce0["FUN_012a6ce0"]
    FUN_012a6e60_caller["FUN_012a6e60"]
    FUN_012a6e60_caller --> FUN_012a6ce0
    FUN_012a6960_callee["FUN_012a6960"]
    FUN_012a6ce0 -->|"call"| FUN_012a6960_callee
    FUN_011406e0_callee["FUN_011406e0"]
    FUN_012a6ce0 -->|"call"| FUN_011406e0_callee
    FUN_012a6910_callee["FUN_012a6910"]
    FUN_012a6ce0 -->|"call"| FUN_012a6910_callee
    _memcmp_callee["_memcmp"]
    FUN_012a6ce0 -->|"call"| _memcmp_callee
    FUN_012a6a70_callee["FUN_012a6a70"]
    FUN_012a6ce0 -->|"call"| FUN_012a6a70_callee
    FUN_00e3c2e0_callee["FUN_00e3c2e0"]
    FUN_012a6ce0 -->|"call"| FUN_00e3c2e0_callee
    FUN_012a6890_callee["FUN_012a6890"]
    FUN_012a6ce0 -->|"call"| FUN_012a6890_callee
    FUN_00e3c2e0_callee["FUN_00e3c2e0"]
    FUN_012a6ce0 -->|"call"| FUN_00e3c2e0_callee
    FUN_012a6890_callee["FUN_012a6890"]
    FUN_012a6ce0 -->|"call"| FUN_012a6890_callee
    FUN_012a59c0_callee["FUN_012a59c0"]
    FUN_012a6ce0 -->|"call"| FUN_012a59c0_callee
    FUN_012a9f10_callee["FUN_012a9f10"]
    FUN_012a6ce0 -->|"call"| FUN_012a9f10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6e60` | `—` | `0x12a6e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a6960` | `—` | `0x12a6960` | `0x12a6cfe` | No | No |  |
| `FUN_011406e0` | `—` | `0x11406e0` | `0x12a6d1c` | No | No |  |
| `FUN_012a6910` | `—` | `0x12a6910` | `0x12a6d44` | No | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0x12a6d60` | No | No |  |
| `FUN_012a6a70` | `—` | `0x12a6a70` | `0x12a6d86` | No | No |  |
| `FUN_00e3c2e0` | `—` | `0xe3c2e0` | `0x12a6da5` | No | No |  |
| `FUN_012a6890` | `—` | `0x12a6890` | `0x12a6db3` | No | No |  |
| `FUN_00e3c2e0` | `—` | `0xe3c2e0` | `0x12a6dc5` | No | No |  |
| `FUN_012a6890` | `—` | `0x12a6890` | `0x12a6dd3` | No | No |  |
| `FUN_012a59c0` | `—` | `0x12a59c0` | `0x12a6df4` | No | No |  |
| `FUN_012a9f10` | `—` | `0x12a9f10` | `0x12a6e26` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6eeb` | FUN_012a6e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
