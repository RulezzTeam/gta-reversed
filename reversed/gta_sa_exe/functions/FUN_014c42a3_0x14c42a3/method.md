# Function: `FUN_014c42a3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c42a3` |
| **Signature** | `undefined FUN_014c42a3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x14c42a3\n0x14c42d2"]
    BB1["Block 1\n0x14c42d4\n0x14c42ea"]
    BB2["Block 2\n0x14c42f0\n0x14c4304"]
    BB3["Block 3\n0x14c43d8\n0x14c43eb"]
    BB4["Block 4\n0x14c430a\n0x14c430c"]
    BB5["Block 5\n0x14c4312\n0x14c4315"]
    BB6["Block 6\n0x14c4317\n0x14c431c"]
    BB7["Block 7\n0x14c431e\n0x14c431e"]
    BB8["Block 8\n0x14c4323\n0x14c43eb"]
    BB9["Block 9\n0x14c433b\n0x14c433e"]
    BB10["Block 10\n0x14c4344\n0x14c4347"]
    BB11["Block 11\n0x14c4349\n0x14c434e"]
    BB12["Block 12\n0x14c4351\n0x14c4373"]
    BB13["Block 13\n0x14c4375\n0x14c43ad"]
    BB14["Block 14\n0x14c43af\n0x14c43c6"]
    BB15["Block 15\n0x14c43c8\n0x14c43eb"]
    BB16["Block 16\n0x14c43d8\n0x14c43eb"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB16
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c42a3 | 0x14c42d2 | 0 | 2 |
| 1 | 0x14c42d4 | 0x14c42ea | 1 | 2 |
| 2 | 0x14c42f0 | 0x14c4304 | 1 | 2 |
| 3 | 0x14c43d8 | 0x14c43eb | 1 | 0 |
| 4 | 0x14c430a | 0x14c430c | 1 | 1 |
| 5 | 0x14c4312 | 0x14c4315 | 3 | 2 |
| 6 | 0x14c4317 | 0x14c431c | 1 | 2 |
| 7 | 0x14c431e | 0x14c431e | 1 | 1 |
| 8 | 0x14c4323 | 0x14c43eb | 2 | 0 |
| 9 | 0x14c433b | 0x14c433e | 1 | 2 |
| 10 | 0x14c4344 | 0x14c4347 | 1 | 2 |
| 11 | 0x14c4349 | 0x14c434e | 1 | 1 |
| 12 | 0x14c4351 | 0x14c4373 | 2 | 2 |
| 13 | 0x14c4375 | 0x14c43ad | 1 | 2 |
| 14 | 0x14c43af | 0x14c43c6 | 1 | 2 |
| 15 | 0x14c43c8 | 0x14c43eb | 1 | 0 |
| 16 | 0x14c43d8 | 0x14c43eb | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4c` | local | 12 |
| `iStack_50` | local | 10 |
| `iVar2` | local | 1 |
| `iVar4` | local | 7 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 3 |
| `param_6` | param | 3 |
| `param_7` | param | 1 |
| `puStack_3c` | local | 12 |
| `puVar1` | local | 4 |
| `pvStack_14` | local | 11 |
| `uStack_10` | local | 10 |
| `uStack_40` | local | 12 |
| `uStack_44` | local | 12 |
| `uStack_48` | local | 12 |
| `uStack_8` | local | 12 |
| `uStack_c` | local | 10 |
| `uVar3` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_7 | int |
| parameter | param_5 | int |
| parameter | param_6 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100060d4, 4) |
| call_arg | callee: (ram, 0x100060d0, 4) |
| call_arg | callee: (ram, 0x100060d0, 4) |
| call_arg | callee: (ram, 0x100060c4, 4) |
| call_arg | callee: (ram, 0x14c2ddc, 8) |
| call_arg | callee: (ram, 0x14c3e2c, 8) |
| call_arg | callee: (ram, 0x100060c4, 4) |
| call_arg | callee: (ram, 0x100060d4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c42a3["FUN_014c42a3"]
    FUN_014c4530_caller["FUN_014c4530"]
    FUN_014c4530_caller --> FUN_014c42a3
    FUN_014c254a_caller["FUN_014c254a"]
    FUN_014c254a_caller --> FUN_014c42a3
    None_callee[""]
    FUN_014c42a3 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c42a3 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c42a3 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c42a3 --->|"indirect"| None_callee
    FUN_014c2ddc_callee["FUN_014c2ddc"]
    FUN_014c42a3 -->|"call"| FUN_014c2ddc_callee
    _memset_callee["_memset"]
    FUN_014c42a3 -->|"call"| _memset_callee
    None_callee[""]
    FUN_014c42a3 --->|"indirect"| None_callee
    None_callee[""]
    FUN_014c42a3 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c4530` | `—` | `0x14c4530` |
| `FUN_014c254a` | `—` | `0x14c254a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100060d4, 4)` | `—` | `(ram, 0x100060d4, 4)` | `0x14c42e2` | Yes | No |  |
| `(ram, 0x100060d0, 4)` | `—` | `(ram, 0x100060d0, 4)` | `0x14c42fc` | Yes | No |  |
| `(ram, 0x100060d0, 4)` | `—` | `(ram, 0x100060d0, 4)` | `0x14c4330` | Yes | No |  |
| `(ram, 0x100060c4, 4)` | `—` | `(ram, 0x100060c4, 4)` | `0x14c4368` | Yes | No |  |
| `FUN_014c2ddc` | `—` | `0x14c2ddc` | `0x14c4382` | No | No |  |
| `_memset` | `—` | `0x14c3e2c` | `0x14c4392` | No | No |  |
| `(ram, 0x100060c4, 4)` | `—` | `(ram, 0x100060c4, 4)` | `0x14c43be` | Yes | No |  |
| `(ram, 0x100060d4, 4)` | `—` | `(ram, 0x100060d4, 4)` | `0x14c43d0` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c25e4` | FUN_014c254a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c458e` | FUN_014c4530 | — | UNCONDITIONAL_CALL | Yes | Yes |
