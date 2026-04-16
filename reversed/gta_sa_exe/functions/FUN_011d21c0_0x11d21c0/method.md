# Function: `FUN_011d21c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d21c0` |
| **Signature** | `undefined FUN_011d21c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x11d21c0\n0x11d21f4"]
    BB1["Block 1\n0x11d21f8\n0x11d2200"]
    BB2["Block 2\n0x11d2266\n0x11d226c"]
    BB3["Block 3\n0x11d226f\n0x11d2278"]
    BB4["Block 4\n0x11d2285\n0x11d22a7"]
    BB5["Block 5\n0x11d22aa\n0x11d22b3"]
    BB6["Block 6\n0x11d22b5\n0x11d22c0"]
    BB7["Block 7\n0x11d22d3\n0x11d22e9"]
    BB8["Block 8\n0x11d22c2\n0x11d22d1"]
    BB9["Block 9\n0x11d227a\n0x11d2283"]
    BB10["Block 10\n0x11d2202\n0x11d2220"]
    BB11["Block 11\n0x11d2222\n0x11d2229"]
    BB12["Block 12\n0x11d222b\n0x11d224c"]
    BB13["Block 13\n0x11d2252\n0x11d2264"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB5
    BB9 -->|"fallthrough"| BB3
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d21c0 | 0x11d21f4 | 0 | 1 |
| 1 | 0x11d21f8 | 0x11d2200 | 2 | 2 |
| 2 | 0x11d2266 | 0x11d226c | 1 | 1 |
| 3 | 0x11d226f | 0x11d2278 | 2 | 2 |
| 4 | 0x11d2285 | 0x11d22a7 | 1 | 1 |
| 5 | 0x11d22aa | 0x11d22b3 | 2 | 2 |
| 6 | 0x11d22b5 | 0x11d22c0 | 1 | 2 |
| 7 | 0x11d22d3 | 0x11d22e9 | 2 | 0 |
| 8 | 0x11d22c2 | 0x11d22d1 | 1 | 1 |
| 9 | 0x11d227a | 0x11d2283 | 1 | 1 |
| 10 | 0x11d2202 | 0x11d2220 | 1 | 2 |
| 11 | 0x11d2222 | 0x11d2229 | 1 | 2 |
| 12 | 0x11d222b | 0x11d224c | 2 | 1 |
| 13 | 0x11d2252 | 0x11d2264 | 2 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_d` | local | 10 |
| `cVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 3 |
| `pcStack_11c` | local | 4 |
| `pcStack_8` | local | 5 |
| `pcStack_c` | local | 7 |
| `pcVar1` | local | 1 |
| `uStack_118` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x1096a90, 8) |
| call_arg | callee: (ram, 0x115c403, 8) |
| global_write | addr: (stack, 0xfffffffffffffee4, 4) |
| call_arg | callee: (ram, 0x115b620, 8) |
| global_write | addr: (stack, 0xfffffffffffffff8, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_011d21c0["FUN_011d21c0"]
    FUN_011d23b0_caller["FUN_011d23b0"]
    FUN_011d23b0_caller --> FUN_011d21c0
    _memset_callee["_memset"]
    FUN_011d21c0 -->|"call"| _memset_callee
    FUN_01096a90_callee["FUN_01096a90"]
    FUN_011d21c0 -->|"call"| FUN_01096a90_callee
    _tolower_callee["_tolower"]
    FUN_011d21c0 -->|"call"| _tolower_callee
    _strlen_callee["_strlen"]
    FUN_011d21c0 -->|"call"| _strlen_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_011d21c0 -->|"call"| FUN_0115b460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d23b0` | `—` | `0x11d23b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x11d21e0` | No | No |  |
| `FUN_01096a90` | `—` | `0x1096a90` | `0x11d2208` | No | No |  |
| `_tolower` | `—` | `0x115c403` | `0x11d2233` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x11d228c` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11d22de` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d2537` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11d2543` | FUN_011d23b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
