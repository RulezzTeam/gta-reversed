# Function: `FUN_012a63e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a63e0` |
| **Signature** | `undefined FUN_012a63e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x12a63e0\n0x12a6431"]
    BB1["Block 1\n0x12a6433\n0x12a6441"]
    BB2["Block 2\n0x12a644b\n0x12a6478"]
    BB3["Block 3\n0x12a64e8\n0x12a6516"]
    BB4["Block 4\n0x12a6584\n0x12a65b4"]
    BB5["Block 5\n0x12a65b6\n0x12a6618"]
    BB6["Block 6\n0x12a6518\n0x12a657f"]
    BB7["Block 7\n0x12a647a\n0x12a64e3"]
    BB8["Block 8\n0x12a661d\n0x12a6623"]
    BB9["Block 9\n0x12a66db\n0x12a66db"]
    BB10["Block 10\n0x12a6629\n0x12a6656"]
    BB11["Block 11\n0x12a66b6\n0x12a66c6"]
    BB12["Block 12\n0x12a669b\n0x12a66b4"]
    BB13["Block 13\n0x12a665d\n0x12a667b"]
    BB14["Block 14\n0x12a6680\n0x12a6699"]
    BB15["Block 15\n0x12a66cc\n0x12a66d9"]
    BB16["Block 16\n0x12a66e0\n0x12a66ed"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"switch case"| BB13
    BB10 -->|"switch case"| BB14
    BB10 -->|"switch case"| BB12
    BB10 -->|"switch case"| BB11
    BB10 -->|"switch case"| BB15
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a63e0 | 0x12a6431 | 0 | 2 |
| 1 | 0x12a6433 | 0x12a6441 | 1 | 1 |
| 2 | 0x12a644b | 0x12a6478 | 2 | 2 |
| 3 | 0x12a64e8 | 0x12a6516 | 1 | 2 |
| 4 | 0x12a6584 | 0x12a65b4 | 1 | 2 |
| 5 | 0x12a65b6 | 0x12a6618 | 1 | 1 |
| 6 | 0x12a6518 | 0x12a657f | 1 | 1 |
| 7 | 0x12a647a | 0x12a64e3 | 1 | 1 |
| 8 | 0x12a661d | 0x12a6623 | 4 | 2 |
| 9 | 0x12a66db | 0x12a66db | 1 | 1 |
| 10 | 0x12a6629 | 0x12a6656 | 1 | 5 |
| 11 | 0x12a66b6 | 0x12a66c6 | 1 | 1 |
| 12 | 0x12a669b | 0x12a66b4 | 1 | 1 |
| 13 | 0x12a665d | 0x12a667b | 1 | 1 |
| 14 | 0x12a6680 | 0x12a6699 | 2 | 1 |
| 15 | 0x12a66cc | 0x12a66d9 | 4 | 1 |
| 16 | 0x12a66e0 | 0x12a66ed | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_19` | local | 31 |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_c` | local | 29 |
| `pvStack_10` | local | 30 |
| `uStack_14` | local | 32 |
| `uStack_18` | local | 30 |
| `uStack_224` | local | 30 |
| `uStack_8` | local | 35 |
| `uVar2` | local | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | char |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a61d0, 8) |
| call_arg | callee: (ram, 0x155765a, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0x1557732, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0x155772e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x155764e, 4) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0x12a6700, 8) |
| call_arg | callee: (ram, 0x115bdce, 8) |
| call_arg | callee: (ram, 0x115cd35, 8) |
| call_arg | callee: (ram, 0x115cd35, 8) |
| call_arg | callee: (ram, 0x15578f6, 4) |
| call_arg | callee: (ram, 0x12a61d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a63e0["FUN_012a63e0"]
    FUN_012a6340_caller["FUN_012a6340"]
    FUN_012a6340_caller --> FUN_012a63e0
    FUN_012a61d0_callee["FUN_012a61d0"]
    FUN_012a63e0 -->|"call"| FUN_012a61d0_callee
    None_callee[""]
    FUN_012a63e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_012a63e0 --->|"indirect"| None_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_012a63e0 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_012a63e0 -->|"call"| FUN_00d42660_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_012a63e0 -->|"call"| FUN_0115b460_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_012a63e0 -->|"call"| FUN_00d42820_callee
    None_callee[""]
    FUN_012a63e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_012a63e0 --->|"indirect"| None_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_012a63e0 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_012a63e0 -->|"call"| FUN_00d42660_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_012a63e0 -->|"call"| FUN_0115b460_callee
    FUN_00d42820_callee["FUN_00d42820"]
    FUN_012a63e0 -->|"call"| FUN_00d42820_callee
    None_callee[""]
    FUN_012a63e0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_012a63e0 --->|"indirect"| None_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_012a63e0 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_012a63e0 -->|"call"| FUN_00d42660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012a6340` | `—` | `0x12a6340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a61d0` | `—` | `0x12a61d0` | `0x12a640e` | No | No |  |
| `(ram, 0x155765a, 4)` | `—` | `(ram, 0x155765a, 4)` | `0x12a6461` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x12a647e` | Yes | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x12a6495` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x12a64bc` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x12a64c9` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x12a64de` | No | No |  |
| `(ram, 0x1557732, 4)` | `—` | `(ram, 0x1557732, 4)` | `0x12a64fd` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x12a651c` | Yes | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x12a6531` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x12a6558` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x12a6565` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x12a657a` | No | No |  |
| `(ram, 0x155772e, 4)` | `—` | `(ram, 0x155772e, 4)` | `0x12a659b` | Yes | No |  |
| `(ram, 0x155764e, 4)` | `—` | `(ram, 0x155764e, 4)` | `0x12a65ba` | Yes | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x12a65cf` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x12a65f6` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x12a6603` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x12a6618` | No | No |  |
| `FUN_012a6700` | `—` | `0x12a6700` | `0x12a666a` | No | No |  |
| `__CxxThrowException@8` | `—` | `0x115bdce` | `0x12a667b` | No | No |  |
| `_fprintf` | `—` | `0x115cd35` | `0x12a6691` | No | No |  |
| `_fprintf` | `—` | `0x115cd35` | `0x12a66ac` | No | No |  |
| `(ram, 0x15578f6, 4)` | `—` | `(ram, 0x15578f6, 4)` | `0x12a66c6` | Yes | No |  |
| `FUN_012a61d0` | `—` | `0x12a61d0` | `0x12a66d2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12a6362` | FUN_012a6340 | — | UNCONDITIONAL_CALL | Yes | Yes |
