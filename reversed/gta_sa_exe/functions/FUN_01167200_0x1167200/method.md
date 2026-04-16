# Function: `FUN_01167200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1167200` |
| **Signature** | `undefined FUN_01167200(void)` |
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
    BB0["Block 0\n0x1167200\n0x1167227"]
    BB1["Block 1\n0x1167229\n0x1167235"]
    BB2["Block 2\n0x1167238\n0x1167256"]
    BB3["Block 3\n0x1167258\n0x1167276"]
    BB4["Block 4\n0x1167278\n0x1167326"]
    BB5["Block 5\n0x1167291\n0x11672c7"]
    BB6["Block 6\n0x11672ca\n0x11672ce"]
    BB7["Block 7\n0x11672d0\n0x116730a"]
    BB8["Block 8\n0x116730c\n0x1167326"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1167200 | 0x1167227 | 0 | 2 |
| 1 | 0x1167229 | 0x1167235 | 1 | 1 |
| 2 | 0x1167238 | 0x1167256 | 2 | 2 |
| 3 | 0x1167258 | 0x1167276 | 1 | 2 |
| 4 | 0x1167278 | 0x1167326 | 1 | 0 |
| 5 | 0x1167291 | 0x11672c7 | 1 | 1 |
| 6 | 0x11672ca | 0x11672ce | 3 | 2 |
| 7 | 0x11672d0 | 0x116730a | 1 | 1 |
| 8 | 0x116730c | 0x1167326 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 4 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | void * |
| parameter | param_3 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x1167420, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x1167420, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01167200["FUN_01167200"]
    FUN_01015f40_caller["FUN_01015f40"]
    FUN_01015f40_caller --> FUN_01167200
    FUN_01016210_caller["FUN_01016210"]
    FUN_01016210_caller --> FUN_01167200
    FUN_011683c0_caller["FUN_011683c0"]
    FUN_011683c0_caller --> FUN_01167200
    FUN_012a3840_caller["FUN_012a3840"]
    FUN_012a3840_caller --> FUN_01167200
    FUN_00ccc030_caller["FUN_00ccc030"]
    FUN_00ccc030_caller --> FUN_01167200
    _memcpy_callee["_memcpy"]
    FUN_01167200 -->|"call"| _memcpy_callee
    _memcpy_callee["_memcpy"]
    FUN_01167200 -->|"call"| _memcpy_callee
    FUN_01167420_callee["FUN_01167420"]
    FUN_01167200 -->|"call"| FUN_01167420_callee
    _memcpy_callee["_memcpy"]
    FUN_01167200 -->|"call"| _memcpy_callee
    FUN_01167420_callee["FUN_01167420"]
    FUN_01167200 -->|"call"| FUN_01167420_callee
    _memcpy_callee["_memcpy"]
    FUN_01167200 -->|"call"| _memcpy_callee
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
| `_memcpy` | `—` | `0x115b060` | `0x1167284` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x116729d` | No | No |  |
| `FUN_01167420` | `—` | `0x1167420` | `0x11672b0` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x11672dd` | No | No |  |
| `FUN_01167420` | `—` | `0x1167420` | `0x11672f0` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x116731b` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xccc04e` | FUN_00ccc030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10160ac` | FUN_01015f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x10163f1` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x12a385e` | FUN_012a3840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11683e9` | FUN_011683c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1168411` | FUN_011683c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
