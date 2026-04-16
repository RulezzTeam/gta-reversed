# Function: `FUN_007d2da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7d2da0` |
| **Signature** | `undefined FUN_007d2da0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7d2da0\n0x7d2dc5"]
    BB1["Block 1\n0x7d2ded\n0x7d2def"]
    BB2["Block 2\n0x7d2df2\n0x7d2df2"]
    BB3["Block 3\n0x7d2df4\n0x7d2df6"]
    BB4["Block 4\n0x7d2df9\n0x7d2df9"]
    BB5["Block 5\n0x7d2dfb\n0x7d2dff"]
    BB6["Block 6\n0x7d2df9\n0x7d2df9"]
    BB7["Block 7\n0x7d2df2\n0x7d2df2"]
    BB8["Block 8\n0x7d2dc7\n0x7d2dc7"]
    BB9["Block 9\n0x7d2dcc\n0x7d2dcc"]
    BB10["Block 10\n0x7d2dce\n0x7d2ddc"]
    BB11["Block 11\n0x7d2ddf\n0x7d2ddf"]
    BB12["Block 12\n0x7d2de1\n0x7d2de3"]
    BB13["Block 13\n0x7d2de6\n0x7d2de6"]
    BB14["Block 14\n0x7d2de8\n0x7d2dec"]
    BB15["Block 15\n0x7d2de6\n0x7d2de6"]
    BB16["Block 16\n0x7d2ddf\n0x7d2ddf"]
    BB17["Block 17\n0x7d2dcc\n0x7d2dcc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB6
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"fallthrough"| BB16
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB16
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7d2da0 | 0x7d2dc5 | 0 | 2 |
| 1 | 0x7d2ded | 0x7d2def | 1 | 1 |
| 2 | 0x7d2df2 | 0x7d2df2 | 2 | 2 |
| 3 | 0x7d2df4 | 0x7d2df6 | 1 | 1 |
| 4 | 0x7d2df9 | 0x7d2df9 | 2 | 2 |
| 5 | 0x7d2dfb | 0x7d2dff | 1 | 0 |
| 6 | 0x7d2df9 | 0x7d2df9 | 1 | 1 |
| 7 | 0x7d2df2 | 0x7d2df2 | 1 | 1 |
| 8 | 0x7d2dc7 | 0x7d2dc7 | 1 | 1 |
| 9 | 0x7d2dcc | 0x7d2dcc | 2 | 2 |
| 10 | 0x7d2dce | 0x7d2ddc | 1 | 1 |
| 11 | 0x7d2ddf | 0x7d2ddf | 2 | 2 |
| 12 | 0x7d2de1 | 0x7d2de3 | 1 | 1 |
| 13 | 0x7d2de6 | 0x7d2de6 | 2 | 2 |
| 14 | 0x7d2de8 | 0x7d2dec | 1 | 0 |
| 15 | 0x7d2de6 | 0x7d2de6 | 1 | 1 |
| 16 | 0x7d2ddf | 0x7d2ddf | 1 | 1 |
| 17 | 0x7d2dcc | 0x7d2dcc | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `puVar1` | local | 1 |
| `puVar5` | local | 15 |
| `uVar3` | local | 6 |
| `uVar4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100000a3, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000097, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007d2da0["FUN_007d2da0"]
    FUN_007d2130_caller["FUN_007d2130"]
    FUN_007d2130_caller --> FUN_007d2da0
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007d2da0 -->|"call"| FUN_007debd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d2130` | `—` | `0x7d2130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7d2db1` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d215a` | FUN_007d2130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d3804` | FUN_007d36d0 | — | DATA | No | Yes |
| `0x7daddd` | FUN_007dab30 | — | DATA | No | Yes |
