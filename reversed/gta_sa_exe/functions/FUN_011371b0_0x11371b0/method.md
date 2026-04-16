# Function: `FUN_011371b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11371b0` |
| **Signature** | `undefined FUN_011371b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x11371b0\n0x1137211"]
    BB1["Block 1\n0x1137217\n0x11372ca"]
    BB2["Block 2\n0x1137330\n0x1137333"]
    BB3["Block 3\n0x11372cc\n0x113731f"]
    BB4["Block 4\n0x1137321\n0x1137324"]
    BB5["Block 5\n0x113733d\n0x11373a0"]
    BB6["Block 6\n0x11373a2\n0x11373a5"]
    BB7["Block 7\n0x11373af\n0x11373d1"]
    BB8["Block 8\n0x11373d7\n0x11374c2"]
    BB9["Block 9\n0x11374c4\n0x11374c7"]
    BB10["Block 10\n0x11374d1\n0x1137528"]
    BB11["Block 11\n0x113752e\n0x113757e"]
    BB12["Block 12\n0x1137584\n0x1137588"]
    BB13["Block 13\n0x113758e\n0x1137651"]
    BB14["Block 14\n0x1137657\n0x113765e"]
    BB15["Block 15\n0x1137664\n0x113766b"]
    BB16["Block 16\n0x1137671\n0x1137684"]
    BB17["Block 17\n0x1137689\n0x113768f"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11371b0 | 0x1137211 | 0 | 2 |
| 1 | 0x1137217 | 0x11372ca | 1 | 2 |
| 2 | 0x1137330 | 0x1137333 | 1 | 1 |
| 3 | 0x11372cc | 0x113731f | 1 | 2 |
| 4 | 0x1137321 | 0x1137324 | 1 | 1 |
| 5 | 0x113733d | 0x11373a0 | 3 | 2 |
| 6 | 0x11373a2 | 0x11373a5 | 1 | 1 |
| 7 | 0x11373af | 0x11373d1 | 2 | 2 |
| 8 | 0x11373d7 | 0x11374c2 | 1 | 2 |
| 9 | 0x11374c4 | 0x11374c7 | 1 | 1 |
| 10 | 0x11374d1 | 0x1137528 | 2 | 2 |
| 11 | 0x113752e | 0x113757e | 1 | 2 |
| 12 | 0x1137584 | 0x1137588 | 1 | 2 |
| 13 | 0x113758e | 0x1137651 | 1 | 1 |
| 14 | 0x1137657 | 0x113765e | 2 | 1 |
| 15 | 0x1137664 | 0x113766b | 3 | 1 |
| 16 | 0x1137671 | 0x1137684 | 2 | 1 |
| 17 | 0x1137689 | 0x113768f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_MaxCount` | local | 3 |
| `iVar2` | local | 9 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar1` | local | 7 |
| `pcVar4` | local | 3 |
| `puVar6` | local | 2 |
| `uStack_410` | local | 58 |
| `uStack_414` | local | 63 |
| `uStack_8` | local | 61 |
| `uStack_a3c` | local | 56 |
| `uStack_e40` | local | 56 |
| `uStack_e44` | local | 54 |
| `uVar3` | local | 10 |
| `uVar5` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x155794e, 4) |
| call_arg | callee: (ram, 0x1140a60, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x12aa729, 8) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x115d434, 8) |
| call_arg | callee: (ram, 0x1137690, 8) |
| call_arg | callee: (ram, 0x1140b60, 8) |
| call_arg | callee: (ram, 0x11376b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x11376d0, 8) |
| call_arg | callee: (ram, 0x12aa551, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x115d310, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x115ce10, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x155794e, 4) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_011371b0["FUN_011371b0"]
    FUN_01137710_caller["FUN_01137710"]
    FUN_01137710_caller --> FUN_011371b0
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_011371b0 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_011371b0 -->|"call"| FUN_00d446c0_callee
    _sprintf_callee["_sprintf"]
    FUN_011371b0 -->|"call"| _sprintf_callee
    None_callee[""]
    FUN_011371b0 --->|"indirect"| None_callee
    FUN_01140a60_callee["FUN_01140a60"]
    FUN_011371b0 -->|"call"| FUN_01140a60_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_011371b0 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_011371b0 -->|"call"| FUN_00d446c0_callee
    None_callee[""]
    FUN_011371b0 --->|"indirect"| None_callee
    __itoa_callee["__itoa"]
    FUN_011371b0 -->|"call"| __itoa_callee
    None_callee[""]
    FUN_011371b0 --->|"indirect"| None_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_011371b0 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_011371b0 -->|"call"| FUN_00d446c0_callee
    __strnicmp_callee["__strnicmp"]
    FUN_011371b0 -->|"call"| __strnicmp_callee
    FUN_01137690_callee["FUN_01137690"]
    FUN_011371b0 -->|"call"| FUN_01137690_callee
    FUN_01140b60_callee["FUN_01140b60"]
    FUN_011371b0 -->|"call"| FUN_01140b60_callee
    FUN_011376b0_callee["FUN_011376b0"]
    FUN_011371b0 -->|"call"| FUN_011376b0_callee
    FUN_011376d0_callee["FUN_011376d0"]
    FUN_011371b0 -->|"call"| FUN_011376d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01137710` | `—` | `0x1137710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00d44440` | `—` | `0xd44440` | `0x11371d3` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x11371da` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x11371e7` | No | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x1137209` | Yes | No |  |
| `FUN_01140a60` | `—` | `0x1140a60` | `0x113721d` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1137246` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x113724d` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x113725a` | Yes | No |  |
| `__itoa` | `—` | `0x12aa729` | `0x1137289` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1137299` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x11372ac` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x11372b3` | No | No |  |
| `__strnicmp` | `—` | `0x115d434` | `0x11372c0` | No | No |  |
| `FUN_01137690` | `—` | `0x1137690` | `0x11372d4` | No | No |  |
| `FUN_01140b60` | `—` | `0x1140b60` | `0x11372e6` | No | No |  |
| `FUN_011376b0` | `—` | `0x11376b0` | `0x11372f1` | No | No |  |
| `FUN_011376d0` | `—` | `0x11376d0` | `0x113730f` | No | No |  |
| `__stricmp` | `—` | `0x12aa551` | `0x1137315` | No | No |  |
| `_strncpy` | `—` | `0x115d310` | `0x1137352` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x113736c` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1137373` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1137380` | No | No |  |
| `_strncmp` | `—` | `0x115ce10` | `0x1137396` | No | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x11373c9` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1137401` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1137408` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1137415` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1137445` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x113744c` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1137459` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x113748c` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1137493` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x11374a0` | Yes | No |  |
| `_strcmp` | `—` | `0x115ce50` | `0x11374b8` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11374dd` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x113750c` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1137513` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1137520` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1137540` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1137547` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1137554` | No | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x1137576` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x11375b7` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x11375be` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x11375cb` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x11375fa` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1137601` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x113760e` | Yes | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x113763d` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1137644` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x1137651` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x113765e` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x113766b` | Yes | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x1137678` | Yes | No |  |
| `FUN_01140b00` | `—` | `0x1140b00` | `0x1137684` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113792d` | FUN_01137710 | — | UNCONDITIONAL_CALL | Yes | Yes |
