# Function: `FUN_007211f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7211f0` |
| **Signature** | `undefined FUN_007211f0(void)` |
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
    BB0["Block 0\n0x7211f0\n0x72121c"]
    BB1["Block 1\n0x721220\n0x721223"]
    BB2["Block 2\n0x721229\n0x72122b"]
    BB3["Block 3\n0x72122d\n0x72129f"]
    BB4["Block 4\n0x7212a4\n0x72136a"]
    BB5["Block 5\n0x72136c\n0x72137b"]
    BB6["Block 6\n0x72137d\n0x72138c"]
    BB7["Block 7\n0x721392\n0x721474"]
    BB8["Block 8\n0x72147b\n0x7214c1"]
    BB9["Block 9\n0x7214c3\n0x7214e7"]
    BB10["Block 10\n0x7214e9\n0x72152a"]
    BB11["Block 11\n0x721530\n0x721560"]
    BB12["Block 12\n0x721562\n0x7215e7"]
    BB13["Block 13\n0x7215eb\n0x7215f4"]
    BB14["Block 14\n0x7215fa\n0x721600"]
    BB15["Block 15\n0x721602\n0x721647"]
    BB16["Block 16\n0x72164a\n0x72165e"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB1
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7211f0 | 0x72121c | 0 | 1 |
| 1 | 0x721220 | 0x721223 | 2 | 2 |
| 2 | 0x721229 | 0x72122b | 1 | 2 |
| 3 | 0x72122d | 0x72129f | 1 | 1 |
| 4 | 0x7212a4 | 0x72136a | 2 | 2 |
| 5 | 0x72136c | 0x72137b | 1 | 2 |
| 6 | 0x72137d | 0x72138c | 1 | 2 |
| 7 | 0x721392 | 0x721474 | 3 | 1 |
| 8 | 0x72147b | 0x7214c1 | 2 | 1 |
| 9 | 0x7214c3 | 0x7214e7 | 2 | 2 |
| 10 | 0x7214e9 | 0x72152a | 1 | 1 |
| 11 | 0x721530 | 0x721560 | 2 | 2 |
| 12 | 0x721562 | 0x7215e7 | 1 | 1 |
| 13 | 0x7215eb | 0x7215f4 | 2 | 2 |
| 14 | 0x7215fa | 0x721600 | 1 | 2 |
| 15 | 0x721602 | 0x721647 | 1 | 1 |
| 16 | 0x72164a | 0x72165e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_154` | local | 41 |
| `bVar3` | local | 6 |
| `bVar4` | local | 1 |
| `bVar5` | local | 5 |
| `fStack_178` | local | 42 |
| `fStack_17c` | local | 42 |
| `fStack_180` | local | 42 |
| `fStack_d4` | local | 42 |
| `fStack_d8` | local | 42 |
| `fStack_dc` | local | 42 |
| `fVar1` | local | 1 |
| `iStack_4` | local | 33 |
| `iVar10` | local | 6 |
| `iVar2` | local | 1 |
| `iVar6` | local | 1 |
| `iVar9` | local | 2 |
| `pfVar11` | local | 3 |
| `puStack_8` | local | 41 |
| `puVar7` | local | 2 |
| `pvStack_c` | local | 42 |
| `uStack_100` | local | 42 |
| `uStack_104` | local | 42 |
| `uStack_158` | local | 42 |
| `uStack_15c` | local | 42 |
| `uStack_160` | local | 42 |
| `uStack_164` | local | 42 |
| `uStack_168` | local | 42 |
| `uStack_16c` | local | 42 |
| `uStack_170` | local | 42 |
| `uStack_174` | local | 42 |
| `uStack_5c` | local | 37 |
| `uStack_b8` | local | 42 |
| `uStack_bc` | local | 42 |
| `uStack_e4` | local | 42 |
| `uStack_e8` | local | 42 |
| `uStack_ec` | local | 42 |
| `uStack_f4` | local | 42 |
| `uStack_f8` | local | 42 |
| `uStack_fc` | local | 42 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7f10b0, 8) |
| call_arg | callee: (ram, 0x7f0e30, 8) |
| call_arg | callee: (ram, 0x59c050, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59ae70, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59be30, 8) |
| call_arg | callee: (ram, 0x59bbc0, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (ram, 0x7f0910, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x749b20, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007211f0["FUN_007211f0"]
    FUN_00725040_caller["FUN_00725040"]
    FUN_00725040_caller --> FUN_007211f0
    None_callee[""]
    FUN_007211f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007211f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007211f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007211f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007211f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007211f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007211f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007211f0 --->|"indirect"| None_callee
    FUN_007f10b0_callee["FUN_007f10b0"]
    FUN_007211f0 -->|"call"| FUN_007f10b0_callee
    FUN_007f0e30_callee["FUN_007f0e30"]
    FUN_007211f0 -->|"call"| FUN_007f0e30_callee
    FUN_0059c050_callee["FUN_0059c050"]
    FUN_007211f0 -->|"call"| FUN_0059c050_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_007211f0 -->|"call"| FUN_0059bbb0_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_007211f0 -->|"call"| FUN_0059bd10_callee
    FUN_0059ae70_callee["FUN_0059ae70"]
    FUN_007211f0 -->|"call"| FUN_0059ae70_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_007211f0 -->|"call"| FUN_0059c730_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_007211f0 -->|"call"| FUN_0059c910_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_007211f0 -->|"call"| FUN_0059c730_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00725040` | `—` | `0x725040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721239` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721249` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721259` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721268` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721275` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721282` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x72128d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721299` | Yes | No |  |
| `FUN_007f10b0` | `—` | `0x7f10b0` | `0x7212c5` | No | No |  |
| `FUN_007f0e30` | `—` | `0x7f0e30` | `0x7212d1` | No | No |  |
| `FUN_0059c050` | `—` | `0x59c050` | `0x7212f9` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x72130c` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x721334` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x721356` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x7213bc` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x7213dc` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x7213f3` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x721413` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x721490` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x7214a5` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x7214b9` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x7214ef` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x7214f5` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x72151a` | No | No |  |
| `FUN_00749b20` | `—` | `0x749b20` | `0x721520` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x721566` | No | No |  |
| `FUN_007f0910` | `—` | `0x7f0910` | `0x72156c` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x72159b` | No | No |  |
| `FUN_00749b20` | `—` | `0x749b20` | `0x7215a1` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x7215bb` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x7215cb` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x7215e2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721610` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721622` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721633` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x721644` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x72510c` | FUN_00725040 | — | UNCONDITIONAL_CALL | Yes | Yes |
