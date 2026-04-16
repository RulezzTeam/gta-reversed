# Function: `FUN_008027a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8027a0` |
| **Signature** | `undefined FUN_008027a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x8027a0\n0x8027b1"]
    BB1["Block 1\n0x8027b3\n0x8027b6"]
    BB2["Block 2\n0x802820\n0x80282c"]
    BB3["Block 3\n0x8027b8\n0x8027ba"]
    BB4["Block 4\n0x8027bc\n0x8027f0"]
    BB5["Block 5\n0x80282e\n0x802830"]
    BB6["Block 6\n0x802847\n0x80285b"]
    BB7["Block 7\n0x802832\n0x802846"]
    BB8["Block 8\n0x8027f2\n0x80281f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8027a0 | 0x8027b1 | 0 | 2 |
| 1 | 0x8027b3 | 0x8027b6 | 1 | 2 |
| 2 | 0x802820 | 0x80282c | 2 | 1 |
| 3 | 0x8027b8 | 0x8027ba | 1 | 1 |
| 4 | 0x8027bc | 0x8027f0 | 2 | 2 |
| 5 | 0x80282e | 0x802830 | 1 | 2 |
| 6 | 0x802847 | 0x80285b | 1 | 0 |
| 7 | 0x802832 | 0x802846 | 1 | 0 |
| 8 | 0x8027f2 | 0x80281f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `iVar3` | local | 4 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008027a0["FUN_008027a0"]
    FUN_00802af0_caller["FUN_00802af0"]
    FUN_00802af0_caller --> FUN_008027a0
    FUN_0080cd10_caller["FUN_0080cd10"]
    FUN_0080cd10_caller --> FUN_008027a0
    FUN_007cdf60_caller["FUN_007cdf60"]
    FUN_007cdf60_caller --> FUN_008027a0
    FUN_004cd250_caller["FUN_004cd250"]
    FUN_004cd250_caller --> FUN_008027a0
    FUN_007f44c0_caller["FUN_007f44c0"]
    FUN_007f44c0_caller --> FUN_008027a0
    FUN_007f4690_caller["FUN_007f4690"]
    FUN_007f4690_caller --> FUN_008027a0
    FUN_007452b0_caller["FUN_007452b0"]
    FUN_007452b0_caller --> FUN_008027a0
    FUN_00800c80_caller["FUN_00800c80"]
    FUN_00800c80_caller --> FUN_008027a0
    FUN_00810830_caller["FUN_00810830"]
    FUN_00810830_caller --> FUN_008027a0
    FUN_007cf9b0_caller["FUN_007cf9b0"]
    FUN_007cf9b0_caller --> FUN_008027a0
    None_callee[""]
    FUN_008027a0 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_008027a0 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_008027a0 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00802af0` | `—` | `0x802af0` |
| `FUN_0080cd10` | `—` | `0x80cd10` |
| `FUN_007cdf60` | `—` | `0x7cdf60` |
| `FUN_004cd250` | `—` | `0x4cd250` |
| `FUN_007f44c0` | `—` | `0x7f44c0` |
| `FUN_007f4690` | `—` | `0x7f4690` |
| `FUN_007452b0` | `—` | `0x7452b0` |
| `FUN_00800c80` | `—` | `0x800c80` |
| `FUN_00810830` | `—` | `0x810830` |
| `FUN_007cf9b0` | `—` | `0x7cf9b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8027e2` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x802800` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x80280e` | No | No |  |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7ce163` | FUN_007cdf60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cfbae` | FUN_007cf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd27d` | FUN_004cd250 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80cd32` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80cd78` | FUN_0080cd10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x800cea` | FUN_00800c80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4624` | FUN_007f44c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f48c4` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4931` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f49d2` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f4a7d` | FUN_007f4690 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802bb0` | FUN_00802af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x802c72` | FUN_00802af0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f5179` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f51b9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x745365` | FUN_007452b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810867` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810896` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8108bb` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x810908` | FUN_00810830 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8201d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
