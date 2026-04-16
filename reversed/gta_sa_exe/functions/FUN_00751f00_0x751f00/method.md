# Function: `FUN_00751f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x751f00` |
| **Signature** | `undefined FUN_00751f00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x751f00\n0x751f20"]
    BB1["Block 1\n0x751f26\n0x751f2f"]
    BB2["Block 2\n0x751f35\n0x751f3a"]
    BB3["Block 3\n0x752027\n0x752047"]
    BB4["Block 4\n0x751f40\n0x751f50"]
    BB5["Block 5\n0x751f51\n0x751f51"]
    BB6["Block 6\n0x751f53\n0x751f68"]
    BB7["Block 7\n0x751f6e\n0x751f81"]
    BB8["Block 8\n0x75204a\n0x752051"]
    BB9["Block 9\n0x751f87\n0x751fac"]
    BB10["Block 10\n0x751fda\n0x751fde"]
    BB11["Block 11\n0x751fae\n0x751fd8"]
    BB12["Block 12\n0x751fe1\n0x751fec"]
    BB13["Block 13\n0x751fee\n0x751ff9"]
    BB14["Block 14\n0x752001\n0x752001"]
    BB15["Block 15\n0x751ffb\n0x751fff"]
    BB16["Block 16\n0x752005\n0x752026"]
    BB17["Block 17\n0x751f51\n0x751f51"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB8
    BB4 -->|"fallthrough"| BB17
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x751f00 | 0x751f20 | 0 | 2 |
| 1 | 0x751f26 | 0x751f2f | 1 | 2 |
| 2 | 0x751f35 | 0x751f3a | 1 | 2 |
| 3 | 0x752027 | 0x752047 | 2 | 1 |
| 4 | 0x751f40 | 0x751f50 | 1 | 1 |
| 5 | 0x751f51 | 0x751f51 | 2 | 2 |
| 6 | 0x751f53 | 0x751f68 | 1 | 2 |
| 7 | 0x751f6e | 0x751f81 | 1 | 2 |
| 8 | 0x75204a | 0x752051 | 4 | 0 |
| 9 | 0x751f87 | 0x751fac | 1 | 2 |
| 10 | 0x751fda | 0x751fde | 1 | 1 |
| 11 | 0x751fae | 0x751fd8 | 1 | 1 |
| 12 | 0x751fe1 | 0x751fec | 2 | 2 |
| 13 | 0x751fee | 0x751ff9 | 1 | 2 |
| 14 | 0x752001 | 0x752001 | 2 | 1 |
| 15 | 0x751ffb | 0x751fff | 1 | 1 |
| 16 | 0x752005 | 0x752026 | 2 | 0 |
| 17 | 0x751f51 | 0x751f51 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_18` | local | 6 |
| `fStack_20` | local | 11 |
| `fStack_8` | local | 6 |
| `fVar5` | local | 1 |
| `iVar1` | local | 5 |
| `iVar3` | local | 2 |
| `param_1` | param | 9 |
| `puVar4` | local | 3 |
| `uStack_1c` | local | 2 |
| `uStack_2` | local | 5 |
| `uStack_24` | local | 4 |
| `uStack_4` | local | 8 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x752110, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7edb30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x808980, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00751f00["FUN_00751f00"]
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_00751f00
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_00751f00 -->|"call"| FUN_007ed2d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_00751f00 -->|"call"| FUN_007ec9d0_callee
    FUN_00752110_callee["FUN_00752110"]
    FUN_00751f00 -->|"call"| FUN_00752110_callee
    FUN_007edb30_callee["FUN_007edb30"]
    FUN_00751f00 -->|"call"| FUN_007edb30_callee
    FUN_00808980_callee["FUN_00808980"]
    FUN_00751f00 -->|"call"| FUN_00808980_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00751f00 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00751f00 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074b420` | `—` | `0x74b420` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x751f16` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x751f59` | No | No |  |
| `FUN_00752110` | `—` | `0x752110` | `0x751f75` | No | No |  |
| `FUN_007edb30` | `—` | `0x7edb30` | `0x751fcb` | No | No |  |
| `FUN_00808980` | `—` | `0x808980` | `0x752013` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x752034` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x752042` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74b9bd` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
