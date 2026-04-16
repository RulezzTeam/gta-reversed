# Function: `FUN_00775d82`

| Property | Value |
| -------- | ----- |
| **Address** | `0x775d82` |
| **Signature** | `undefined FUN_00775d82(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x775d82\n0x775d98"]
    BB1["Block 1\n0x775d9e\n0x775da1"]
    BB2["Block 2\n0x775da3\n0x775da8"]
    BB3["Block 3\n0x775daa\n0x775db3"]
    BB4["Block 4\n0x775dba\n0x775dbd"]
    BB5["Block 5\n0x775dc3\n0x775dc6"]
    BB6["Block 6\n0x775dcc\n0x775dcf"]
    BB7["Block 7\n0x775dd5\n0x775dda"]
    BB8["Block 8\n0x775ddd\n0x775de7"]
    BB9["Block 9\n0x775de9\n0x775df4"]
    BB10["Block 10\n0x775df6\n0x775e06"]
    BB11["Block 11\n0x775e08\n0x775e0e"]
    BB12["Block 12\n0x775e14\n0x775e1c"]
    BB13["Block 13\n0x775e1e\n0x775e21"]
    BB14["Block 14\n0x775e26\n0x775e33"]
    BB15["Block 15\n0x775e35\n0x775e37"]
    BB16["Block 16\n0x775e39\n0x775e3e"]
    BB17["Block 17\n0x775e40\n0x775e45"]
    BB18["Block 18\n0x775e47\n0x775e54"]
    BB19["Block 19\n0x775e56\n0x775ec2"]
    BB20["Block 20\n0x775e5d\n0x775e74"]
    BB21["Block 21\n0x775e76\n0x775ec2"]
    BB22["Block 22\n0x775e7d\n0x775e85"]
    BB23["Block 23\n0x775e8c\n0x775eae"]
    BB24["Block 24\n0x775ebe\n0x775ec2"]
    BB25["Block 25\n0x775eb0\n0x775eb5"]
    BB26["Block 26\n0x775eb7\n0x775eba"]
    BB27["Block 27\n0x775ebc\n0x775ec2"]
    BB0 -->|"branch false"| BB25
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB23
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB8
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x775d82 | 0x775d98 | 0 | 2 |
| 1 | 0x775d9e | 0x775da1 | 1 | 2 |
| 2 | 0x775da3 | 0x775da8 | 1 | 2 |
| 3 | 0x775daa | 0x775db3 | 1 | 1 |
| 4 | 0x775dba | 0x775dbd | 3 | 2 |
| 5 | 0x775dc3 | 0x775dc6 | 1 | 2 |
| 6 | 0x775dcc | 0x775dcf | 1 | 2 |
| 7 | 0x775dd5 | 0x775dda | 1 | 1 |
| 8 | 0x775ddd | 0x775de7 | 2 | 2 |
| 9 | 0x775de9 | 0x775df4 | 1 | 2 |
| 10 | 0x775df6 | 0x775e06 | 1 | 2 |
| 11 | 0x775e08 | 0x775e0e | 1 | 2 |
| 12 | 0x775e14 | 0x775e1c | 1 | 2 |
| 13 | 0x775e1e | 0x775e21 | 1 | 1 |
| 14 | 0x775e26 | 0x775e33 | 6 | 2 |
| 15 | 0x775e35 | 0x775e37 | 1 | 2 |
| 16 | 0x775e39 | 0x775e3e | 1 | 2 |
| 17 | 0x775e40 | 0x775e45 | 1 | 2 |
| 18 | 0x775e47 | 0x775e54 | 3 | 2 |
| 19 | 0x775e56 | 0x775ec2 | 1 | 0 |
| 20 | 0x775e5d | 0x775e74 | 1 | 2 |
| 21 | 0x775e76 | 0x775ec2 | 1 | 0 |
| 22 | 0x775e7d | 0x775e85 | 1 | 1 |
| 23 | 0x775e8c | 0x775eae | 5 | 2 |
| 24 | 0x775ebe | 0x775ec2 | 1 | 0 |
| 25 | 0x775eb0 | 0x775eb5 | 2 | 2 |
| 26 | 0x775eb7 | 0x775eba | 1 | 1 |
| 27 | 0x775ebc | 0x775ec2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_8` | local | 10 |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `iVar3` | local | 2 |
| `iVar4` | local | 5 |
| `iVar6` | local | 9 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |
| `param_5` | param | 3 |
| `param_6` | param | 3 |
| `param_7` | param | 3 |
| `param_8` | param | 8 |
| `param_9` | param | 3 |
| `piVar5` | local | 1 |
| `uStack_10` | local | 9 |
| `uStack_18` | local | 4 |
| `uStack_c` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | int |
| parameter | param_3 | undefined4 |
| parameter | param_6 | int |
| parameter | param_5 | int |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_8 | int |
| parameter | param_7 | undefined4 * |
| parameter | param_10 | undefined4 * |
| parameter | param_9 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x766088, 8) |
| call_arg | callee: (ram, 0x7850b8, 8) |
| call_arg | callee: (ram, 0x784fd7, 8) |
| call_arg | callee: (ram, 0x7850b8, 8) |
| global_write | addr: (unique, 0x1000015f, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x7743fa, 8) |
| global_write | addr: (stack, 0x28, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00775d82["FUN_00775d82"]
    FUN_007743fa_caller["FUN_007743fa"]
    FUN_007743fa_caller --> FUN_00775d82
    FUN_007764ad_caller["FUN_007764ad"]
    FUN_007764ad_caller --> FUN_00775d82
    FUN_00766088_callee["FUN_00766088"]
    FUN_00775d82 -->|"call"| FUN_00766088_callee
    FUN_007850b8_callee["FUN_007850b8"]
    FUN_00775d82 -->|"call"| FUN_007850b8_callee
    FUN_00784fd7_callee["FUN_00784fd7"]
    FUN_00775d82 -->|"call"| FUN_00784fd7_callee
    FUN_007850b8_callee["FUN_007850b8"]
    FUN_00775d82 -->|"call"| FUN_007850b8_callee
    FUN_007743fa_callee["FUN_007743fa"]
    FUN_00775d82 -->|"call"| FUN_007743fa_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007743fa` | `—` | `0x7743fa` |
| `FUN_007764ad` | `—` | `0x7764ad` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00766088` | `—` | `0x766088` | `0x775dff` | No | No |  |
| `FUN_007850b8` | `—` | `0x7850b8` | `0x775e4d` | No | No |  |
| `FUN_00784fd7` | `—` | `0x784fd7` | `0x775e61` | No | No |  |
| `FUN_007850b8` | `—` | `0x7850b8` | `0x775e6d` | No | No |  |
| `FUN_007743fa` | `—` | `0x7743fa` | `0x775ea7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77651c` | FUN_007764ad | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77447a` | FUN_007743fa | — | UNCONDITIONAL_CALL | Yes | Yes |
