# Function: `FUN_007f0b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f0b00` |
| **Signature** | `undefined FUN_007f0b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7f0b00\n0x7f0b0b"]
    BB1["Block 1\n0x7f0b11\n0x7f0b19"]
    BB2["Block 2\n0x7f0b29\n0x7f0b31"]
    BB3["Block 3\n0x7f0b31\n0x7f0b31"]
    BB4["Block 4\n0x7f0b33\n0x7f0b3d"]
    BB5["Block 5\n0x7f0b3f\n0x7f0b45"]
    BB6["Block 6\n0x7f0b1b\n0x7f0b27"]
    BB7["Block 7\n0x7f0b4b\n0x7f0b6a"]
    BB8["Block 8\n0x7f0b6a\n0x7f0b6a"]
    BB9["Block 9\n0x7f0b6c\n0x7f0b7e"]
    BB10["Block 10\n0x7f0b80\n0x7f0b8d"]
    BB11["Block 11\n0x7f0b8f\n0x7f0bda"]
    BB12["Block 12\n0x7f0be0\n0x7f0bf0"]
    BB13["Block 13\n0x7f0bf3\n0x7f0c20"]
    BB14["Block 14\n0x7f0c20\n0x7f0c20"]
    BB15["Block 15\n0x7f0c22\n0x7f0c34"]
    BB16["Block 16\n0x7f0c36\n0x7f0c3a"]
    BB17["Block 17\n0x7f0c3c\n0x7f0c52"]
    BB18["Block 18\n0x7f0c55\n0x7f0c62"]
    BB19["Block 19\n0x7f0c64\n0x7f0caf"]
    BB20["Block 20\n0x7f0cb5\n0x7f0ccc"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB3
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB14
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f0b00 | 0x7f0b0b | 0 | 2 |
| 1 | 0x7f0b11 | 0x7f0b19 | 1 | 2 |
| 2 | 0x7f0b29 | 0x7f0b31 | 1 | 1 |
| 3 | 0x7f0b31 | 0x7f0b31 | 2 | 2 |
| 4 | 0x7f0b33 | 0x7f0b3d | 1 | 1 |
| 5 | 0x7f0b3f | 0x7f0b45 | 1 | 1 |
| 6 | 0x7f0b1b | 0x7f0b27 | 1 | 1 |
| 7 | 0x7f0b4b | 0x7f0b6a | 2 | 1 |
| 8 | 0x7f0b6a | 0x7f0b6a | 2 | 2 |
| 9 | 0x7f0b6c | 0x7f0b7e | 1 | 1 |
| 10 | 0x7f0b80 | 0x7f0b8d | 1 | 2 |
| 11 | 0x7f0b8f | 0x7f0bda | 1 | 1 |
| 12 | 0x7f0be0 | 0x7f0bf0 | 2 | 1 |
| 13 | 0x7f0bf3 | 0x7f0c20 | 2 | 1 |
| 14 | 0x7f0c20 | 0x7f0c20 | 2 | 2 |
| 15 | 0x7f0c22 | 0x7f0c34 | 1 | 1 |
| 16 | 0x7f0c36 | 0x7f0c3a | 1 | 2 |
| 17 | 0x7f0c3c | 0x7f0c52 | 1 | 1 |
| 18 | 0x7f0c55 | 0x7f0c62 | 2 | 2 |
| 19 | 0x7f0c64 | 0x7f0caf | 1 | 1 |
| 20 | 0x7f0cb5 | 0x7f0ccc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 2 |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `extraout_EDX` | local | 1 |
| `extraout_EDX_00` | local | 1 |
| `iVar2` | local | 10 |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 6 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f0210, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7f0210, 8) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f0b00["FUN_007f0b00"]
    FUN_005372d0_caller["FUN_005372d0"]
    FUN_005372d0_caller --> FUN_007f0b00
    FUN_006d3510_caller["FUN_006d3510"]
    FUN_006d3510_caller --> FUN_007f0b00
    FUN_004c8e60_caller["FUN_004c8e60"]
    FUN_004c8e60_caller --> FUN_007f0b00
    FUN_00807970_caller["FUN_00807970"]
    FUN_00807970_caller --> FUN_007f0b00
    FUN_006d3700_caller["FUN_006d3700"]
    FUN_006d3700_caller --> FUN_007f0b00
    FUN_007f0210_callee["FUN_007f0210"]
    FUN_007f0b00 -->|"call"| FUN_007f0210_callee
    FUN_007f0210_callee["FUN_007f0210"]
    FUN_007f0b00 -->|"call"| FUN_007f0210_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005372d0` | `—` | `0x5372d0` |
| `FUN_006d3510` | `—` | `0x6d3510` |
| `FUN_004c8e60` | `—` | `0x4c8e60` |
| `FUN_00807970` | `—` | `0x807970` |
| `FUN_006d3700` | `—` | `0x6d3700` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f0210` | `—` | `0x7f0210` | `0x7f0b6e` | No | No |  |
| `FUN_007f0210` | `—` | `0x7f0210` | `0x7f0c24` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53733f` | FUN_005372d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x807b38` | FUN_00807970 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d378d` | FUN_006d3700 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3580` | FUN_006d3510 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c9269` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c972d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c979b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
