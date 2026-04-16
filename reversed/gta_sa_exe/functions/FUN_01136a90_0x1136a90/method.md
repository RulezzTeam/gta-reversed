# Function: `FUN_01136a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1136a90` |
| **Signature** | `undefined FUN_01136a90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x1136a90\n0x1136ac3"]
    BB1["Block 1\n0x1136ac9\n0x1136b23"]
    BB2["Block 2\n0x1136b29\n0x1136b6c"]
    BB3["Block 3\n0x1136b72\n0x1136b9b"]
    BB4["Block 4\n0x1136ba1\n0x1136cf7"]
    BB5["Block 5\n0x1136cf9\n0x1136d1c"]
    BB6["Block 6\n0x1136d22\n0x1136d29"]
    BB7["Block 7\n0x1136d2f\n0x1136d7f"]
    BB8["Block 8\n0x1136d85\n0x1136ea8"]
    BB9["Block 9\n0x1136eae\n0x1136f7e"]
    BB10["Block 10\n0x1136f84\n0x1136f8b"]
    BB11["Block 11\n0x1136f91\n0x1136fb4"]
    BB12["Block 12\n0x1136fbe\n0x1136fe7"]
    BB13["Block 13\n0x1136fe9\n0x1137008"]
    BB14["Block 14\n0x113700a\n0x1137048"]
    BB15["Block 15\n0x113704d\n0x113704d"]
    BB16["Block 16\n0x1137057\n0x113705e"]
    BB17["Block 17\n0x1137064\n0x113706d"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB17
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB12
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1136a90 | 0x1136ac3 | 0 | 2 |
| 1 | 0x1136ac9 | 0x1136b23 | 1 | 2 |
| 2 | 0x1136b29 | 0x1136b6c | 1 | 2 |
| 3 | 0x1136b72 | 0x1136b9b | 1 | 2 |
| 4 | 0x1136ba1 | 0x1136cf7 | 1 | 2 |
| 5 | 0x1136cf9 | 0x1136d1c | 1 | 1 |
| 6 | 0x1136d22 | 0x1136d29 | 2 | 2 |
| 7 | 0x1136d2f | 0x1136d7f | 1 | 2 |
| 8 | 0x1136d85 | 0x1136ea8 | 1 | 2 |
| 9 | 0x1136eae | 0x1136f7e | 1 | 1 |
| 10 | 0x1136f84 | 0x1136f8b | 2 | 1 |
| 11 | 0x1136f91 | 0x1136fb4 | 2 | 1 |
| 12 | 0x1136fbe | 0x1136fe7 | 2 | 2 |
| 13 | 0x1136fe9 | 0x1137008 | 1 | 2 |
| 14 | 0x113700a | 0x1137048 | 1 | 1 |
| 15 | 0x113704d | 0x113704d | 3 | 1 |
| 16 | 0x1137057 | 0x113705e | 3 | 1 |
| 17 | 0x1137064 | 0x113706d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `auStack_c6c` | local | 15 |
| `iStack_1580` | local | 39 |
| `iStack_c2c` | local | 56 |
| `iVar1` | local | 8 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar2` | local | 5 |
| `uStack_1584` | local | 74 |
| `uStack_1988` | local | 60 |
| `uStack_8` | local | 68 |
| `uStack_808` | local | 69 |
| `uStack_c10` | local | 67 |
| `uStack_c24` | local | 63 |
| `uStack_c28` | local | 68 |
| `uStack_c70` | local | 69 |
| `uStack_d78` | local | 56 |
| `uVar3` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1136820, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x155794e, 4) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x115ce50, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x1557952, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x1136820, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x1136990, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_01136a90["FUN_01136a90"]
    FUN_01137070_caller["FUN_01137070"]
    FUN_01137070_caller --> FUN_01136a90
    FUN_01136820_callee["FUN_01136820"]
    FUN_01136a90 -->|"call"| FUN_01136820_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01136a90 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01136a90 -->|"call"| FUN_00d446c0_callee
    _sprintf_callee["_sprintf"]
    FUN_01136a90 -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_01136a90 --->|"indirect"| None_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01136a90 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01136a90 -->|"call"| FUN_00d446c0_callee
    None_callee[""]
    FUN_01136a90 --->|"indirect"| None_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01136a90 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01136a90 -->|"call"| FUN_00d446c0_callee
    _strcmp_callee["_strcmp"]
    FUN_01136a90 -->|"call"| _strcmp_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01136a90 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01136a90 -->|"call"| FUN_00d446c0_callee
    None_callee[""]
    FUN_01136a90 --->|"indirect"| None_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01136a90 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01136a90 -->|"call"| FUN_00d446c0_callee
    None_callee[""]
    FUN_01136a90 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01137070` | `—` | `0x1137070` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01136820` | `—` | `0x1136820` | `0x1136ab9` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136ae5` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136aec` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1136af9` | No | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x1136b1b` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136b50` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136b57` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1136b64` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136b7d` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136b84` | No | No |  |
| `_strcmp` | `—` | `0x115ce50` | `0x1136b91` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136bc8` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136bcf` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1136bdc` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136c15` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136c1c` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1136c29` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136c59` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136c60` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1136c6d` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136c9d` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136ca4` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1136cb1` | Yes | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1136cc5` | No | No |  |
| `FUN_01136820` | `—` | `0x1136820` | `0x1136ce2` | No | No |  |
| `FUN_01136990` | `—` | `0x1136990` | `0x1136d14` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136d41` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136d48` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1136d55` | No | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x1136d77` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136daf` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136db6` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1136dc3` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136df3` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136dfa` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1136e07` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136e34` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136e3b` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1136e48` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136e6a` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136e71` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1136e7e` | No | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x1136ea0` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136ed7` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136ede` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1136eeb` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136f1a` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136f21` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1136f2e` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136f5d` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136f64` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1136f71` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x1136f7e` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x1136f8b` | Yes | No |  |
| `_memset` | `—` | `0x115ae00` | `0x1136f9f` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136fc9` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136fd0` | No | No |  |
| `_strcmp` | `—` | `0x115ce50` | `0x1136fdd` | No | No |  |
| `FUN_01136820` | `—` | `0x1136820` | `0x1136ffe` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1137031` | No | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x113705e` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1137118` | FUN_01137070 | — | UNCONDITIONAL_CALL | Yes | Yes |
