# Function: `FUN_004567e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4567e0` |
| **Signature** | `undefined FUN_004567e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x4567e0\n0x4567f8"]
    BB1["Block 1\n0x456a1c\n0x456a21"]
    BB2["Block 2\n0x4567fe\n0x456810"]
    BB3["Block 3\n0x456812\n0x456828"]
    BB4["Block 4\n0x45682b\n0x456832"]
    BB5["Block 5\n0x45686c\n0x456878"]
    BB6["Block 6\n0x456834\n0x456841"]
    BB7["Block 7\n0x456843\n0x456856"]
    BB8["Block 8\n0x456868\n0x45686a"]
    BB9["Block 9\n0x456858\n0x456866"]
    BB10["Block 10\n0x45687b\n0x45687f"]
    BB11["Block 11\n0x456a1c\n0x456a21"]
    BB12["Block 12\n0x456885\n0x4568a7"]
    BB13["Block 13\n0x4568ba\n0x4568c0"]
    BB14["Block 14\n0x4568a9\n0x4568b8"]
    BB15["Block 15\n0x4568c3\n0x4568d2"]
    BB16["Block 16\n0x4568d4\n0x4568d4"]
    BB17["Block 17\n0x4568db\n0x4568f2"]
    BB18["Block 18\n0x4568f4\n0x456900"]
    BB19["Block 19\n0x456909\n0x45690c"]
    BB20["Block 20\n0x456902\n0x456907"]
    BB21["Block 21\n0x456911\n0x4569a2"]
    BB22["Block 22\n0x4569b1\n0x4569b8"]
    BB23["Block 23\n0x4569c7\n0x4569c9"]
    BB24["Block 24\n0x4569ba\n0x4569c5"]
    BB25["Block 25\n0x4569a4\n0x4569af"]
    BB26["Block 26\n0x4569d0\n0x4569d5"]
    BB27["Block 27\n0x456a09\n0x456a14"]
    BB28["Block 28\n0x4569d7\n0x4569d9"]
    BB29["Block 29\n0x4569db\n0x456a06"]
    BB30["Block 30\n0x456a1c\n0x456a21"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB30
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB30
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4567e0 | 0x4567f8 | 0 | 2 |
| 1 | 0x456a1c | 0x456a21 | 1 | 0 |
| 2 | 0x4567fe | 0x456810 | 1 | 2 |
| 3 | 0x456812 | 0x456828 | 1 | 1 |
| 4 | 0x45682b | 0x456832 | 2 | 2 |
| 5 | 0x45686c | 0x456878 | 1 | 1 |
| 6 | 0x456834 | 0x456841 | 1 | 2 |
| 7 | 0x456843 | 0x456856 | 1 | 2 |
| 8 | 0x456868 | 0x45686a | 1 | 1 |
| 9 | 0x456858 | 0x456866 | 1 | 1 |
| 10 | 0x45687b | 0x45687f | 3 | 2 |
| 11 | 0x456a1c | 0x456a21 | 1 | 0 |
| 12 | 0x456885 | 0x4568a7 | 2 | 2 |
| 13 | 0x4568ba | 0x4568c0 | 1 | 1 |
| 14 | 0x4568a9 | 0x4568b8 | 1 | 1 |
| 15 | 0x4568c3 | 0x4568d2 | 2 | 2 |
| 16 | 0x4568d4 | 0x4568d4 | 1 | 1 |
| 17 | 0x4568db | 0x4568f2 | 2 | 2 |
| 18 | 0x4568f4 | 0x456900 | 1 | 2 |
| 19 | 0x456909 | 0x45690c | 1 | 1 |
| 20 | 0x456902 | 0x456907 | 1 | 1 |
| 21 | 0x456911 | 0x4569a2 | 3 | 2 |
| 22 | 0x4569b1 | 0x4569b8 | 1 | 2 |
| 23 | 0x4569c7 | 0x4569c9 | 1 | 1 |
| 24 | 0x4569ba | 0x4569c5 | 1 | 1 |
| 25 | 0x4569a4 | 0x4569af | 1 | 1 |
| 26 | 0x4569d0 | 0x4569d5 | 3 | 2 |
| 27 | 0x456a09 | 0x456a14 | 1 | 1 |
| 28 | 0x4569d7 | 0x4569d9 | 1 | 2 |
| 29 | 0x4569db | 0x456a06 | 1 | 0 |
| 30 | 0x456a1c | 0x456a21 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 1 |
| `iVar6` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |
| `puVar7` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x550080, 8) |
| call_arg | callee: (ram, 0x5a1ef0, 8) |
| call_arg | callee: (ram, 0x5a1d70, 8) |
| call_arg | callee: (ram, 0x5a1f60, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4549a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x439a80, 8) |
| call_arg | callee: (ram, 0x59ad70, 8) |
| call_arg | callee: (ram, 0x54ef40, 8) |
| call_arg | callee: (ram, 0x532b00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x454d20, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004567e0["FUN_004567e0"]
    FUN_00456f20_caller["FUN_00456f20"]
    FUN_00456f20_caller --> FUN_004567e0
    FUN_00458de0_caller["FUN_00458de0"]
    FUN_00458de0_caller --> FUN_004567e0
    FUN_00457410_caller["FUN_00457410"]
    FUN_00457410_caller --> FUN_004567e0
    None_callee[""]
    FUN_004567e0 --->|"indirect"| None_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_004567e0 -->|"call"| FUN_00743c60_callee
    FUN_00550080_callee["FUN_00550080"]
    FUN_004567e0 -->|"call"| FUN_00550080_callee
    FUN_005a1ef0_callee["FUN_005a1ef0"]
    FUN_004567e0 -->|"call"| FUN_005a1ef0_callee
    FUN_005a1d70_callee["FUN_005a1d70"]
    FUN_004567e0 -->|"call"| FUN_005a1d70_callee
    FUN_005a1f60_callee["FUN_005a1f60"]
    FUN_004567e0 -->|"call"| FUN_005a1f60_callee
    FUN_004549a0_callee["FUN_004549a0"]
    FUN_004567e0 -->|"call"| FUN_004549a0_callee
    FUN_00439a80_callee["FUN_00439a80"]
    FUN_004567e0 -->|"call"| FUN_00439a80_callee
    FUN_0059ad70_callee["FUN_0059ad70"]
    FUN_004567e0 -->|"call"| FUN_0059ad70_callee
    FUN_0054ef40_callee["FUN_0054ef40"]
    FUN_004567e0 -->|"call"| FUN_0054ef40_callee
    FUN_00532b00_callee["FUN_00532b00"]
    FUN_004567e0 -->|"call"| FUN_00532b00_callee
    FUN_00454d20_callee["FUN_00454d20"]
    FUN_004567e0 -->|"call"| FUN_00454d20_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004567e0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00456f20` | `—` | `0x456f20` |
| `FUN_00458de0` | `—` | `0x458de0` |
| `FUN_00457410` | `—` | `0x457410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x45680b` | Yes | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x456823` | No | No |  |
| `FUN_00550080` | `—` | `0x550080` | `0x456835` | No | No |  |
| `FUN_005a1ef0` | `—` | `0x5a1ef0` | `0x45684c` | No | No |  |
| `FUN_005a1d70` | `—` | `0x5a1d70` | `0x456861` | No | No |  |
| `FUN_005a1f60` | `—` | `0x5a1f60` | `0x456873` | No | No |  |
| `FUN_004549a0` | `—` | `0x4549a0` | `0x456893` | No | No |  |
| `FUN_00439a80` | `—` | `0x439a80` | `0x4568e6` | No | No |  |
| `FUN_0059ad70` | `—` | `0x59ad70` | `0x456902` | No | No |  |
| `FUN_0054ef40` | `—` | `0x54ef40` | `0x45690c` | No | No |  |
| `FUN_00532b00` | `—` | `0x532b00` | `0x456913` | No | No |  |
| `FUN_00454d20` | `—` | `0x454d20` | `0x456963` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x456992` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45732d` | FUN_00456f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x458e64` | FUN_00458de0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4575b3` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45880e` | FUN_00457410 | — | UNCONDITIONAL_CALL | Yes | Yes |
