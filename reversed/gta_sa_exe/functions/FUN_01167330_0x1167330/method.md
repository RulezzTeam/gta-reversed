# Function: `FUN_01167330`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1167330` |
| **Signature** | `undefined FUN_01167330(void)` |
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
    BB0["Block 0\n0x1167330\n0x1167370"]
    BB1["Block 1\n0x11673ac\n0x11673be"]
    BB2["Block 2\n0x1167372\n0x11673aa"]
    BB3["Block 3\n0x11673c1\n0x1167411"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1167330 | 0x1167370 | 0 | 2 |
| 1 | 0x11673ac | 0x11673be | 1 | 1 |
| 2 | 0x1167372 | 0x11673aa | 1 | 1 |
| 3 | 0x11673c1 | 0x1167411 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 2 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | void * |
| parameter | param_2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x1167420, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1167420, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01167330["FUN_01167330"]
    FUN_01015f40_caller["FUN_01015f40"]
    FUN_01015f40_caller --> FUN_01167330
    FUN_01016210_caller["FUN_01016210"]
    FUN_01016210_caller --> FUN_01167330
    FUN_011683c0_caller["FUN_011683c0"]
    FUN_011683c0_caller --> FUN_01167330
    FUN_012a3840_caller["FUN_012a3840"]
    FUN_012a3840_caller --> FUN_01167330
    FUN_00ccc030_caller["FUN_00ccc030"]
    FUN_00ccc030_caller --> FUN_01167330
    _memset_callee["_memset"]
    FUN_01167330 -->|"call"| _memset_callee
    FUN_01167420_callee["FUN_01167420"]
    FUN_01167330 -->|"call"| FUN_01167420_callee
    _memset_callee["_memset"]
    FUN_01167330 -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_01167330 -->|"call"| _memset_callee
    FUN_01167420_callee["FUN_01167420"]
    FUN_01167330 -->|"call"| FUN_01167420_callee
    _memcpy_callee["_memcpy"]
    FUN_01167330 -->|"call"| _memcpy_callee
    _memset_callee["_memset"]
    FUN_01167330 -->|"call"| _memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01015f40` | `—` | `0x1015f40` |
| `FUN_01016210` | `—` | `0x1016210` |
| `FUN_011683c0` | `—` | `0x11683c0` |
| `FUN_012a3840` | `—` | `0x12a3840` |
| `FUN_00ccc030` | `—` | `0xccc030` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x116737c` | No | No |  |
| `FUN_01167420` | `—` | `0x1167420` | `0x116738f` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x11673a2` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x11673b9` | No | No |  |
| `FUN_01167420` | `—` | `0x1167420` | `0x11673e4` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x11673f6` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1167406` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xccc05e` | FUN_00ccc030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10160bf` | FUN_01015f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1016404` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a386e` | FUN_012a3840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168421` | FUN_011683c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
