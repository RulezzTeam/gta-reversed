# Function: `FUN_01137710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1137710` |
| **Signature** | `undefined FUN_01137710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x1137710\n0x1137770"]
    BB1["Block 1\n0x113777d\n0x113777f"]
    BB2["Block 2\n0x1137772\n0x11377dc"]
    BB3["Block 3\n0x11377e2\n0x1137825"]
    BB4["Block 4\n0x113782b\n0x1137885"]
    BB5["Block 5\n0x113788b\n0x11378ce"]
    BB6["Block 6\n0x11378d0\n0x11378f6"]
    BB7["Block 7\n0x11378f9\n0x1137903"]
    BB8["Block 8\n0x113790d\n0x1137919"]
    BB9["Block 9\n0x113791b\n0x113794a"]
    BB10["Block 10\n0x113794c\n0x1137962"]
    BB11["Block 11\n0x1137968\n0x113799e"]
    BB12["Block 12\n0x11379a0\n0x11379a6"]
    BB13["Block 13\n0x11379a9\n0x11379d0"]
    BB14["Block 14\n0x11379d2\n0x11379eb"]
    BB15["Block 15\n0x11379f2\n0x11379f9"]
    BB16["Block 16\n0x11379ff\n0x1137a4c"]
    BB17["Block 17\n0x1137a5f\n0x1137a62"]
    BB18["Block 18\n0x1137a4e\n0x1137a5d"]
    BB19["Block 19\n0x1137a6c\n0x1137ab9"]
    BB20["Block 20\n0x1137acc\n0x1137acf"]
    BB21["Block 21\n0x1137abb\n0x1137aca"]
    BB22["Block 22\n0x1137ad9\n0x1137ae0"]
    BB23["Block 23\n0x1137aed\n0x1137af0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB23
    BB2 -->|"branch false"| BB23
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB16
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1137710 | 0x1137770 | 0 | 2 |
| 1 | 0x113777d | 0x113777f | 1 | 1 |
| 2 | 0x1137772 | 0x11377dc | 1 | 2 |
| 3 | 0x11377e2 | 0x1137825 | 1 | 2 |
| 4 | 0x113782b | 0x1137885 | 1 | 2 |
| 5 | 0x113788b | 0x11378ce | 1 | 2 |
| 6 | 0x11378d0 | 0x11378f6 | 1 | 1 |
| 7 | 0x11378f9 | 0x1137903 | 2 | 1 |
| 8 | 0x113790d | 0x1137919 | 2 | 2 |
| 9 | 0x113791b | 0x113794a | 1 | 1 |
| 10 | 0x113794c | 0x1137962 | 1 | 2 |
| 11 | 0x1137968 | 0x113799e | 1 | 2 |
| 12 | 0x11379a0 | 0x11379a6 | 1 | 1 |
| 13 | 0x11379a9 | 0x11379d0 | 2 | 2 |
| 14 | 0x11379d2 | 0x11379eb | 1 | 1 |
| 15 | 0x11379f2 | 0x11379f9 | 3 | 1 |
| 16 | 0x11379ff | 0x1137a4c | 3 | 2 |
| 17 | 0x1137a5f | 0x1137a62 | 1 | 1 |
| 18 | 0x1137a4e | 0x1137a5d | 1 | 1 |
| 19 | 0x1137a6c | 0x1137ab9 | 2 | 2 |
| 20 | 0x1137acc | 0x1137acf | 1 | 1 |
| 21 | 0x1137abb | 0x1137aca | 1 | 1 |
| 22 | 0x1137ad9 | 0x1137ae0 | 2 | 1 |
| 23 | 0x1137aed | 0x1137af0 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cStack_210` | local | 3 |
| `cStack_9` | local | 38 |
| `iStack_434` | local | 34 |
| `iStack_438` | local | 34 |
| `iVar1` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar2` | local | 2 |
| `puVar4` | local | 1 |
| `uStack_214` | local | 37 |
| `uStack_215` | local | 42 |
| `uStack_21c` | local | 33 |
| `uStack_220` | local | 34 |
| `uStack_224` | local | 5 |
| `uStack_228` | local | 8 |
| `uStack_430` | local | 36 |
| `uStack_8` | local | 39 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x155783a, 4) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x155794e, 4) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x155794e, 4) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x12a46b0, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x11371b0, 8) |
| call_arg | callee: (ram, 0x1135b20, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115cf00, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x1135b20, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x1557946, 4) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x1557952, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_01137710["FUN_01137710"]
    FUN_01137b00_caller["FUN_01137b00"]
    FUN_01137b00_caller --> FUN_01137710
    _memset_callee["_memset"]
    FUN_01137710 -->|"call"| _memset_callee
    None_callee[""]
    FUN_01137710 --->|"indirect"| None_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01137710 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01137710 -->|"call"| FUN_00d446c0_callee
    _sprintf_callee["_sprintf"]
    FUN_01137710 -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_01137710 --->|"indirect"| None_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01137710 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01137710 -->|"call"| FUN_00d446c0_callee
    None_callee[""]
    FUN_01137710 --->|"indirect"| None_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01137710 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01137710 -->|"call"| FUN_00d446c0_callee
    _sprintf_callee["_sprintf"]
    FUN_01137710 -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_01137710 --->|"indirect"| None_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01137710 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01137710 -->|"call"| FUN_00d446c0_callee
    None_callee[""]
    FUN_01137710 --->|"indirect"| None_callee
    FUN_012a46b0_callee["FUN_012a46b0"]
    FUN_01137710 -->|"call"| FUN_012a46b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01137b00` | `—` | `0x1137b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x113772f` | No | No |  |
| `(ram, 0x155783a, 4)` | `—` | `(ram, 0x155783a, 4)` | `0x1137768` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1137794` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x113779b` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x11377a8` | No | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x11377d4` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1137809` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1137810` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x113781d` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x113783d` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1137844` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1137851` | No | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x113787d` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x11378b2` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x11378b9` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x11378c6` | Yes | No |  |
| `FUN_012a46b0` | `—` | `0x12a46b0` | `0x11378de` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11378f1` | No | No |  |
| `FUN_011371b0` | `—` | `0x11371b0` | `0x113792d` | No | No |  |
| `FUN_01135b20` | `—` | `0x1135b20` | `0x1137958` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1137978` | No | No |  |
| `FUN_0115cf00` | `—` | `0x115cf00` | `0x1137989` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11379b5` | No | No |  |
| `FUN_01135b20` | `—` | `0x1135b20` | `0x11379c6` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11379e3` | No | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x11379f9` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1137a30` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1137a37` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1137a44` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1137a9d` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1137aa4` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1137ab1` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x1137ae0` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1137b40` | FUN_01137b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
