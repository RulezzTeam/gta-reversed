# Function: `FUN_0057c8f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57c8f0` |
| **Signature** | `undefined FUN_0057c8f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x57c8f0\n0x57c912"]
    BB1["Block 1\n0x57c918\n0x57c95d"]
    BB2["Block 2\n0x57c963\n0x57c984"]
    BB3["Block 3\n0x57c98a\n0x57c997"]
    BB4["Block 4\n0x57c99d\n0x57cba6"]
    BB5["Block 5\n0x57cbac\n0x57cbb1"]
    BB6["Block 6\n0x57cbb7\n0x57cbbc"]
    BB7["Block 7\n0x57ccb4\n0x57cce9"]
    BB8["Block 8\n0x57cbc2\n0x57cc79"]
    BB9["Block 9\n0x57ccab\n0x57ccb2"]
    BB10["Block 10\n0x57cc7b\n0x57cca9"]
    BB11["Block 11\n0x57cced\n0x57ccf7"]
    BB12["Block 12\n0x57ccf8\n0x57cd0a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB12
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57c8f0 | 0x57c912 | 0 | 2 |
| 1 | 0x57c918 | 0x57c95d | 1 | 2 |
| 2 | 0x57c963 | 0x57c984 | 1 | 2 |
| 3 | 0x57c98a | 0x57c997 | 1 | 2 |
| 4 | 0x57c99d | 0x57cba6 | 1 | 2 |
| 5 | 0x57cbac | 0x57cbb1 | 1 | 2 |
| 6 | 0x57cbb7 | 0x57cbbc | 1 | 2 |
| 7 | 0x57ccb4 | 0x57cce9 | 6 | 1 |
| 8 | 0x57cbc2 | 0x57cc79 | 1 | 2 |
| 9 | 0x57ccab | 0x57ccb2 | 1 | 1 |
| 10 | 0x57cc7b | 0x57cca9 | 1 | 1 |
| 11 | 0x57cced | 0x57ccf7 | 3 | 1 |
| 12 | 0x57ccf8 | 0x57cd0a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `cStack_41` | local | 45 |
| `cStack_42` | local | 45 |
| `cStack_43` | local | 45 |
| `cVar2` | local | 1 |
| `iStack_3c` | local | 65 |
| `iStack_40` | local | 65 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 1 |
| `uStack_38` | local | 45 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538860, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x538990, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x530530, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0057c8f0["FUN_0057c8f0"]
    FUN_00747420_caller["FUN_00747420"]
    FUN_00747420_caller --> FUN_0057c8f0
    FUN_00538860_callee["FUN_00538860"]
    FUN_0057c8f0 -->|"call"| FUN_00538860_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_0057c8f0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0057c8f0 -->|"call"| FUN_00538950_callee
    _strncmp_callee["_strncmp"]
    FUN_0057c8f0 -->|"call"| _strncmp_callee
    FUN_00538990_callee["FUN_00538990"]
    FUN_0057c8f0 -->|"call"| FUN_00538990_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0057c8f0 -->|"call"| FUN_00538950_callee
    FUN_00530530_callee["FUN_00530530"]
    FUN_0057c8f0 -->|"call"| FUN_00530530_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0057c8f0 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0057c8f0 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0057c8f0 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0057c8f0 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0057c8f0 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0057c8f0 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0057c8f0 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0057c8f0 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0057c8f0 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0057c8f0 -->|"call"| FUN_00538950_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00747420` | `—` | `0x747420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538860` | `—` | `0x538860` | `0x57c8f7` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x57c906` | No | Yes | FUN_008232d8 |
| `FUN_00538950` | `—` | `0x538950` | `0x57c942` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x57c953` | No | No |  |
| `FUN_00538990` | `—` | `0x538990` | `0x57c968` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57c975` | No | No |  |
| `FUN_00530530` | `—` | `0x530530` | `0x57c990` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57c9a5` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57c9b2` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57c9bf` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57c9cc` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57c9d8` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57c9e4` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57c9f3` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57c9ff` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57ca0b` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57ca17` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57ca26` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57ca35` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57ca47` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57ca54` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57ca61` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57ca6d` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57ca79` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57ca85` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57ca94` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57caa3` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57cab2` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57cabb` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57cac7` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57cad3` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57cae5` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57caf4` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57cb01` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57cb10` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57cb1f` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57cb2e` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57cb40` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57cb4f` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57cb5e` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57cb6a` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57cb79` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57cb88` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x57cb98` | No | No |  |
| `FUN_0049ea40` | `—` | `0x49ea40` | `0x57cbe6` | No | No |  |
| `FUN_00747200` | `—` | `0x747200` | `0x57cbff` | No | No |  |
| `FUN_00506de0` | `—` | `0x506de0` | `0x57cc25` | No | No |  |
| `FUN_00506e10` | `—` | `0x506e10` | `0x57cc37` | No | No |  |
| `FUN_00506f90` | `—` | `0x506f90` | `0x57cc4a` | No | No |  |
| `FUN_00506f80` | `—` | `0x506f80` | `0x57cc5d` | No | No |  |
| `FUN_00507e10` | `—` | `0x507e10` | `0x57cc6c` | No | No |  |
| `FUN_006a01a0` | `—` | `0x6a01a0` | `0x57cc89` | No | No |  |
| `FUN_00573260` | `—` | `0x573260` | `0x57cc99` | No | No |  |
| `0x858118` | `—` | `0x858118` | `0x57cca3` | No | No |  |
| `FUN_00573ae0` | `—` | `0x573ae0` | `0x57ccb8` | No | No |  |
| `FUN_00573ae0` | `—` | `0x573ae0` | `0x57ccc1` | No | No |  |
| `FUN_00573ae0` | `—` | `0x573ae0` | `0x57ccca` | No | No |  |
| `FUN_00573ae0` | `—` | `0x573ae0` | `0x57ccd3` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x57ccee` | No | Yes | _fclose |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x57ccfd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x747545` | FUN_00747420 | — | UNCONDITIONAL_CALL | Yes | Yes |
