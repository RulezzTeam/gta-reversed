# Function: `FUN_007dc4f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dc4f0` |
| **Signature** | `undefined FUN_007dc4f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x7dc4f0\n0x7dc4fc"]
    BB1["Block 1\n0x7dc5ba\n0x7dc5bc"]
    BB2["Block 2\n0x7dc658\n0x7dc65b"]
    BB3["Block 3\n0x7dc73b\n0x7dc752"]
    BB4["Block 4\n0x7dc661\n0x7dc73a"]
    BB5["Block 5\n0x7dc5c2\n0x7dc657"]
    BB6["Block 6\n0x7dc502\n0x7dc50c"]
    BB7["Block 7\n0x7dc512\n0x7dc51d"]
    BB8["Block 8\n0x7dc5a6\n0x7dc5b9"]
    BB9["Block 9\n0x7dc523\n0x7dc565"]
    BB10["Block 10\n0x7dc567\n0x7dc569"]
    BB11["Block 11\n0x7dc56b\n0x7dc57b"]
    BB12["Block 12\n0x7dc57e\n0x7dc5a5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dc4f0 | 0x7dc4fc | 0 | 2 |
| 1 | 0x7dc5ba | 0x7dc5bc | 1 | 2 |
| 2 | 0x7dc658 | 0x7dc65b | 1 | 2 |
| 3 | 0x7dc73b | 0x7dc752 | 1 | 0 |
| 4 | 0x7dc661 | 0x7dc73a | 1 | 0 |
| 5 | 0x7dc5c2 | 0x7dc657 | 1 | 0 |
| 6 | 0x7dc502 | 0x7dc50c | 1 | 2 |
| 7 | 0x7dc512 | 0x7dc51d | 1 | 2 |
| 8 | 0x7dc5a6 | 0x7dc5b9 | 2 | 0 |
| 9 | 0x7dc523 | 0x7dc565 | 1 | 2 |
| 10 | 0x7dc567 | 0x7dc569 | 1 | 2 |
| 11 | 0x7dc56b | 0x7dc57b | 1 | 1 |
| 12 | 0x7dc57e | 0x7dc5a5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 2 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `param_1` | param | 30 |
| `param_2` | param | 29 |
| `param_3` | param | 30 |
| `param_4` | param | 29 |
| `param_5` | param | 29 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `uStack_3` | local | 8 |
| `uStack_4` | local | 8 |
| `uStack_5` | local | 8 |
| `uStack_6` | local | 8 |
| `uStack_7` | local | 18 |
| `uStack_8` | local | 18 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7da8c0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7da8c0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3510, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7da8c0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7da8c0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007dc4f0["FUN_007dc4f0"]
    FUN_007cffa0_caller["FUN_007cffa0"]
    FUN_007cffa0_caller --> FUN_007dc4f0
    FUN_007da8c0_callee["FUN_007da8c0"]
    FUN_007dc4f0 -->|"call"| FUN_007da8c0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc4f0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc4f0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007dc4f0 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dc4f0 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dc4f0 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc4f0 -->|"call"| FUN_007d2be0_callee
    FUN_007da8c0_callee["FUN_007da8c0"]
    FUN_007dc4f0 -->|"call"| FUN_007da8c0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc4f0 -->|"call"| FUN_007d2be0_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007dc4f0 -->|"call"| FUN_007d3510_callee
    FUN_007da8c0_callee["FUN_007da8c0"]
    FUN_007dc4f0 -->|"call"| FUN_007da8c0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc4f0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc4f0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007dc4f0 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dc4f0 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dc4f0 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dc4f0 -->|"call"| FUN_007d2be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cffa0` | `—` | `0x7cffa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007da8c0` | `—` | `0x7da8c0` | `0x7dc52a` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc537` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc544` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dc54a` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dc557` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dc56e` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc576` | No | No |  |
| `FUN_007da8c0` | `—` | `0x7da8c0` | `0x7dc58a` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc597` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dc5ac` | No | No |  |
| `FUN_007da8c0` | `—` | `0x7da8c0` | `0x7dc5de` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc5ef` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc5fc` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dc602` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dc60f` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dc61c` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc629` | No | No |  |
| `FUN_007da8c0` | `—` | `0x7da8c0` | `0x7dc63d` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc64a` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc6be` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc6cb` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dc6d1` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dc6de` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dc6eb` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc6f8` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dc72d` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7dc745` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d0035` | FUN_007cffa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
