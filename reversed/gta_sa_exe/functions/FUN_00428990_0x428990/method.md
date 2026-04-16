# Function: `FUN_00428990`

| Property | Value |
| -------- | ----- |
| **Address** | `0x428990` |
| **Signature** | `undefined FUN_00428990(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 38

```mermaid
flowchart TD
    BB0["Block 0\n0x428990\n0x4289be"]
    BB1["Block 1\n0x428a20\n0x428a28"]
    BB2["Block 2\n0x4289c0\n0x4289d0"]
    BB3["Block 3\n0x4289d3\n0x428a02"]
    BB4["Block 4\n0x428a04\n0x428a1f"]
    BB5["Block 5\n0x428a2a\n0x428a31"]
    BB6["Block 6\n0x428abf\n0x428acc"]
    BB7["Block 7\n0x428ace\n0x428b07"]
    BB8["Block 8\n0x428b32\n0x428b32"]
    BB9["Block 9\n0x428b09\n0x428b30"]
    BB10["Block 10\n0x428b39\n0x428b46"]
    BB11["Block 11\n0x428b48\n0x428b5c"]
    BB12["Block 12\n0x428b5e\n0x428b97"]
    BB13["Block 13\n0x428bd3\n0x428bd6"]
    BB14["Block 14\n0x428b99\n0x428ba2"]
    BB15["Block 15\n0x428bd3\n0x428bd6"]
    BB16["Block 16\n0x428ba4\n0x428bab"]
    BB17["Block 17\n0x428bd3\n0x428bd6"]
    BB18["Block 18\n0x428bad\n0x428bbc"]
    BB19["Block 19\n0x428bd3\n0x428bd6"]
    BB20["Block 20\n0x428a37\n0x428a3f"]
    BB21["Block 21\n0x428a41\n0x428a51"]
    BB22["Block 22\n0x428a53\n0x428a5f"]
    BB23["Block 23\n0x428bd3\n0x428bd6"]
    BB24["Block 24\n0x428a65\n0x428a84"]
    BB25["Block 25\n0x428bd3\n0x428bd6"]
    BB26["Block 26\n0x428a8a\n0x428aa7"]
    BB27["Block 27\n0x428bd3\n0x428bd6"]
    BB28["Block 28\n0x428aad\n0x428ab4"]
    BB29["Block 29\n0x428bd3\n0x428bd6"]
    BB30["Block 30\n0x428bbe\n0x428bd6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB20
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB16
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB29
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB29
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB29
    BB18 -->|"branch false"| BB30
    BB18 -->|"branch true"| BB29
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB29
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB29
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x428990 | 0x4289be | 0 | 2 |
| 1 | 0x428a20 | 0x428a28 | 1 | 1 |
| 2 | 0x4289c0 | 0x4289d0 | 1 | 1 |
| 3 | 0x4289d3 | 0x428a02 | 2 | 2 |
| 4 | 0x428a04 | 0x428a1f | 1 | 0 |
| 5 | 0x428a2a | 0x428a31 | 1 | 2 |
| 6 | 0x428abf | 0x428acc | 1 | 2 |
| 7 | 0x428ace | 0x428b07 | 1 | 2 |
| 8 | 0x428b32 | 0x428b32 | 2 | 1 |
| 9 | 0x428b09 | 0x428b30 | 1 | 1 |
| 10 | 0x428b39 | 0x428b46 | 2 | 2 |
| 11 | 0x428b48 | 0x428b5c | 1 | 2 |
| 12 | 0x428b5e | 0x428b97 | 1 | 2 |
| 13 | 0x428bd3 | 0x428bd6 | 1 | 0 |
| 14 | 0x428b99 | 0x428ba2 | 1 | 2 |
| 15 | 0x428bd3 | 0x428bd6 | 1 | 0 |
| 16 | 0x428ba4 | 0x428bab | 3 | 2 |
| 17 | 0x428bd3 | 0x428bd6 | 1 | 0 |
| 18 | 0x428bad | 0x428bbc | 1 | 2 |
| 19 | 0x428bd3 | 0x428bd6 | 1 | 0 |
| 20 | 0x428a37 | 0x428a3f | 1 | 2 |
| 21 | 0x428a41 | 0x428a51 | 1 | 2 |
| 22 | 0x428a53 | 0x428a5f | 1 | 2 |
| 23 | 0x428bd3 | 0x428bd6 | 1 | 0 |
| 24 | 0x428a65 | 0x428a84 | 3 | 2 |
| 25 | 0x428bd3 | 0x428bd6 | 1 | 0 |
| 26 | 0x428a8a | 0x428aa7 | 1 | 2 |
| 27 | 0x428bd3 | 0x428bd6 | 1 | 0 |
| 28 | 0x428aad | 0x428ab4 | 1 | 2 |
| 29 | 0x428bd3 | 0x428bd6 | 1 | 0 |
| 30 | 0x428bbe | 0x428bd6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `fVar3` | local | 1 |
| `iVar6` | local | 4 |
| `iVar8` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `pfVar1` | local | 3 |
| `pfVar2` | local | 3 |
| `piVar7` | local | 1 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined4 * |
| parameter | param_8 | undefined4 * |
| parameter | param_9 | undefined1 * |
| parameter | param_3 | float |
| parameter | param_4 | float |
| parameter | param_5 | float |
| parameter | param_6 | undefined4 * |
| parameter | param_1 | int |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (stack, 0x1c, 4) |
| global_write | addr: (stack, 0x20, 4) |
| global_write | addr: (stack, 0x24, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x6d1d90, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x41c760, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00428990["FUN_00428990"]
    FUN_00436a90_caller["FUN_00436a90"]
    FUN_00436a90_caller --> FUN_00428990
    FUN_00681720_callee["FUN_00681720"]
    FUN_00428990 -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_00428990 --->|"indirect"| None_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00428990 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00428990 -->|"call"| FUN_0056e0d0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00428990 -->|"call"| FUN_00821b40_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00428990 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00428990 -->|"call"| FUN_0056e0d0_callee
    FUN_006d1d90_callee["FUN_006d1d90"]
    FUN_00428990 -->|"call"| FUN_006d1d90_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_00428990 -->|"call"| FUN_0056e0d0_callee
    thunk_FUN_01569a30_callee["thunk_FUN_01569a30"]
    FUN_00428990 -->|"call"| thunk_FUN_01569a30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00436a90` | `—` | `0x436a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681720` | `—` | `0x681720` | `0x428a4a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x428a57` | Yes | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x428ac2` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x428ad1` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x428b24` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x428b3c` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x428b4b` | No | No |  |
| `FUN_006d1d90` | `—` | `0x6d1d90` | `0x428b55` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x428b61` | No | No |  |
| `thunk_FUN_01569a30` | `—` | `0x41c760` | `0x428bbf` | No | Yes | FUN_01569a30 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x437383` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4373e8` | FUN_00436a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
