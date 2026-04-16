# Function: `FUN_00825a79`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825a79` |
| **Signature** | `undefined FUN_00825a79(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x825a79\n0x825a8c"]
    BB1["Block 1\n0x825a92\n0x825a95"]
    BB2["Block 2\n0x825bcb\n0x825bcb"]
    BB3["Block 3\n0x825a9b\n0x825aa9"]
    BB4["Block 4\n0x825aca\n0x825ad9"]
    BB5["Block 5\n0x825ae3\n0x825af2"]
    BB6["Block 6\n0x825af8\n0x825b0a"]
    BB7["Block 7\n0x825b0c\n0x825b12"]
    BB8["Block 8\n0x825b22\n0x825b89"]
    BB9["Block 9\n0x825b8b\n0x825b90"]
    BB10["Block 10\n0x825b92\n0x825b98"]
    BB11["Block 11\n0x825b99\n0x825b9f"]
    BB12["Block 12\n0x825b14\n0x825b20"]
    BB13["Block 13\n0x825adb\n0x825ade"]
    BB14["Block 14\n0x825ba4\n0x825ba7"]
    BB15["Block 15\n0x825ba9\n0x825bab"]
    BB16["Block 16\n0x825bb4\n0x825bc0"]
    BB17["Block 17\n0x825bad\n0x825bae"]
    BB18["Block 18\n0x825aab\n0x825ac5"]
    BB19["Block 19\n0x825bcd\n0x825bd2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB19
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB12
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB7
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825a79 | 0x825a8c | 0 | 2 |
| 1 | 0x825a92 | 0x825a95 | 1 | 2 |
| 2 | 0x825bcb | 0x825bcb | 2 | 1 |
| 3 | 0x825a9b | 0x825aa9 | 1 | 2 |
| 4 | 0x825aca | 0x825ad9 | 1 | 2 |
| 5 | 0x825ae3 | 0x825af2 | 1 | 2 |
| 6 | 0x825af8 | 0x825b0a | 1 | 1 |
| 7 | 0x825b0c | 0x825b12 | 2 | 2 |
| 8 | 0x825b22 | 0x825b89 | 1 | 2 |
| 9 | 0x825b8b | 0x825b90 | 1 | 2 |
| 10 | 0x825b92 | 0x825b98 | 1 | 1 |
| 11 | 0x825b99 | 0x825b9f | 3 | 1 |
| 12 | 0x825b14 | 0x825b20 | 1 | 1 |
| 13 | 0x825adb | 0x825ade | 1 | 1 |
| 14 | 0x825ba4 | 0x825ba7 | 3 | 2 |
| 15 | 0x825ba9 | 0x825bab | 1 | 2 |
| 16 | 0x825bb4 | 0x825bc0 | 2 | 1 |
| 17 | 0x825bad | 0x825bae | 1 | 0 |
| 18 | 0x825aab | 0x825ac5 | 1 | 1 |
| 19 | 0x825bcd | 0x825bd2 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `iStack_24` | local | 6 |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 14 |
| `uStack_c` | local | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82adbe, 8) |
| call_arg | callee: (ram, 0x82589a, 8) |
| call_arg | callee: (ram, 0x8218d6, 8) |
| call_arg | callee: (ram, 0x824257, 8) |
| call_arg | callee: (ram, 0x82589a, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x825183, 8) |
| call_arg | callee: (ram, 0x82524d, 8) |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x825bc2, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00825a79["FUN_00825a79"]
    FUN_0076b89b_caller["FUN_0076b89b"]
    FUN_0076b89b_caller --> FUN_00825a79
    FUN_0076b940_caller["FUN_0076b940"]
    FUN_0076b940_caller --> FUN_00825a79
    __lock_callee["__lock"]
    FUN_00825a79 -->|"call"| __lock_callee
    FUN_0082589a_callee["FUN_0082589a"]
    FUN_00825a79 -->|"call"| FUN_0082589a_callee
    __local_unwind2_callee["__local_unwind2"]
    FUN_00825a79 -->|"call"| __local_unwind2_callee
    _malloc_callee["_malloc"]
    FUN_00825a79 -->|"call"| _malloc_callee
    FUN_0082589a_callee["FUN_0082589a"]
    FUN_00825a79 -->|"call"| FUN_0082589a_callee
    FUN_00825183_callee["FUN_00825183"]
    FUN_00825a79 -->|"call"| FUN_00825183_callee
    FUN_0082524d_callee["FUN_0082524d"]
    FUN_00825a79 -->|"call"| FUN_0082524d_callee
    _free_callee["_free"]
    FUN_00825a79 -->|"call"| _free_callee
    FUN_00825bc2_callee["FUN_00825bc2"]
    FUN_00825a79 -->|"call"| FUN_00825bc2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0076b89b` | `—` | `0x76b89b` |
| `FUN_0076b940` | `—` | `0x76b940` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__lock` | `—` | `0x82adbe` | `0x825a9d` | No | No |  |
| `FUN_0082589a` | `—` | `0x82589a` | `0x825aaf` | No | No |  |
| `__local_unwind2` | `—` | `0x8218d6` | `0x825abc` | No | No |  |
| `_malloc` | `—` | `0x824257` | `0x825acc` | No | No |  |
| `FUN_0082589a` | `—` | `0x82589a` | `0x825ae8` | No | No |  |
| `FUN_00825183` | `—` | `0x825183` | `0x825b93` | No | No |  |
| `FUN_0082524d` | `—` | `0x82524d` | `0x825b9f` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x825bae` | No | No |  |
| `FUN_00825bc2` | `—` | `0x825bc2` | `0x825bb8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x76b8e5` | FUN_0076b89b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b914` | FUN_0076b89b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76b9a5` | FUN_0076b940 | — | UNCONDITIONAL_CALL | Yes | Yes |
