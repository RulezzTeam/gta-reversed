# Function: `FUN_007b3be1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7b3be1` |
| **Signature** | `undefined FUN_007b3be1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x7b3be1\n0x7b3be9"]
    BB1["Block 1\n0x7b3bef\n0x7b3bf6"]
    BB2["Block 2\n0x7b3bfc\n0x7b3c08"]
    BB3["Block 3\n0x7b3c0a\n0x7b3c1b"]
    BB4["Block 4\n0x7b3c27\n0x7b3c40"]
    BB5["Block 5\n0x7b3c42\n0x7b3c42"]
    BB6["Block 6\n0x7b3c42\n0x7b3c42"]
    BB7["Block 7\n0x7b3c44\n0x7b3c46"]
    BB8["Block 8\n0x7b3c49\n0x7b3c49"]
    BB9["Block 9\n0x7b3c49\n0x7b3c49"]
    BB10["Block 10\n0x7b3c4b\n0x7b3c51"]
    BB11["Block 11\n0x7b3c1d\n0x7b3cd9"]
    BB12["Block 12\n0x7b3c65\n0x7b3c99"]
    BB13["Block 13\n0x7b3c9b\n0x7b3cb6"]
    BB14["Block 14\n0x7b3cb8\n0x7b3cb8"]
    BB15["Block 15\n0x7b3cbe\n0x7b3cd9"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7b3be1 | 0x7b3be9 | 0 | 2 |
| 1 | 0x7b3bef | 0x7b3bf6 | 1 | 2 |
| 2 | 0x7b3bfc | 0x7b3c08 | 1 | 2 |
| 3 | 0x7b3c0a | 0x7b3c1b | 1 | 2 |
| 4 | 0x7b3c27 | 0x7b3c40 | 1 | 1 |
| 5 | 0x7b3c42 | 0x7b3c42 | 2 | 2 |
| 6 | 0x7b3c42 | 0x7b3c42 | 1 | 1 |
| 7 | 0x7b3c44 | 0x7b3c46 | 1 | 1 |
| 8 | 0x7b3c49 | 0x7b3c49 | 2 | 2 |
| 9 | 0x7b3c49 | 0x7b3c49 | 1 | 1 |
| 10 | 0x7b3c4b | 0x7b3c51 | 1 | 0 |
| 11 | 0x7b3c1d | 0x7b3cd9 | 1 | 0 |
| 12 | 0x7b3c65 | 0x7b3c99 | 1 | 1 |
| 13 | 0x7b3c9b | 0x7b3cb6 | 2 | 2 |
| 14 | 0x7b3cb8 | 0x7b3cb8 | 1 | 1 |
| 15 | 0x7b3cbe | 0x7b3cd9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar1` | local | 7 |
| `puVar4` | local | 6 |
| `uVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000cb, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7b25ab, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007b3be1["FUN_007b3be1"]
    FUN_007b4298_caller["FUN_007b4298"]
    FUN_007b4298_caller --> FUN_007b3be1
    FUN_007a5922_caller["FUN_007a5922"]
    FUN_007a5922_caller --> FUN_007b3be1
    FUN_007b3f4b_caller["FUN_007b3f4b"]
    FUN_007b3f4b_caller --> FUN_007b3be1
    FUN_007a3a3f_caller["FUN_007a3a3f"]
    FUN_007a3a3f_caller --> FUN_007b3be1
    FUN_007aaa7b_caller["FUN_007aaa7b"]
    FUN_007aaa7b_caller --> FUN_007b3be1
    FUN_007b416c_caller["FUN_007b416c"]
    FUN_007b416c_caller --> FUN_007b3be1
    FUN_007a3c97_caller["FUN_007a3c97"]
    FUN_007a3c97_caller --> FUN_007b3be1
    FUN_007aa21b_caller["FUN_007aa21b"]
    FUN_007aa21b_caller --> FUN_007b3be1
    FUN_007b4668_caller["FUN_007b4668"]
    FUN_007b4668_caller --> FUN_007b3be1
    FUN_007b3d6d_caller["FUN_007b3d6d"]
    FUN_007b3d6d_caller --> FUN_007b3be1
    FUN_007a3b7b_caller["FUN_007a3b7b"]
    FUN_007a3b7b_caller --> FUN_007b3be1
    FUN_007b4533_caller["FUN_007b4533"]
    FUN_007b4533_caller --> FUN_007b3be1
    FUN_007b4383_caller["FUN_007b4383"]
    FUN_007b4383_caller --> FUN_007b3be1
    FUN_007a67a3_caller["FUN_007a67a3"]
    FUN_007a67a3_caller --> FUN_007b3be1
    operator_new_callee["operator_new"]
    FUN_007b3be1 -->|"call"| operator_new_callee
    _free_callee["_free"]
    FUN_007b3be1 -->|"call"| _free_callee
    FUN_007b25ab_callee["FUN_007b25ab"]
    FUN_007b3be1 -->|"call"| FUN_007b25ab_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007b4298` | `—` | `0x7b4298` |
| `FUN_007a5922` | `—` | `0x7a5922` |
| `FUN_007b3f4b` | `—` | `0x7b3f4b` |
| `FUN_007a3a3f` | `—` | `0x7a3a3f` |
| `FUN_007aaa7b` | `—` | `0x7aaa7b` |
| `FUN_007b416c` | `—` | `0x7b416c` |
| `FUN_007a3c97` | `—` | `0x7a3c97` |
| `FUN_007aa21b` | `—` | `0x7aa21b` |
| `FUN_007b4668` | `—` | `0x7b4668` |
| `FUN_007b3d6d` | `—` | `0x7b3d6d` |
| `FUN_007a3b7b` | `—` | `0x7a3b7b` |
| `FUN_007b4533` | `—` | `0x7b4533` |
| `FUN_007b4383` | `—` | `0x7b4383` |
| `FUN_007a67a3` | `—` | `0x7a67a3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x7b3c11` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7b3c51` | No | Yes | _free |
| `FUN_007b25ab` | `—` | `0x7b25ab` | `0x7b3cd0` | No | No |  |

## Reference Graph

**Incoming:** 17 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7b3d84` | FUN_007b3d6d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3a82` | FUN_007a3a3f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3bac` | FUN_007a3b7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3c5b` | FUN_007a3b7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3cd2` | FUN_007a3c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a3d91` | FUN_007a3c97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4226` | FUN_007b416c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b42a3` | FUN_007b4298 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b43a6` | FUN_007b4383 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b4556` | FUN_007b4533 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a595c` | FUN_007a5922 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6853` | FUN_007a67a3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aaaf1` | FUN_007aaa7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b3f9c` | FUN_007b3f4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b46c1` | FUN_007b4668 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7aa365` | FUN_007aa21b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a6621` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
