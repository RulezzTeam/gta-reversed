# Function: `FUN_004d08e9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d08e9` |
| **Signature** | `undefined FUN_004d08e9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x4d08e9\n0x4d0928"]
    BB1["Block 1\n0x4d092a\n0x4d093e"]
    BB2["Block 2\n0x4d0940\n0x4d0947"]
    BB3["Block 3\n0x4d094b\n0x4d095e"]
    BB4["Block 4\n0x4d0960\n0x4d0964"]
    BB5["Block 5\n0x4d0968\n0x4d0973"]
    BB6["Block 6\n0x4d0979\n0x4d0988"]
    BB7["Block 7\n0x4d0994\n0x4d099a"]
    BB8["Block 8\n0x4d098a\n0x4d0992"]
    BB9["Block 9\n0x4d099d\n0x4d09ad"]
    BB10["Block 10\n0x4d09bb\n0x4d09c1"]
    BB11["Block 11\n0x4d09af\n0x4d09b9"]
    BB12["Block 12\n0x4d09c4\n0x4d09cb"]
    BB13["Block 13\n0x4d09ed\n0x4d09ed"]
    BB14["Block 14\n0x4d09cd\n0x4d09eb"]
    BB15["Block 15\n0x4d09f5\n0x4d09fd"]
    BB16["Block 16\n0x4d0a03\n0x4d0aa5"]
    BB17["Block 17\n0x4d0aa8\n0x4d0aaf"]
    BB18["Block 18\n0x4d0ab5\n0x4d0b52"]
    BB19["Block 19\n0x4d0b55\n0x4d0b60"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB19
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d08e9 | 0x4d0928 | 0 | 2 |
| 1 | 0x4d092a | 0x4d093e | 1 | 2 |
| 2 | 0x4d0940 | 0x4d0947 | 1 | 1 |
| 3 | 0x4d094b | 0x4d095e | 3 | 2 |
| 4 | 0x4d0960 | 0x4d0964 | 1 | 1 |
| 5 | 0x4d0968 | 0x4d0973 | 2 | 2 |
| 6 | 0x4d0979 | 0x4d0988 | 1 | 2 |
| 7 | 0x4d0994 | 0x4d099a | 1 | 1 |
| 8 | 0x4d098a | 0x4d0992 | 1 | 1 |
| 9 | 0x4d099d | 0x4d09ad | 2 | 2 |
| 10 | 0x4d09bb | 0x4d09c1 | 1 | 1 |
| 11 | 0x4d09af | 0x4d09b9 | 1 | 1 |
| 12 | 0x4d09c4 | 0x4d09cb | 2 | 2 |
| 13 | 0x4d09ed | 0x4d09ed | 1 | 1 |
| 14 | 0x4d09cd | 0x4d09eb | 1 | 1 |
| 15 | 0x4d09f5 | 0x4d09fd | 2 | 2 |
| 16 | 0x4d0a03 | 0x4d0aa5 | 1 | 1 |
| 17 | 0x4d0aa8 | 0x4d0aaf | 2 | 2 |
| 18 | 0x4d0ab5 | 0x4d0b52 | 1 | 1 |
| 19 | 0x4d0b55 | 0x4d0b60 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack00000018` | local | 10 |
| `fStack0000001c` | local | 10 |
| `fVar2` | local | 1 |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `in_stack_00000014` | local | 10 |
| `in_stack_00000020` | local | 10 |
| `in_stack_00000024` | local | 10 |
| `in_stack_00000028` | local | 10 |
| `in_stack_0000002c` | local | 10 |
| `in_stack_00000030` | local | 9 |
| `in_stack_00000034` | local | 11 |
| `in_stack_00000038` | local | 10 |
| `in_stack_0000003c` | local | 10 |
| `in_stack_00000040` | local | 10 |
| `in_stack_00000048` | local | 11 |
| `in_stack_0000004c` | local | 12 |
| `in_stack_00000050` | local | 12 |
| `uStack00000013` | local | 11 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d0570, 8) |
| call_arg | callee: (ram, 0x4cfb10, 8) |
| call_arg | callee: (ram, 0x4cfb10, 8) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4cfa90, 8) |
| call_arg | callee: (ram, 0x4cfa90, 8) |
| call_arg | callee: (ram, 0x59c300, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004d08e9["FUN_004d08e9"]
    FUN_0040a0a8_caller["FUN_0040a0a8"]
    FUN_0040a0a8_caller --> FUN_004d08e9
    FUN_004d0570_callee["FUN_004d0570"]
    FUN_004d08e9 -->|"call"| FUN_004d0570_callee
    FUN_004cfb10_callee["FUN_004cfb10"]
    FUN_004d08e9 -->|"call"| FUN_004cfb10_callee
    FUN_004cfb10_callee["FUN_004cfb10"]
    FUN_004d08e9 -->|"call"| FUN_004cfb10_callee
    FUN_004cfa90_callee["FUN_004cfa90"]
    FUN_004d08e9 -->|"call"| FUN_004cfa90_callee
    FUN_004cfa90_callee["FUN_004cfa90"]
    FUN_004d08e9 -->|"call"| FUN_004cfa90_callee
    FUN_0059c300_callee["FUN_0059c300"]
    FUN_004d08e9 -->|"call"| FUN_0059c300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a0a8` | `—` | `0x40a0a8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d0570` | `—` | `0x4d0570` | `0x4d0942` | No | No |  |
| `FUN_004cfb10` | `—` | `0x4cfb10` | `0x4d0a10` | No | No |  |
| `FUN_004cfb10` | `—` | `0x4cfb10` | `0x4d0a1e` | No | No |  |
| `FUN_004cfa90` | `—` | `0x4cfa90` | `0x4d0abf` | No | No |  |
| `FUN_004cfa90` | `—` | `0x4cfa90` | `0x4d0aca` | No | No |  |
| `FUN_0059c300` | `—` | `0x59c300` | `0x4d0b2a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a0b0` | FUN_0040a0a8 | — | UNCONDITIONAL_CALL | Yes | Yes |
