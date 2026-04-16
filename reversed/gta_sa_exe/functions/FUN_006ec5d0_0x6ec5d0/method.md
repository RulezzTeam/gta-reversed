# Function: `FUN_006ec5d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ec5d0` |
| **Signature** | `undefined FUN_006ec5d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec5d0\n0x6ec5e1"]
    BB1["Block 1\n0x6ec5e3\n0x6ec5eb"]
    BB2["Block 2\n0x6ec5f5\n0x6ec603"]
    BB3["Block 3\n0x6ec609\n0x6ec60f"]
    BB4["Block 4\n0x6ece3c\n0x6ecefe"]
    BB5["Block 5\n0x6ec615\n0x6ec61f"]
    BB6["Block 6\n0x6ec625\n0x6ec62e"]
    BB7["Block 7\n0x6ecd79\n0x6ece3b"]
    BB8["Block 8\n0x6ec634\n0x6ec63c"]
    BB9["Block 9\n0x6ec63e\n0x6ec646"]
    BB10["Block 10\n0x6ec705\n0x6ec709"]
    BB11["Block 11\n0x6ec70f\n0x6ec9e8"]
    BB12["Block 12\n0x6ec9e9\n0x6ec9ed"]
    BB13["Block 13\n0x6ec9f3\n0x6ecccc"]
    BB14["Block 14\n0x6ecccd\n0x6ecd78"]
    BB15["Block 15\n0x6ec64c\n0x6ec704"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ec5d0 | 0x6ec5e1 | 0 | 2 |
| 1 | 0x6ec5e3 | 0x6ec5eb | 1 | 1 |
| 2 | 0x6ec5f5 | 0x6ec603 | 2 | 2 |
| 3 | 0x6ec609 | 0x6ec60f | 1 | 2 |
| 4 | 0x6ece3c | 0x6ecefe | 2 | 0 |
| 5 | 0x6ec615 | 0x6ec61f | 1 | 2 |
| 6 | 0x6ec625 | 0x6ec62e | 1 | 2 |
| 7 | 0x6ecd79 | 0x6ece3b | 2 | 0 |
| 8 | 0x6ec634 | 0x6ec63c | 1 | 2 |
| 9 | 0x6ec63e | 0x6ec646 | 1 | 2 |
| 10 | 0x6ec705 | 0x6ec709 | 1 | 2 |
| 11 | 0x6ec70f | 0x6ec9e8 | 1 | 0 |
| 12 | 0x6ec9e9 | 0x6ec9ed | 1 | 2 |
| 13 | 0x6ec9f3 | 0x6ecccc | 1 | 0 |
| 14 | 0x6ecccd | 0x6ecd78 | 1 | 0 |
| 15 | 0x6ec64c | 0x6ec704 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `param_10` | param | 1 |
| `param_11` | param | 1 |
| `param_12` | param | 1 |
| `param_13` | param | 1 |
| `param_14` | param | 1 |
| `param_15` | param | 1 |
| `param_16` | param | 1 |
| `param_17` | param | 1 |
| `param_18` | param | 1 |
| `param_19` | param | 1 |
| `param_2` | param | 1 |
| `param_20` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 3 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `puVar6` | local | 4 |
| `puVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_10 | undefined4 |
| parameter | param_9 | undefined4 |
| parameter | param_12 | undefined4 |
| parameter | param_11 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_8 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_2 | int |
| parameter | param_1 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_18 | undefined4 |
| parameter | param_17 | undefined4 |
| parameter | param_20 | undefined4 |
| parameter | param_19 | undefined4 |
| parameter | param_14 | undefined4 |
| parameter | param_13 | undefined4 |
| parameter | param_16 | undefined4 |
| parameter | param_15 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e73a0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6ec5d0, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6ec5d0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6ec5d0, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6e5280, 8) |
| call_arg | callee: (ram, 0x6ec5d0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6eb810, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6ebec0, 8) |
| call_arg | callee: (ram, 0x6ea9f0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x6ebec0, 8) |
| call_arg | callee: (ram, 0x6ea9f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ec5d0["FUN_006ec5d0"]
    FUN_006ef673_caller["FUN_006ef673"]
    FUN_006ef673_caller --> FUN_006ec5d0
    FUN_006ec5d0_caller["FUN_006ec5d0"]
    FUN_006ec5d0_caller --> FUN_006ec5d0
    FUN_006eb810_caller["FUN_006eb810"]
    FUN_006eb810_caller --> FUN_006ec5d0
    FUN_006ecf0a_caller["FUN_006ecf0a"]
    FUN_006ecf0a_caller --> FUN_006ec5d0
    FUN_006e73a0_caller["FUN_006e73a0"]
    FUN_006e73a0_caller --> FUN_006ec5d0
    FUN_006ee5a0_caller["FUN_006ee5a0"]
    FUN_006ee5a0_caller --> FUN_006ec5d0
    FUN_006e73a0_callee["FUN_006e73a0"]
    FUN_006ec5d0 -->|"call"| FUN_006e73a0_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ec5d0 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ec5d0 -->|"call"| FUN_006e5280_callee
    FUN_006ec5d0_callee["FUN_006ec5d0"]
    FUN_006ec5d0 -->|"call"| FUN_006ec5d0_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ec5d0 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ec5d0 -->|"call"| FUN_006e5280_callee
    FUN_006ec5d0_callee["FUN_006ec5d0"]
    FUN_006ec5d0 -->|"call"| FUN_006ec5d0_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ec5d0 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ec5d0 -->|"call"| FUN_006e5280_callee
    FUN_006ec5d0_callee["FUN_006ec5d0"]
    FUN_006ec5d0 -->|"call"| FUN_006ec5d0_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ec5d0 -->|"call"| FUN_006e5280_callee
    FUN_006e5280_callee["FUN_006e5280"]
    FUN_006ec5d0 -->|"call"| FUN_006e5280_callee
    FUN_006ec5d0_callee["FUN_006ec5d0"]
    FUN_006ec5d0 -->|"call"| FUN_006ec5d0_callee
    FUN_006eb810_callee["FUN_006eb810"]
    FUN_006ec5d0 -->|"call"| FUN_006eb810_callee
    thunk_FUN_006ebec5_callee["thunk_FUN_006ebec5"]
    FUN_006ec5d0 -->|"call"| thunk_FUN_006ebec5_callee
    thunk_FUN_006ea9f5_callee["thunk_FUN_006ea9f5"]
    FUN_006ec5d0 -->|"call"| thunk_FUN_006ea9f5_callee
    thunk_FUN_006ebec5_callee["thunk_FUN_006ebec5"]
    FUN_006ec5d0 -->|"call"| thunk_FUN_006ebec5_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ef673` | `—` | `0x6ef673` |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` |
| `FUN_006eb810` | `—` | `0x6eb810` |
| `FUN_006ecf0a` | `—` | `0x6ecf0a` |
| `FUN_006e73a0` | `—` | `0x6e73a0` |
| `FUN_006ee5a0` | `—` | `0x6ee5a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e73a0` | `—` | `0x6e73a0` | `0x6ec6f5` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ec783` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ec7e2` | No | No |  |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` | `0x6ec883` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ec8e7` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ec941` | No | No |  |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` | `0x6ec9d9` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6eca67` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ecac6` | No | No |  |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` | `0x6ecb67` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ecbcb` | No | No |  |
| `FUN_006e5280` | `—` | `0x6e5280` | `0x6ecc25` | No | No |  |
| `FUN_006ec5d0` | `—` | `0x6ec5d0` | `0x6eccbd` | No | No |  |
| `FUN_006eb810` | `—` | `0x6eb810` | `0x6ecd69` | No | No |  |
| `thunk_FUN_006ebec5` | `—` | `0x6ebec0` | `0x6ece15` | No | Yes | FUN_006ebec5 |
| `thunk_FUN_006ea9f5` | `—` | `0x6ea9f0` | `0x6ece2c` | No | Yes | FUN_006ea9f5 |
| `thunk_FUN_006ebec5` | `—` | `0x6ebec0` | `0x6eced8` | No | Yes | FUN_006ebec5 |
| `thunk_FUN_006ea9f5` | `—` | `0x6ea9f0` | `0x6eceef` | No | Yes | FUN_006ea9f5 |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6efe4c` | FUN_006ef673 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f004e` | FUN_006ef673 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec883` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ec9d9` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecb67` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eccbd` | FUN_006ec5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e752b` | FUN_006e73a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7652` | FUN_006e73a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebd4c` | FUN_006eb810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ebeab` | FUN_006eb810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed1ea` | FUN_006ecf0a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ed5d9` | FUN_006ecf0a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ee91f` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef0ae` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ef502` | FUN_006ee5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
