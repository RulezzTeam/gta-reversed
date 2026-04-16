# Function: `FUN_00534030`

| Property | Value |
| -------- | ----- |
| **Address** | `0x534030` |
| **Signature** | `undefined FUN_00534030(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x534030\n0x534039"]
    BB1["Block 1\n0x534113\n0x534115"]
    BB2["Block 2\n0x53403f\n0x534043"]
    BB3["Block 3\n0x53405b\n0x53405d"]
    BB4["Block 4\n0x53405f\n0x53406a"]
    BB5["Block 5\n0x53406c\n0x53407f"]
    BB6["Block 6\n0x534081\n0x53408e"]
    BB7["Block 7\n0x534091\n0x534097"]
    BB8["Block 8\n0x534045\n0x534059"]
    BB9["Block 9\n0x53409a\n0x5340cb"]
    BB10["Block 10\n0x5340cd\n0x5340cd"]
    BB11["Block 11\n0x5340d3\n0x5340e7"]
    BB12["Block 12\n0x5340e9\n0x5340ed"]
    BB13["Block 13\n0x5340ef\n0x5340f6"]
    BB14["Block 14\n0x5340f8\n0x5340fe"]
    BB15["Block 15\n0x534103\n0x53410e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x534030 | 0x534039 | 0 | 2 |
| 1 | 0x534113 | 0x534115 | 1 | 0 |
| 2 | 0x53403f | 0x534043 | 1 | 2 |
| 3 | 0x53405b | 0x53405d | 1 | 2 |
| 4 | 0x53405f | 0x53406a | 1 | 2 |
| 5 | 0x53406c | 0x53407f | 1 | 2 |
| 6 | 0x534081 | 0x53408e | 1 | 1 |
| 7 | 0x534091 | 0x534097 | 3 | 1 |
| 8 | 0x534045 | 0x534059 | 1 | 1 |
| 9 | 0x53409a | 0x5340cb | 3 | 2 |
| 10 | 0x5340cd | 0x5340cd | 1 | 1 |
| 11 | 0x5340d3 | 0x5340e7 | 2 | 2 |
| 12 | 0x5340e9 | 0x5340ed | 1 | 2 |
| 13 | 0x5340ef | 0x5340f6 | 1 | 2 |
| 14 | 0x5340f8 | 0x5340fe | 1 | 1 |
| 15 | 0x534103 | 0x53410e | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `iVar5` | local | 2 |
| `in_ECX` | local | 1 |
| `pcVar1` | local | 1 |
| `piVar3` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749dc0, 8) |
| call_arg | callee: (ram, 0x7f05a0, 8) |
| call_arg | callee: (ram, 0x734820, 8) |
| call_arg | callee: (ram, 0x7c7550, 8) |
| call_arg | callee: (ram, 0x749b70, 8) |
| call_arg | callee: (ram, 0x74a310, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4c4bb0, 8) |
| call_arg | callee: (ram, 0x409710, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5336b0, 8) |
| call_arg | callee: (ram, 0x533bf0, 8) |
| call_arg | callee: (ram, 0x717900, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00534030["FUN_00534030"]
    FUN_00535e97_caller["FUN_00535e97"]
    FUN_00535e97_caller --> FUN_00534030
    FUN_006d6410_caller["FUN_006d6410"]
    FUN_006d6410_caller --> FUN_00534030
    FUN_00749dc0_callee["FUN_00749dc0"]
    FUN_00534030 -->|"call"| FUN_00749dc0_callee
    FUN_007f05a0_callee["FUN_007f05a0"]
    FUN_00534030 -->|"call"| FUN_007f05a0_callee
    FUN_00734820_callee["FUN_00734820"]
    FUN_00534030 -->|"call"| FUN_00734820_callee
    FUN_007c7550_callee["FUN_007c7550"]
    FUN_00534030 -->|"call"| FUN_007c7550_callee
    FUN_00749b70_callee["FUN_00749b70"]
    FUN_00534030 -->|"call"| FUN_00749b70_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_00534030 -->|"call"| FUN_0074a310_callee
    FUN_004c4bb0_callee["FUN_004c4bb0"]
    FUN_00534030 -->|"call"| FUN_004c4bb0_callee
    thunk_FUN_01561520_callee["thunk_FUN_01561520"]
    FUN_00534030 -->|"call"| thunk_FUN_01561520_callee
    None_callee[""]
    FUN_00534030 --->|"indirect"| None_callee
    FUN_005336b0_callee["FUN_005336b0"]
    FUN_00534030 -->|"call"| FUN_005336b0_callee
    FUN_00533bf0_callee["FUN_00533bf0"]
    FUN_00534030 -->|"call"| FUN_00533bf0_callee
    FUN_00717900_callee["FUN_00717900"]
    FUN_00534030 -->|"call"| FUN_00717900_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00535e97` | `—` | `0x535e97` |
| `FUN_006d6410` | `—` | `0x6d6410` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749dc0` | `—` | `0x749dc0` | `0x53404a` | No | No |  |
| `FUN_007f05a0` | `—` | `0x7f05a0` | `0x534050` | No | No |  |
| `FUN_00734820` | `—` | `0x734820` | `0x534060` | No | No |  |
| `FUN_007c7550` | `—` | `0x7c7550` | `0x534070` | No | No |  |
| `FUN_00749b70` | `—` | `0x749b70` | `0x534089` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x534092` | No | No |  |
| `FUN_004c4bb0` | `—` | `0x4c4bb0` | `0x5340ac` | No | No |  |
| `thunk_FUN_01561520` | `—` | `0x409710` | `0x5340b5` | No | Yes | FUN_01561520 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5340e2` | Yes | No |  |
| `FUN_005336b0` | `—` | `0x5336b0` | `0x5340fe` | No | No |  |
| `FUN_00533bf0` | `—` | `0x533bf0` | `0x534105` | No | No |  |
| `FUN_00717900` | `—` | `0x717900` | `0x53410e` | No | No |  |

## Reference Graph

**Incoming:** 14 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x535ec7` | FUN_00535e97 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d6472` | FUN_006d6410 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8638e0` | — | — | DATA | No | Yes |
| `0x863948` | — | — | DATA | No | Yes |
| `0x8639d0` | — | — | DATA | No | Yes |
| `0x863bc0` | — | — | DATA | No | Yes |
| `0x866e98` | — | — | DATA | No | Yes |
| `0x866f00` | — | — | DATA | No | Yes |
| `0x866f80` | — | — | DATA | No | Yes |
| `0x867050` | — | — | DATA | No | Yes |
| `0x868a80` | — | — | DATA | No | Yes |
| `0x86c1b8` | — | — | DATA | No | Yes |
| `0x8585e8` | — | — | DATA | No | Yes |
| `0x5debf0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
