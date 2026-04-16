# Function: `FUN_00807970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x807970` |
| **Signature** | `undefined FUN_00807970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x807970\n0x807996"]
    BB1["Block 1\n0x80799c\n0x8079a5"]
    BB2["Block 2\n0x8079ab\n0x8079b0"]
    BB3["Block 3\n0x807be6\n0x807c02"]
    BB4["Block 4\n0x8079b6\n0x8079c9"]
    BB5["Block 5\n0x8079cf\n0x8079f6"]
    BB6["Block 6\n0x8079f8\n0x807a2c"]
    BB7["Block 7\n0x807a2d\n0x807a35"]
    BB8["Block 8\n0x807a3b\n0x807a4e"]
    BB9["Block 9\n0x807b89\n0x807ba4"]
    BB10["Block 10\n0x807a54\n0x807a5d"]
    BB11["Block 11\n0x807ba5\n0x807bbf"]
    BB12["Block 12\n0x807a63\n0x807ad5"]
    BB13["Block 13\n0x807ad7\n0x807aeb"]
    BB14["Block 14\n0x807aed\n0x807b03"]
    BB15["Block 15\n0x807b0f\n0x807b12"]
    BB16["Block 16\n0x807b05\n0x807b0d"]
    BB17["Block 17\n0x807b17\n0x807b25"]
    BB18["Block 18\n0x807b27\n0x807b36"]
    BB19["Block 19\n0x807b3f\n0x807b3f"]
    BB20["Block 20\n0x807b38\n0x807b3d"]
    BB21["Block 21\n0x807b47\n0x807b52"]
    BB22["Block 22\n0x807b58\n0x807b5c"]
    BB23["Block 23\n0x807b5e\n0x807b74"]
    BB24["Block 24\n0x807bc0\n0x807be5"]
    BB25["Block 25\n0x807b76\n0x807b7d"]
    BB26["Block 26\n0x807b7f\n0x807b88"]
    BB27["Block 27\n0x807c05\n0x807c0e"]
    BB0 -->|"branch false"| BB27
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB27
    BB4 -->|"branch false"| BB27
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB22
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB8
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x807970 | 0x807996 | 0 | 2 |
| 1 | 0x80799c | 0x8079a5 | 1 | 2 |
| 2 | 0x8079ab | 0x8079b0 | 1 | 2 |
| 3 | 0x807be6 | 0x807c02 | 2 | 1 |
| 4 | 0x8079b6 | 0x8079c9 | 1 | 2 |
| 5 | 0x8079cf | 0x8079f6 | 1 | 2 |
| 6 | 0x8079f8 | 0x807a2c | 1 | 0 |
| 7 | 0x807a2d | 0x807a35 | 1 | 2 |
| 8 | 0x807a3b | 0x807a4e | 2 | 2 |
| 9 | 0x807b89 | 0x807ba4 | 1 | 0 |
| 10 | 0x807a54 | 0x807a5d | 1 | 2 |
| 11 | 0x807ba5 | 0x807bbf | 1 | 0 |
| 12 | 0x807a63 | 0x807ad5 | 1 | 2 |
| 13 | 0x807ad7 | 0x807aeb | 1 | 2 |
| 14 | 0x807aed | 0x807b03 | 1 | 2 |
| 15 | 0x807b0f | 0x807b12 | 3 | 1 |
| 16 | 0x807b05 | 0x807b0d | 1 | 1 |
| 17 | 0x807b17 | 0x807b25 | 2 | 2 |
| 18 | 0x807b27 | 0x807b36 | 1 | 2 |
| 19 | 0x807b3f | 0x807b3f | 1 | 1 |
| 20 | 0x807b38 | 0x807b3d | 1 | 1 |
| 21 | 0x807b47 | 0x807b52 | 3 | 2 |
| 22 | 0x807b58 | 0x807b5c | 2 | 2 |
| 23 | 0x807b5e | 0x807b74 | 2 | 2 |
| 24 | 0x807bc0 | 0x807be5 | 1 | 0 |
| 25 | 0x807b76 | 0x807b7d | 1 | 2 |
| 26 | 0x807b7f | 0x807b88 | 2 | 0 |
| 27 | 0x807c05 | 0x807c0e | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar5` | local | 3 |
| `iStack_4c` | local | 18 |
| `iStack_8` | local | 15 |
| `iVar2` | local | 9 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |
| `uStack_10` | local | 15 |
| `uStack_14` | local | 15 |
| `uStack_18` | local | 15 |
| `uStack_1c` | local | 15 |
| `uStack_20` | local | 15 |
| `uStack_24` | local | 15 |
| `uStack_28` | local | 15 |
| `uStack_2c` | local | 15 |
| `uStack_30` | local | 15 |
| `uStack_34` | local | 15 |
| `uStack_38` | local | 15 |
| `uStack_3c` | local | 4 |
| `uStack_40` | local | 6 |
| `uStack_48` | local | 2 |
| `uStack_c` | local | 15 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7f0410, 8) |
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
| call_arg | callee: (ram, 0x7f1500, 8) |
| call_arg | callee: (ram, 0x7f14a0, 8) |
| call_arg | callee: (ram, 0x7f1450, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7f0b00, 8) |
| call_arg | callee: (ram, 0x7f09c0, 8) |
| call_arg | callee: (ram, 0x808980, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00807970["FUN_00807970"]
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_00807970
    FUN_0072e3a0_caller["FUN_0072e3a0"]
    FUN_0072e3a0_caller --> FUN_00807970
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_00807970 -->|"call"| FUN_007ed2d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_00807970 -->|"call"| FUN_007ec9d0_callee
    None_callee[""]
    FUN_00807970 --->|"indirect"| None_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_00807970 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_00807970 -->|"call"| FUN_00808820_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_00807970 -->|"call"| FUN_007ec9d0_callee
    FUN_007f0410_callee["FUN_007f0410"]
    FUN_00807970 -->|"call"| FUN_007f0410_callee
    FUN_007f1500_callee["FUN_007f1500"]
    FUN_00807970 -->|"call"| FUN_007f1500_callee
    FUN_007f14a0_callee["FUN_007f14a0"]
    FUN_00807970 -->|"call"| FUN_007f14a0_callee
    FUN_007f1450_callee["FUN_007f1450"]
    FUN_00807970 -->|"call"| FUN_007f1450_callee
    FUN_007f0b00_callee["FUN_007f0b00"]
    FUN_00807970 -->|"call"| FUN_007f0b00_callee
    FUN_007f09c0_callee["FUN_007f09c0"]
    FUN_00807970 -->|"call"| FUN_007f09c0_callee
    FUN_00808980_callee["FUN_00808980"]
    FUN_00807970 -->|"call"| FUN_00808980_callee
    None_callee[""]
    FUN_00807970 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00807970 --->|"indirect"| None_callee
    FUN_007f08a0_callee["FUN_007f08a0"]
    FUN_00807970 -->|"call"| FUN_007f08a0_callee
    None_callee[""]
    FUN_00807970 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074b420` | `—` | `0x74b420` |
| `FUN_0072e3a0` | `—` | `0x72e3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x80798c` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x8079be` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8079e9` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x807a0d` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x807a1b` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x807a43` | No | No |  |
| `FUN_007f0410` | `—` | `0x7f0410` | `0x807a54` | No | No |  |
| `FUN_007f1500` | `—` | `0x7f1500` | `0x807ac2` | No | No |  |
| `FUN_007f14a0` | `—` | `0x7f14a0` | `0x807ad8` | No | No |  |
| `FUN_007f1450` | `—` | `0x7f1450` | `0x807aee` | No | No |  |
| `FUN_007f0b00` | `—` | `0x7f0b00` | `0x807b38` | No | No |  |
| `FUN_007f09c0` | `—` | `0x7f09c0` | `0x807b3f` | No | No |  |
| `FUN_00808980` | `—` | `0x808980` | `0x807b6a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x807b92` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x807bad` | Yes | No |  |
| `FUN_007f08a0` | `—` | `0x7f08a0` | `0x807bc5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x807bd3` | Yes | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x807bef` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x807bfd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x74b59e` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e418` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
