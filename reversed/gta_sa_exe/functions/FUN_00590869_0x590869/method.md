# Function: `FUN_00590869`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590869` |
| **Signature** | `undefined FUN_00590869(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x590869\n0x59087c"]
    BB1["Block 1\n0x590880\n0x5908b2"]
    BB2["Block 2\n0x5908b4\n0x5908d5"]
    BB3["Block 3\n0x5908d7\n0x5908df"]
    BB4["Block 4\n0x5908e1\n0x5908e4"]
    BB5["Block 5\n0x5908e6\n0x5908e6"]
    BB6["Block 6\n0x5908eb\n0x590902"]
    BB7["Block 7\n0x590905\n0x590909"]
    BB8["Block 8\n0x59090f\n0x590928"]
    BB9["Block 9\n0x59092a\n0x59094b"]
    BB10["Block 10\n0x59094d\n0x590955"]
    BB11["Block 11\n0x590957\n0x59095a"]
    BB12["Block 12\n0x59095c\n0x59095c"]
    BB13["Block 13\n0x590961\n0x590978"]
    BB14["Block 14\n0x59097b\n0x590983"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590869 | 0x59087c | 0 | 1 |
| 1 | 0x590880 | 0x5908b2 | 2 | 2 |
| 2 | 0x5908b4 | 0x5908d5 | 1 | 2 |
| 3 | 0x5908d7 | 0x5908df | 1 | 2 |
| 4 | 0x5908e1 | 0x5908e4 | 1 | 2 |
| 5 | 0x5908e6 | 0x5908e6 | 2 | 1 |
| 6 | 0x5908eb | 0x590902 | 3 | 1 |
| 7 | 0x590905 | 0x590909 | 2 | 2 |
| 8 | 0x59090f | 0x590928 | 1 | 2 |
| 9 | 0x59092a | 0x59094b | 1 | 2 |
| 10 | 0x59094d | 0x590955 | 1 | 2 |
| 11 | 0x590957 | 0x59095a | 1 | 2 |
| 12 | 0x59095c | 0x59095c | 2 | 1 |
| 13 | 0x590961 | 0x590978 | 3 | 1 |
| 14 | 0x59097b | 0x590983 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `uStack00000004` | local | 19 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (ram, 0x734750, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x58ff60, 8) |
| call_arg | callee: (ram, 0x590370, 8) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| call_arg | callee: (ram, 0x619440, 8) |
| call_arg | callee: (ram, 0x7ee190, 8) |
| call_arg | callee: (ram, 0x734750, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x58ff60, 8) |
| call_arg | callee: (ram, 0x590370, 8) |
| call_arg | callee: (ram, 0x7ee180, 8) |
| call_arg | callee: (ram, 0x619440, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00590869["FUN_00590869"]
    FUN_00406465_caller["FUN_00406465"]
    FUN_00406465_caller --> FUN_00590869
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00590869 -->|"call"| FUN_00821b40_callee
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00590869 -->|"call"| FUN_007ee190_callee
    FUN_00734750_callee["FUN_00734750"]
    FUN_00590869 -->|"call"| FUN_00734750_callee
    None_callee[""]
    FUN_00590869 --->|"indirect"| None_callee
    FUN_0058ff60_callee["FUN_0058ff60"]
    FUN_00590869 -->|"call"| FUN_0058ff60_callee
    FUN_00590370_callee["FUN_00590370"]
    FUN_00590869 -->|"call"| FUN_00590370_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00590869 -->|"call"| FUN_007ee180_callee
    thunk_FUN_00745240_callee["thunk_FUN_00745240"]
    FUN_00590869 -->|"call"| thunk_FUN_00745240_callee
    FUN_007ee190_callee["FUN_007ee190"]
    FUN_00590869 -->|"call"| FUN_007ee190_callee
    FUN_00734750_callee["FUN_00734750"]
    FUN_00590869 -->|"call"| FUN_00734750_callee
    None_callee[""]
    FUN_00590869 --->|"indirect"| None_callee
    FUN_0058ff60_callee["FUN_0058ff60"]
    FUN_00590869 -->|"call"| FUN_0058ff60_callee
    FUN_00590370_callee["FUN_00590370"]
    FUN_00590869 -->|"call"| FUN_00590370_callee
    FUN_007ee180_callee["FUN_007ee180"]
    FUN_00590869 -->|"call"| FUN_007ee180_callee
    thunk_FUN_00745240_callee["thunk_FUN_00745240"]
    FUN_00590869 -->|"call"| thunk_FUN_00745240_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406465` | `—` | `0x406465` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x590898` | No | No |  |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x5908a8` | No | No |  |
| `FUN_00734750` | `—` | `0x734750` | `0x5908b4` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5908c3` | Yes | No |  |
| `FUN_0058ff60` | `—` | `0x58ff60` | `0x5908c9` | No | No |  |
| `FUN_00590370` | `—` | `0x590370` | `0x5908e6` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x5908f2` | No | No |  |
| `thunk_FUN_00745240` | `—` | `0x619440` | `0x5908fd` | No | Yes | FUN_00745240 |
| `FUN_007ee190` | `—` | `0x7ee190` | `0x59091d` | No | No |  |
| `FUN_00734750` | `—` | `0x734750` | `0x59092a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x590939` | Yes | No |  |
| `FUN_0058ff60` | `—` | `0x58ff60` | `0x59093f` | No | No |  |
| `FUN_00590370` | `—` | `0x590370` | `0x59095c` | No | No |  |
| `FUN_007ee180` | `—` | `0x7ee180` | `0x590967` | No | No |  |
| `thunk_FUN_00745240` | `—` | `0x619440` | `0x590973` | No | Yes | FUN_00745240 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40646c` | FUN_00406465 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8d093c` | — | FUN_00590869 | — | WRITE | Yes | Yes |
