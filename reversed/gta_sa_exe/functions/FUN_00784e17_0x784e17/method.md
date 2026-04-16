# Function: `FUN_00784e17`

| Property | Value |
| -------- | ----- |
| **Address** | `0x784e17` |
| **Signature** | `undefined FUN_00784e17(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x784e17\n0x784e25"]
    BB1["Block 1\n0x784eb5\n0x784ec7"]
    BB2["Block 2\n0x784e2b\n0x784e2d"]
    BB3["Block 3\n0x784e36\n0x784e36"]
    BB4["Block 4\n0x784e2f\n0x784e34"]
    BB5["Block 5\n0x784e3d\n0x784e51"]
    BB6["Block 6\n0x784e66\n0x784e76"]
    BB7["Block 7\n0x784e78\n0x784e78"]
    BB8["Block 8\n0x784e7a\n0x784e7c"]
    BB9["Block 9\n0x784e7f\n0x784e7f"]
    BB10["Block 10\n0x784e81\n0x784e96"]
    BB11["Block 11\n0x784e98\n0x784e98"]
    BB12["Block 12\n0x784e9a\n0x784e9c"]
    BB13["Block 13\n0x784e9f\n0x784e9f"]
    BB14["Block 14\n0x784ea1\n0x784ea4"]
    BB15["Block 15\n0x784e9f\n0x784e9f"]
    BB16["Block 16\n0x784e98\n0x784e98"]
    BB17["Block 17\n0x784e7f\n0x784e7f"]
    BB18["Block 18\n0x784e78\n0x784e78"]
    BB19["Block 19\n0x784e53\n0x784e58"]
    BB20["Block 20\n0x784e5a\n0x784e5c"]
    BB21["Block 21\n0x784e61\n0x784e64"]
    BB22["Block 22\n0x784eca\n0x784ecc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB22
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB18
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x784e17 | 0x784e25 | 0 | 2 |
| 1 | 0x784eb5 | 0x784ec7 | 1 | 1 |
| 2 | 0x784e2b | 0x784e2d | 1 | 2 |
| 3 | 0x784e36 | 0x784e36 | 1 | 1 |
| 4 | 0x784e2f | 0x784e34 | 1 | 1 |
| 5 | 0x784e3d | 0x784e51 | 2 | 2 |
| 6 | 0x784e66 | 0x784e76 | 1 | 1 |
| 7 | 0x784e78 | 0x784e78 | 2 | 2 |
| 8 | 0x784e7a | 0x784e7c | 1 | 1 |
| 9 | 0x784e7f | 0x784e7f | 2 | 2 |
| 10 | 0x784e81 | 0x784e96 | 1 | 1 |
| 11 | 0x784e98 | 0x784e98 | 2 | 2 |
| 12 | 0x784e9a | 0x784e9c | 1 | 1 |
| 13 | 0x784e9f | 0x784e9f | 2 | 2 |
| 14 | 0x784ea1 | 0x784ea4 | 1 | 0 |
| 15 | 0x784e9f | 0x784e9f | 1 | 1 |
| 16 | 0x784e98 | 0x784e98 | 1 | 1 |
| 17 | 0x784e7f | 0x784e7f | 1 | 1 |
| 18 | 0x784e78 | 0x784e78 | 1 | 1 |
| 19 | 0x784e53 | 0x784e58 | 1 | 2 |
| 20 | 0x784e5a | 0x784e5c | 1 | 1 |
| 21 | 0x784e61 | 0x784e64 | 2 | 1 |
| 22 | 0x784eca | 0x784ecc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 4 |
| `iVar2` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 7 |
| `puVar4` | local | 6 |
| `puVar5` | local | 6 |
| `uVar3` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000010a, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000f2, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00784e17["FUN_00784e17"]
    FUN_0079dd0a_caller["FUN_0079dd0a"]
    FUN_0079dd0a_caller --> FUN_00784e17
    FUN_007af2f0_caller["FUN_007af2f0"]
    FUN_007af2f0_caller --> FUN_00784e17
    FUN_007a832d_caller["FUN_007a832d"]
    FUN_007a832d_caller --> FUN_00784e17
    FUN_007a71cb_caller["FUN_007a71cb"]
    FUN_007a71cb_caller --> FUN_00784e17
    FUN_0078506d_caller["FUN_0078506d"]
    FUN_0078506d_caller --> FUN_00784e17
    FUN_00784f82_caller["FUN_00784f82"]
    FUN_00784f82_caller --> FUN_00784e17
    operator_new_callee["operator_new"]
    FUN_00784e17 -->|"call"| operator_new_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_00784e17 -->|"call"| FUN_00784bd1_callee
    _free_callee["_free"]
    FUN_00784e17 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079dd0a` | `—` | `0x79dd0a` |
| `FUN_007af2f0` | `—` | `0x7af2f0` |
| `FUN_007a832d` | `—` | `0x7a832d` |
| `FUN_007a71cb` | `—` | `0x7a71cb` |
| `FUN_0078506d` | `—` | `0x78506d` |
| `FUN_00784f82` | `—` | `0x784f82` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x784e44` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x784e5c` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x784ea4` | No | Yes | _free |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x784fcd` | FUN_00784f82 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7850ae` | FUN_0078506d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79ddb4` | FUN_0079dd0a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7af42a` | FUN_007af2f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a84f0` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a86a4` | FUN_007a832d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a743b` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a74c3` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a78ca` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a79c4` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7aa7` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a7b6f` | FUN_007a71cb | — | UNCONDITIONAL_CALL | Yes | Yes |
