# Function: `FUN_014c4054`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c4054` |
| **Signature** | `undefined FUN_014c4054(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x14c4054\n0x14c4082"]
    BB1["Block 1\n0x14c4084\n0x14c409e"]
    BB2["Block 2\n0x14c40a0\n0x14c40a6"]
    BB3["Block 3\n0x14c40a8\n0x14c40ba"]
    BB4["Block 4\n0x14c41e2\n0x14c41f5"]
    BB5["Block 5\n0x14c40c0\n0x14c40c0"]
    BB6["Block 6\n0x14c40ca\n0x14c40cd"]
    BB7["Block 7\n0x14c40cf\n0x14c40dc"]
    BB8["Block 8\n0x14c40df\n0x14c40e7"]
    BB9["Block 9\n0x14c40e9\n0x14c41f5"]
    BB10["Block 10\n0x14c4106\n0x14c4109"]
    BB11["Block 11\n0x14c410f\n0x14c4112"]
    BB12["Block 12\n0x14c4114\n0x14c4119"]
    BB13["Block 13\n0x14c411c\n0x14c4140"]
    BB14["Block 14\n0x14c4146\n0x14c417a"]
    BB15["Block 15\n0x14c417c\n0x14c4193"]
    BB16["Block 16\n0x14c4195\n0x14c41ae"]
    BB17["Block 17\n0x14c41b0\n0x14c41b4"]
    BB18["Block 18\n0x14c41f6\n0x14c422c"]
    BB19["Block 19\n0x14c41e2\n0x14c41f5"]
    BB20["Block 20\n0x14c422e\n0x14c4244"]
    BB21["Block 21\n0x14c41e2\n0x14c41f5"]
    BB22["Block 22\n0x14c4246\n0x14c424b"]
    BB23["Block 23\n0x14c424d\n0x14c424f"]
    BB24["Block 24\n0x14c4257\n0x14c426b"]
    BB25["Block 25\n0x14c41b6\n0x14c41b9"]
    BB26["Block 26\n0x14c41e4\n0x14c41f5"]
    BB27["Block 27\n0x14c41bf\n0x14c41c2"]
    BB28["Block 28\n0x14c41e2\n0x14c41f5"]
    BB29["Block 29\n0x14c41c4\n0x14c41dc"]
    BB30["Block 30\n0x14c426b\n0x14c426b"]
    BB31["Block 31\n0x14c41e4\n0x14c41f5"]
    BB32["Block 32\n0x14c41e2\n0x14c41f5"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB32
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB32
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB32
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB32
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB32
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB32
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB32
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB31
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB32
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c4054 | 0x14c4082 | 0 | 2 |
| 1 | 0x14c4084 | 0x14c409e | 1 | 2 |
| 2 | 0x14c40a0 | 0x14c40a6 | 1 | 1 |
| 3 | 0x14c40a8 | 0x14c40ba | 1 | 2 |
| 4 | 0x14c41e2 | 0x14c41f5 | 1 | 0 |
| 5 | 0x14c40c0 | 0x14c40c0 | 1 | 1 |
| 6 | 0x14c40ca | 0x14c40cd | 3 | 2 |
| 7 | 0x14c40cf | 0x14c40dc | 1 | 1 |
| 8 | 0x14c40df | 0x14c40e7 | 2 | 2 |
| 9 | 0x14c40e9 | 0x14c41f5 | 1 | 0 |
| 10 | 0x14c4106 | 0x14c4109 | 1 | 2 |
| 11 | 0x14c410f | 0x14c4112 | 1 | 2 |
| 12 | 0x14c4114 | 0x14c4119 | 1 | 1 |
| 13 | 0x14c411c | 0x14c4140 | 2 | 2 |
| 14 | 0x14c4146 | 0x14c417a | 1 | 2 |
| 15 | 0x14c417c | 0x14c4193 | 1 | 2 |
| 16 | 0x14c4195 | 0x14c41ae | 1 | 2 |
| 17 | 0x14c41b0 | 0x14c41b4 | 1 | 2 |
| 18 | 0x14c41f6 | 0x14c422c | 1 | 2 |
| 19 | 0x14c41e2 | 0x14c41f5 | 1 | 0 |
| 20 | 0x14c422e | 0x14c4244 | 1 | 2 |
| 21 | 0x14c41e2 | 0x14c41f5 | 1 | 0 |
| 22 | 0x14c4246 | 0x14c424b | 1 | 2 |
| 23 | 0x14c424d | 0x14c424f | 1 | 1 |
| 24 | 0x14c4257 | 0x14c426b | 2 | 1 |
| 25 | 0x14c41b6 | 0x14c41b9 | 1 | 2 |
| 26 | 0x14c41e4 | 0x14c41f5 | 1 | 0 |
| 27 | 0x14c41bf | 0x14c41c2 | 1 | 2 |
| 28 | 0x14c41e2 | 0x14c41f5 | 1 | 0 |
| 29 | 0x14c41c4 | 0x14c41dc | 1 | 1 |
| 30 | 0x14c426b | 0x14c426b | 2 | 2 |
| 31 | 0x14c41e4 | 0x14c41f5 | 1 | 0 |
| 32 | 0x14c41e2 | 0x14c41f5 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_40` | local | 17 |
| `iStack_48` | local | 17 |
| `iStack_54` | local | 18 |
| `iStack_58` | local | 20 |
| `iStack_60` | local | 7 |
| `iStack_6c` | local | 7 |
| `iStack_78` | local | 6 |
| `iStack_84` | local | 6 |
| `iVar1` | local | 8 |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 3 |
| `param_5` | param | 3 |
| `param_6` | param | 3 |
| `param_7` | param | 3 |
| `param_8` | param | 1 |
| `puStack_5c` | local | 7 |
| `puStack_7c` | local | 6 |
| `pvStack_14` | local | 17 |
| `uStack_10` | local | 15 |
| `uStack_44` | local | 17 |
| `uStack_4c` | local | 18 |
| `uStack_50` | local | 18 |
| `uStack_64` | local | 7 |
| `uStack_68` | local | 7 |
| `uStack_70` | local | 8 |
| `uStack_74` | local | 6 |
| `uStack_8` | local | 19 |
| `uStack_80` | local | 6 |
| `uStack_c` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | int |
| parameter | param_1 | int |
| parameter | param_2 | uint |
| parameter | param_7 | int |
| parameter | param_8 | int |
| parameter | param_5 | undefined4 |
| parameter | param_6 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100060cc, 4) |
| call_arg | callee: (ram, 0x100060c8, 4) |
| call_arg | callee: (ram, 0x14c4278, 8) |
| call_arg | callee: (ram, 0x100060c8, 4) |
| call_arg | callee: (ram, 0x100060c4, 4) |
| call_arg | callee: (ram, 0x14c2ddc, 8) |
| call_arg | callee: (ram, 0x100060c4, 4) |
| call_arg | callee: (ram, 0x100060cc, 4) |
| call_arg | callee: (ram, 0x100060cc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x14c2ddc, 8) |
| call_arg | callee: (ram, 0x100060cc, 4) |
| call_arg | callee: (ram, 0x10006078, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_014c4054["FUN_014c4054"]
    FUN_014c254a_caller["FUN_014c254a"]
    FUN_014c254a_caller --> FUN_014c4054
    FUN_014c4464_caller["FUN_014c4464"]
    FUN_014c4464_caller --> FUN_014c4054
    FUN_014c4cc1_caller["FUN_014c4cc1"]
    FUN_014c4cc1_caller --> FUN_014c4054
    None_callee[""]
    FUN_014c4054 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c4054 --->|"indirect"| None_callee
    FUN_014c4278_callee["FUN_014c4278"]
    FUN_014c4054 -->|"call"| FUN_014c4278_callee
    None_callee[""]
    FUN_014c4054 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c4054 --->|"indirect"| None_callee
    FUN_014c2ddc_callee["FUN_014c2ddc"]
    FUN_014c4054 -->|"call"| FUN_014c2ddc_callee
    None_callee[""]
    FUN_014c4054 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c4054 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c4054 --->|"indirect"| None_callee
    FUN_014c2ddc_callee["FUN_014c2ddc"]
    FUN_014c4054 -->|"call"| FUN_014c2ddc_callee
    None_callee[""]
    FUN_014c4054 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c4054 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c254a` | `—` | `0x14c254a` |
| `FUN_014c4464` | `—` | `0x14c4464` |
| `FUN_014c4cc1` | `—` | `0x14c4cc1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100060cc, 4)` | `—` | `(ram, 0x100060cc, 4)` | `0x14c4096` | Yes | No |  |
| `(ram, 0x100060c8, 4)` | `—` | `(ram, 0x100060c8, 4)` | `0x14c40b2` | Yes | No |  |
| `FUN_014c4278` | `—` | `0x14c4278` | `0x14c40d5` | No | No |  |
| `(ram, 0x100060c8, 4)` | `—` | `(ram, 0x100060c8, 4)` | `0x14c40fb` | Yes | No |  |
| `(ram, 0x100060c4, 4)` | `—` | `(ram, 0x100060c4, 4)` | `0x14c4133` | Yes | No |  |
| `FUN_014c2ddc` | `—` | `0x14c2ddc` | `0x14c4151` | No | No |  |
| `(ram, 0x100060c4, 4)` | `—` | `(ram, 0x100060c4, 4)` | `0x14c418b` | Yes | No |  |
| `(ram, 0x100060cc, 4)` | `—` | `(ram, 0x100060cc, 4)` | `0x14c41a1` | Yes | No |  |
| `(ram, 0x100060cc, 4)` | `—` | `(ram, 0x100060cc, 4)` | `0x14c41d4` | Yes | No |  |
| `FUN_014c2ddc` | `—` | `0x14c2ddc` | `0x14c4205` | No | No |  |
| `(ram, 0x100060cc, 4)` | `—` | `(ram, 0x100060cc, 4)` | `0x14c423c` | Yes | No |  |
| `(ram, 0x10006078, 4)` | `—` | `(ram, 0x10006078, 4)` | `0x14c4261` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c2608` | FUN_014c254a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c2630` | FUN_014c254a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c4509` | FUN_014c4464 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c4d64` | FUN_014c4cc1 | — | UNCONDITIONAL_CALL | Yes | Yes |
