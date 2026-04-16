# Function: `FUN_004e7f80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e7f80` |
| **Signature** | `undefined FUN_004e7f80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x4e7f80\n0x4e7fa0"]
    BB1["Block 1\n0x4e7fa3\n0x4e7fa3"]
    BB2["Block 2\n0x4e7fa5\n0x4e7fcc"]
    BB3["Block 3\n0x4e7fd0\n0x4e7fea"]
    BB4["Block 4\n0x4e7fef\n0x4e7fef"]
    BB5["Block 5\n0x4e7ff1\n0x4e7ff8"]
    BB6["Block 6\n0x4e7ffd\n0x4e7ffd"]
    BB7["Block 7\n0x4e7fff\n0x4e8006"]
    BB8["Block 8\n0x4e800b\n0x4e800b"]
    BB9["Block 9\n0x4e800d\n0x4e8022"]
    BB10["Block 10\n0x4e8025\n0x4e8036"]
    BB11["Block 11\n0x4e8038\n0x4e806d"]
    BB12["Block 12\n0x4e8073\n0x4e80a0"]
    BB13["Block 13\n0x4e80a5\n0x4e80b3"]
    BB14["Block 14\n0x4e80b5\n0x4e811a"]
    BB15["Block 15\n0x4e811f\n0x4e811f"]
    BB16["Block 16\n0x4e8121\n0x4e81f3"]
    BB17["Block 17\n0x4e811f\n0x4e811f"]
    BB18["Block 18\n0x4e800b\n0x4e800b"]
    BB19["Block 19\n0x4e7ffd\n0x4e7ffd"]
    BB20["Block 20\n0x4e7fef\n0x4e7fef"]
    BB21["Block 21\n0x4e7fa3\n0x4e7fa3"]
    BB0 -->|"fallthrough"| BB21
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB21
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB20
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB20
    BB5 -->|"fallthrough"| BB19
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB19
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB3
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"fallthrough"| BB18
    BB19 -->|"fallthrough"| BB19
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e7f80 | 0x4e7fa0 | 0 | 1 |
| 1 | 0x4e7fa3 | 0x4e7fa3 | 2 | 2 |
| 2 | 0x4e7fa5 | 0x4e7fcc | 1 | 1 |
| 3 | 0x4e7fd0 | 0x4e7fea | 2 | 1 |
| 4 | 0x4e7fef | 0x4e7fef | 2 | 2 |
| 5 | 0x4e7ff1 | 0x4e7ff8 | 1 | 1 |
| 6 | 0x4e7ffd | 0x4e7ffd | 2 | 2 |
| 7 | 0x4e7fff | 0x4e8006 | 1 | 1 |
| 8 | 0x4e800b | 0x4e800b | 2 | 2 |
| 9 | 0x4e800d | 0x4e8022 | 1 | 1 |
| 10 | 0x4e8025 | 0x4e8036 | 2 | 2 |
| 11 | 0x4e8038 | 0x4e806d | 1 | 2 |
| 12 | 0x4e8073 | 0x4e80a0 | 1 | 1 |
| 13 | 0x4e80a5 | 0x4e80b3 | 2 | 2 |
| 14 | 0x4e80b5 | 0x4e811a | 1 | 1 |
| 15 | 0x4e811f | 0x4e811f | 2 | 2 |
| 16 | 0x4e8121 | 0x4e81f3 | 1 | 0 |
| 17 | 0x4e811f | 0x4e811f | 1 | 1 |
| 18 | 0x4e800b | 0x4e800b | 1 | 1 |
| 19 | 0x4e7ffd | 0x4e7ffd | 1 | 1 |
| 20 | 0x4e7fef | 0x4e7fef | 1 | 1 |
| 21 | 0x4e7fa3 | 0x4e7fa3 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 21 |
| `in_ECX` | local | 1 |
| `puStack_10` | local | 3 |
| `puStack_4` | local | 3 |
| `puStack_8` | local | 3 |
| `puStack_c` | local | 3 |
| `puVar2` | local | 13 |
| `puVar3` | local | 3 |
| `puVar5` | local | 12 |
| `puVar6` | local | 9 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x558f90, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000011f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (stack, 0xfffffffffffffffc, 4) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x10000133, 4) |
| global_write | addr: (unique, 0x10000137, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004e7f80["FUN_004e7f80"]
    FUN_00507cb0_caller["FUN_00507cb0"]
    FUN_00507cb0_caller --> FUN_004e7f80
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004e7f80
    FUN_00558f90_callee["FUN_00558f90"]
    FUN_004e7f80 -->|"call"| FUN_00558f90_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e7f80 -->|"call"| FUN_004d9c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507cb0` | `—` | `0x507cb0` |
| `FUN_00507a90` | `—` | `0x507a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00558f90` | `—` | `0x558f90` | `0x4e7f91` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e8077` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507d13` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507b8e` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
