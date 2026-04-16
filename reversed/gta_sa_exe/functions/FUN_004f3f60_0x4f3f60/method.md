# Function: `FUN_004f3f60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f3f60` |
| **Signature** | `undefined FUN_004f3f60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x4f3f60\n0x4f3f6e"]
    BB1["Block 1\n0x4f3f70\n0x4f3f73"]
    BB2["Block 2\n0x4f3f77\n0x4f3f7d"]
    BB3["Block 3\n0x4f3f7f\n0x4f3f82"]
    BB4["Block 4\n0x4f3f84\n0x4f3f87"]
    BB5["Block 5\n0x4f3f8b\n0x4f3f92"]
    BB6["Block 6\n0x4f3f94\n0x4f3f97"]
    BB7["Block 7\n0x4f3f99\n0x4f3f99"]
    BB8["Block 8\n0x4f3f9c\n0x4f3faf"]
    BB9["Block 9\n0x4f3fb2\n0x4f3fc2"]
    BB10["Block 10\n0x4f3fc4\n0x4f3fc9"]
    BB11["Block 11\n0x4f3fcb\n0x4f3fce"]
    BB12["Block 12\n0x4f3fd2\n0x4f3fd8"]
    BB13["Block 13\n0x4f3fdb\n0x4f3fdb"]
    BB14["Block 14\n0x4f3fdb\n0x4f3fdb"]
    BB15["Block 15\n0x4f3fdd\n0x4f3fdf"]
    BB16["Block 16\n0x4f3fe2\n0x4f3fe2"]
    BB17["Block 17\n0x4f3fe2\n0x4f3fe2"]
    BB18["Block 18\n0x4f3fe4\n0x4f3fee"]
    BB19["Block 19\n0x4f3ff0\n0x4f3ff0"]
    BB20["Block 20\n0x4f3ff3\n0x4f3ff3"]
    BB21["Block 21\n0x4f3ff7\n0x4f3ffc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB21
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB14
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f3f60 | 0x4f3f6e | 0 | 2 |
| 1 | 0x4f3f70 | 0x4f3f73 | 1 | 1 |
| 2 | 0x4f3f77 | 0x4f3f7d | 2 | 2 |
| 3 | 0x4f3f7f | 0x4f3f82 | 1 | 2 |
| 4 | 0x4f3f84 | 0x4f3f87 | 1 | 1 |
| 5 | 0x4f3f8b | 0x4f3f92 | 2 | 2 |
| 6 | 0x4f3f94 | 0x4f3f97 | 1 | 2 |
| 7 | 0x4f3f99 | 0x4f3f99 | 1 | 1 |
| 8 | 0x4f3f9c | 0x4f3faf | 2 | 0 |
| 9 | 0x4f3fb2 | 0x4f3fc2 | 2 | 2 |
| 10 | 0x4f3fc4 | 0x4f3fc9 | 1 | 2 |
| 11 | 0x4f3fcb | 0x4f3fce | 1 | 1 |
| 12 | 0x4f3fd2 | 0x4f3fd8 | 2 | 1 |
| 13 | 0x4f3fdb | 0x4f3fdb | 2 | 2 |
| 14 | 0x4f3fdb | 0x4f3fdb | 1 | 1 |
| 15 | 0x4f3fdd | 0x4f3fdf | 1 | 1 |
| 16 | 0x4f3fe2 | 0x4f3fe2 | 2 | 2 |
| 17 | 0x4f3fe2 | 0x4f3fe2 | 1 | 1 |
| 18 | 0x4f3fe4 | 0x4f3fee | 1 | 2 |
| 19 | 0x4f3ff0 | 0x4f3ff0 | 1 | 1 |
| 20 | 0x4f3ff3 | 0x4f3ff3 | 2 | 1 |
| 21 | 0x4f3ff7 | 0x4f3ffc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 7 |
| `param_2` | param | 1 |
| `piVar2` | local | 15 |
| `piVar4` | local | 5 |
| `uVar3` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4f3e80, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4f3bd0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000e4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f3f60["FUN_004f3f60"]
    FUN_004f41b0_caller["FUN_004f41b0"]
    FUN_004f41b0_caller --> FUN_004f3f60
    FUN_005ecbb0_caller["FUN_005ecbb0"]
    FUN_005ecbb0_caller --> FUN_004f3f60
    FUN_005eccb0_caller["FUN_005eccb0"]
    FUN_005eccb0_caller --> FUN_004f3f60
    FUN_005ecab0_caller["FUN_005ecab0"]
    FUN_005ecab0_caller --> FUN_004f3f60
    FUN_004f4170_caller["FUN_004f4170"]
    FUN_004f4170_caller --> FUN_004f3f60
    FUN_005ecb30_caller["FUN_005ecb30"]
    FUN_005ecb30_caller --> FUN_004f3f60
    FUN_004f4060_caller["FUN_004f4060"]
    FUN_004f4060_caller --> FUN_004f3f60
    FUN_005ecc30_caller["FUN_005ecc30"]
    FUN_005ecc30_caller --> FUN_004f3f60
    FUN_004f3e80_callee["FUN_004f3e80"]
    FUN_004f3f60 -->|"call"| FUN_004f3e80_callee
    FUN_004f3bd0_callee["FUN_004f3bd0"]
    FUN_004f3f60 -->|"call"| FUN_004f3bd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f41b0` | `—` | `0x4f41b0` |
| `FUN_005ecbb0` | `—` | `0x5ecbb0` |
| `FUN_005eccb0` | `—` | `0x5eccb0` |
| `FUN_005ecab0` | `—` | `0x5ecab0` |
| `FUN_004f4170` | `—` | `0x4f4170` |
| `FUN_005ecb30` | `—` | `0x5ecb30` |
| `FUN_004f4060` | `—` | `0x4f4060` |
| `FUN_005ecc30` | `—` | `0x5ecc30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004f3e80` | `—` | `0x4f3e80` | `0x4f3fa7` | No | No |  |
| `FUN_004f3bd0` | `—` | `0x4f3bd0` | `0x4f3fbb` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f419d` | FUN_004f4170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f41f8` | FUN_004f41b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ecb78` | FUN_005ecb30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ecbf8` | FUN_005ecbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ecc78` | FUN_005ecc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5eccf8` | FUN_005eccb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ecaf8` | FUN_005ecab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f407b` | FUN_004f4060 | — | UNCONDITIONAL_CALL | Yes | Yes |
