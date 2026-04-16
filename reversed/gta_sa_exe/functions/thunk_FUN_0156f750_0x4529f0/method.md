# Function: `thunk_FUN_0156f750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4529f0` |
| **Signature** | `undefined thunk_FUN_0156f750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156f750` @ `0x156f750` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x4529f0\n0x156f7bc"]
    BB1["Block 1\n0x156f7e5\n0x156f7ef"]
    BB2["Block 2\n0x156f7be\n0x156f7e3"]
    BB3["Block 3\n0x156f7f6\n0x156f7ff"]
    BB4["Block 4\n0x156f82a\n0x156f82a"]
    BB5["Block 5\n0x156f801\n0x156f828"]
    BB6["Block 6\n0x156f835\n0x156f83c"]
    BB7["Block 7\n0x156f94a\n0x156f971"]
    BB8["Block 8\n0x156f973\n0x156f975"]
    BB9["Block 9\n0x156f97a\n0x156f9a5"]
    BB10["Block 10\n0x156f9a7\n0x156f9b1"]
    BB11["Block 11\n0x156f9b3\n0x156f9b3"]
    BB12["Block 12\n0x156f9ba\n0x156f9f3"]
    BB13["Block 13\n0x156f9f5\n0x156fa0a"]
    BB14["Block 14\n0x156fa0b\n0x156fa17"]
    BB15["Block 15\n0x156fa19\n0x156fa19"]
    BB16["Block 16\n0x156f842\n0x156f88f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4529f0 | 0x156f7bc | 0 | 2 |
| 1 | 0x156f7e5 | 0x156f7ef | 1 | 1 |
| 2 | 0x156f7be | 0x156f7e3 | 1 | 1 |
| 3 | 0x156f7f6 | 0x156f7ff | 2 | 2 |
| 4 | 0x156f82a | 0x156f82a | 1 | 1 |
| 5 | 0x156f801 | 0x156f828 | 1 | 1 |
| 6 | 0x156f835 | 0x156f83c | 2 | 2 |
| 7 | 0x156f94a | 0x156f971 | 1 | 2 |
| 8 | 0x156f973 | 0x156f975 | 1 | 1 |
| 9 | 0x156f97a | 0x156f9a5 | 2 | 2 |
| 10 | 0x156f9a7 | 0x156f9b1 | 2 | 2 |
| 11 | 0x156f9b3 | 0x156f9b3 | 1 | 1 |
| 12 | 0x156f9ba | 0x156f9f3 | 2 | 2 |
| 13 | 0x156f9f5 | 0x156fa0a | 2 | 1 |
| 14 | 0x156fa0b | 0x156fa17 | 2 | 2 |
| 15 | 0x156fa19 | 0x156fa19 | 1 | 0 |
| 16 | 0x156f842 | 0x156f88f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar6` | local | 9 |
| `iVar7` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `puVar5` | local | 3 |
| `uVar4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x452820, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156f750["thunk_FUN_0156f750"]
    FUN_00452f40_caller["FUN_00452f40"]
    FUN_00452f40_caller --> thunk_FUN_0156f750
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> thunk_FUN_0156f750
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    thunk_FUN_0156f750 -->|"call"| FUN_007ec9d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    thunk_FUN_0156f750 -->|"call"| FUN_007ec9d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    thunk_FUN_0156f750 -->|"call"| FUN_007ec9d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    thunk_FUN_0156f750 -->|"call"| FUN_007ec9d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    thunk_FUN_0156f750 -->|"call"| FUN_007ec9d0_callee
    FUN_0072f420_callee["FUN_0072f420"]
    thunk_FUN_0156f750 -->|"call"| FUN_0072f420_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    thunk_FUN_0156f750 -->|"call"| FUN_007ec9d0_callee
    FUN_0072f420_callee["FUN_0072f420"]
    thunk_FUN_0156f750 -->|"call"| FUN_0072f420_callee
    FUN_0072f420_callee["FUN_0072f420"]
    thunk_FUN_0156f750 -->|"call"| FUN_0072f420_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    thunk_FUN_0156f750 -->|"call"| FUN_007ec9d0_callee
    FUN_0072f420_callee["FUN_0072f420"]
    thunk_FUN_0156f750 -->|"call"| FUN_0072f420_callee
    FUN_00452820_callee["FUN_00452820"]
    thunk_FUN_0156f750 -->|"call"| FUN_00452820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00452f40` | `—` | `0x452f40` |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x156f769` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x156f779` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x156f789` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x156f799` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x156f7a9` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x156f7c2` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x156f7db` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x156f7e7` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x156f807` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x156f820` | No | No |  |
| `FUN_0072f420` | `—` | `0x72f420` | `0x156f84b` | No | No |  |
| `FUN_00452820` | `—` | `0x452820` | `0x156f9e2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40ca2b` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x452f75` | FUN_00452f40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156f750` | FUN_0156f750 | thunk_FUN_0156f750 | — | UNCONDITIONAL_JUMP | No | Yes |
