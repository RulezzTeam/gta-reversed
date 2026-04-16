# Function: `FUN_007d03b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d03b0` |
| **Signature** | `undefined FUN_007d03b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x7d03b0\n0x7d03ce"]
    BB1["Block 1\n0x7d03d0\n0x7d03d6"]
    BB2["Block 2\n0x7d03d7\n0x7d03e7"]
    BB3["Block 3\n0x7d0412\n0x7d0445"]
    BB4["Block 4\n0x7d044a\n0x7d044f"]
    BB5["Block 5\n0x7d0451\n0x7d0451"]
    BB6["Block 6\n0x7d0454\n0x7d0459"]
    BB7["Block 7\n0x7d045b\n0x7d045e"]
    BB8["Block 8\n0x7d0460\n0x7d0462"]
    BB9["Block 9\n0x7d0464\n0x7d046e"]
    BB10["Block 10\n0x7d0470\n0x7d047f"]
    BB11["Block 11\n0x7d048b\n0x7d0496"]
    BB12["Block 12\n0x7d0499\n0x7d049c"]
    BB13["Block 13\n0x7d049e\n0x7d04a2"]
    BB14["Block 14\n0x7d04a4\n0x7d04a9"]
    BB15["Block 15\n0x7d04ab\n0x7d04ad"]
    BB16["Block 16\n0x7d04af\n0x7d04b4"]
    BB17["Block 17\n0x7d04b6\n0x7d04c1"]
    BB18["Block 18\n0x7d04c4\n0x7d0504"]
    BB19["Block 19\n0x7d03e9\n0x7d0411"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB19
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB4
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d03b0 | 0x7d03ce | 0 | 2 |
| 1 | 0x7d03d0 | 0x7d03d6 | 1 | 0 |
| 2 | 0x7d03d7 | 0x7d03e7 | 1 | 2 |
| 3 | 0x7d0412 | 0x7d0445 | 1 | 1 |
| 4 | 0x7d044a | 0x7d044f | 2 | 2 |
| 5 | 0x7d0451 | 0x7d0451 | 1 | 1 |
| 6 | 0x7d0454 | 0x7d0459 | 2 | 2 |
| 7 | 0x7d045b | 0x7d045e | 1 | 2 |
| 8 | 0x7d0460 | 0x7d0462 | 1 | 2 |
| 9 | 0x7d0464 | 0x7d046e | 1 | 2 |
| 10 | 0x7d0470 | 0x7d047f | 1 | 2 |
| 11 | 0x7d048b | 0x7d0496 | 3 | 1 |
| 12 | 0x7d0499 | 0x7d049c | 2 | 2 |
| 13 | 0x7d049e | 0x7d04a2 | 1 | 2 |
| 14 | 0x7d04a4 | 0x7d04a9 | 1 | 2 |
| 15 | 0x7d04ab | 0x7d04ad | 1 | 2 |
| 16 | 0x7d04af | 0x7d04b4 | 2 | 2 |
| 17 | 0x7d04b6 | 0x7d04c1 | 1 | 1 |
| 18 | 0x7d04c4 | 0x7d0504 | 6 | 0 |
| 19 | 0x7d03e9 | 0x7d0411 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `pcVar4` | local | 3 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_6 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_1 | char * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7dead0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x825f7c, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7deb60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ded30, 8) |
| call_arg | callee: (ram, 0x7d3670, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7d2c20, 8) |
| call_arg | callee: (ram, 0x7d0df0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007d03b0["FUN_007d03b0"]
    FUN_007cf600_caller["FUN_007cf600"]
    FUN_007cf600_caller --> FUN_007d03b0
    FUN_007dead0_callee["FUN_007dead0"]
    FUN_007d03b0 -->|"call"| FUN_007dead0_callee
    __setjmp3_callee["__setjmp3"]
    FUN_007d03b0 -->|"call"| __setjmp3_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007d03b0 -->|"call"| FUN_007dec70_callee
    FUN_007deb60_callee["FUN_007deb60"]
    FUN_007d03b0 -->|"call"| FUN_007deb60_callee
    FUN_007ded30_callee["FUN_007ded30"]
    FUN_007d03b0 -->|"call"| FUN_007ded30_callee
    FUN_007d3670_callee["FUN_007d3670"]
    FUN_007d03b0 -->|"call"| FUN_007d3670_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d03b0 -->|"call"| FUN_007d34f0_callee
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007d03b0 -->|"call"| FUN_007d34f0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d03b0 -->|"call"| FUN_007debd0_callee
    FUN_007d2c20_callee["FUN_007d2c20"]
    FUN_007d03b0 -->|"call"| FUN_007d2c20_callee
    FUN_007d0df0_callee["FUN_007d0df0"]
    FUN_007d03b0 -->|"call"| FUN_007d0df0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf600` | `—` | `0x7cf600` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007dead0` | `—` | `0x7dead0` | `0x7d03c1` | No | No |  |
| `__setjmp3` | `—` | `0x825f7c` | `0x7d03da` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7d03f1` | No | No |  |
| `FUN_007deb60` | `—` | `0x7deb60` | `0x7d0401` | No | No |  |
| `FUN_007ded30` | `—` | `0x7ded30` | `0x7d041f` | No | No |  |
| `FUN_007d3670` | `—` | `0x7d3670` | `0x7d0431` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d0491` | No | No |  |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7d04bc` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d04d4` | No | No |  |
| `FUN_007d2c20` | `—` | `0x7d2c20` | `0x7d04e6` | No | No |  |
| `FUN_007d0df0` | `—` | `0x7d0df0` | `0x7d04f4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf666` | FUN_007cf600 | — | UNCONDITIONAL_CALL | Yes | Yes |
