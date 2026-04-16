# Function: `FUN_007ec220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ec220` |
| **Signature** | `undefined FUN_007ec220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x7ec220\n0x7ec277"]
    BB1["Block 1\n0x7ec2bd\n0x7ec2ca"]
    BB2["Block 2\n0x7ec2cc\n0x7ec2cc"]
    BB3["Block 3\n0x7ec2d4\n0x7ec2ec"]
    BB4["Block 4\n0x7ec279\n0x7ec284"]
    BB5["Block 5\n0x7ec290\n0x7ec296"]
    BB6["Block 6\n0x7ec286\n0x7ec28e"]
    BB7["Block 7\n0x7ec29a\n0x7ec2bb"]
    BB8["Block 8\n0x7ec2ef\n0x7ec305"]
    BB9["Block 9\n0x7ec323\n0x7ec328"]
    BB10["Block 10\n0x7ec3ba\n0x7ec3bc"]
    BB11["Block 11\n0x7ec466\n0x7ec523"]
    BB12["Block 12\n0x7ec3c2\n0x7ec461"]
    BB13["Block 13\n0x7ec32e\n0x7ec333"]
    BB14["Block 14\n0x7ec335\n0x7ec33c"]
    BB15["Block 15\n0x7ec341\n0x7ec3b5"]
    BB16["Block 16\n0x7ec525\n0x7ec528"]
    BB17["Block 17\n0x7ec307\n0x7ec309"]
    BB18["Block 18\n0x7ec317\n0x7ec31e"]
    BB19["Block 19\n0x7ec30b\n0x7ec312"]
    BB20["Block 20\n0x7ec52a\n0x7ec54b"]
    BB21["Block 21\n0x7ec551\n0x7ec5d0"]
    BB22["Block 22\n0x7ec5d2\n0x7ec5d4"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ec220 | 0x7ec277 | 0 | 2 |
| 1 | 0x7ec2bd | 0x7ec2ca | 1 | 2 |
| 2 | 0x7ec2cc | 0x7ec2cc | 1 | 1 |
| 3 | 0x7ec2d4 | 0x7ec2ec | 2 | 1 |
| 4 | 0x7ec279 | 0x7ec284 | 1 | 2 |
| 5 | 0x7ec290 | 0x7ec296 | 1 | 1 |
| 6 | 0x7ec286 | 0x7ec28e | 1 | 1 |
| 7 | 0x7ec29a | 0x7ec2bb | 2 | 1 |
| 8 | 0x7ec2ef | 0x7ec305 | 2 | 2 |
| 9 | 0x7ec323 | 0x7ec328 | 1 | 2 |
| 10 | 0x7ec3ba | 0x7ec3bc | 1 | 2 |
| 11 | 0x7ec466 | 0x7ec523 | 1 | 1 |
| 12 | 0x7ec3c2 | 0x7ec461 | 1 | 1 |
| 13 | 0x7ec32e | 0x7ec333 | 1 | 2 |
| 14 | 0x7ec335 | 0x7ec33c | 1 | 1 |
| 15 | 0x7ec341 | 0x7ec3b5 | 1 | 1 |
| 16 | 0x7ec525 | 0x7ec528 | 3 | 1 |
| 17 | 0x7ec307 | 0x7ec309 | 1 | 2 |
| 18 | 0x7ec317 | 0x7ec31e | 1 | 1 |
| 19 | 0x7ec30b | 0x7ec312 | 1 | 1 |
| 20 | 0x7ec52a | 0x7ec54b | 4 | 2 |
| 21 | 0x7ec551 | 0x7ec5d0 | 1 | 1 |
| 22 | 0x7ec5d2 | 0x7ec5d4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 5 |
| `fVar3` | local | 2 |
| `fVar4` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 8 |
| `pfVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_3 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7edb30, 8) |
| call_arg | callee: (ram, 0x7edb30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100002dc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ec220["FUN_007ec220"]
    FUN_00616e30_caller["FUN_00616e30"]
    FUN_00616e30_caller --> FUN_007ec220
    FUN_0065188d_caller["FUN_0065188d"]
    FUN_0065188d_caller --> FUN_007ec220
    FUN_007edb30_callee["FUN_007edb30"]
    FUN_007ec220 -->|"call"| FUN_007edb30_callee
    FUN_007edb30_callee["FUN_007edb30"]
    FUN_007ec220 -->|"call"| FUN_007edb30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00616e30` | `—` | `0x616e30` |
| `FUN_0065188d` | `—` | `0x65188d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007edb30` | `—` | `0x7edb30` | `0x7ec3db` | No | No |  |
| `FUN_007edb30` | `—` | `0x7edb30` | `0x7ec47f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x651e42` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6522bd` | FUN_0065188d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x616eca` | FUN_00616e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
