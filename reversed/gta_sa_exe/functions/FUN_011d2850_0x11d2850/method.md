# Function: `FUN_011d2850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11d2850` |
| **Signature** | `undefined FUN_011d2850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x11d2850\n0x11d2973"]
    BB1["Block 1\n0x11d2979\n0x11d299a"]
    BB2["Block 2\n0x11d29a0\n0x11d29a7"]
    BB3["Block 3\n0x11d29ad\n0x11d29cc"]
    BB4["Block 4\n0x11d29d2\n0x11d29d9"]
    BB5["Block 5\n0x11d29df\n0x11d29f8"]
    BB6["Block 6\n0x11d29fe\n0x11d2a20"]
    BB7["Block 7\n0x11d2a26\n0x11d2a2d"]
    BB8["Block 8\n0x11d2a33\n0x11d2a57"]
    BB9["Block 9\n0x11d2a5d\n0x11d2aa5"]
    BB10["Block 10\n0x11d2aa7\n0x11d2ab0"]
    BB11["Block 11\n0x11d2b24\n0x11d2b88"]
    BB12["Block 12\n0x11d2ab2\n0x11d2b22"]
    BB13["Block 13\n0x11d2b8d\n0x11d2b91"]
    BB14["Block 14\n0x11d2b97\n0x11d2ba7"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11d2850 | 0x11d2973 | 0 | 2 |
| 1 | 0x11d2979 | 0x11d299a | 1 | 2 |
| 2 | 0x11d29a0 | 0x11d29a7 | 1 | 2 |
| 3 | 0x11d29ad | 0x11d29cc | 1 | 2 |
| 4 | 0x11d29d2 | 0x11d29d9 | 1 | 2 |
| 5 | 0x11d29df | 0x11d29f8 | 1 | 2 |
| 6 | 0x11d29fe | 0x11d2a20 | 1 | 2 |
| 7 | 0x11d2a26 | 0x11d2a2d | 1 | 2 |
| 8 | 0x11d2a33 | 0x11d2a57 | 1 | 2 |
| 9 | 0x11d2a5d | 0x11d2aa5 | 1 | 2 |
| 10 | 0x11d2aa7 | 0x11d2ab0 | 1 | 2 |
| 11 | 0x11d2b24 | 0x11d2b88 | 2 | 1 |
| 12 | 0x11d2ab2 | 0x11d2b22 | 1 | 1 |
| 13 | 0x11d2b8d | 0x11d2b91 | 10 | 1 |
| 14 | 0x11d2b97 | 0x11d2ba7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 1 |
| `iStack_18` | local | 25 |
| `iStack_1c` | local | 27 |
| `iStack_b4` | local | 27 |
| `iStack_b8` | local | 26 |
| `iStack_c4` | local | 26 |
| `iStack_c8` | local | 26 |
| `iStack_cc` | local | 26 |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |
| `puStack_c` | local | 26 |
| `pvStack_10` | local | 27 |
| `pvStack_24` | local | 26 |
| `uStack_14` | local | 27 |
| `uStack_20` | local | 28 |
| `uStack_28` | local | 26 |
| `uStack_2c` | local | 25 |
| `uStack_8` | local | 30 |
| `uStack_bc` | local | 26 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x115b470, 8) |
| call_arg | callee: (ram, 0x155794e, 4) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x115b447, 8) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x1557952, 4) |
| call_arg | callee: (ram, 0x12a5a40, 8) |
| call_arg | callee: (ram, 0x12a5a40, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582b0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0xd42400, 8) |
| call_arg | callee: (ram, 0xd42660, 8) |
| call_arg | callee: (ram, 0xd582d0, 8) |
| call_arg | callee: (ram, 0xd42820, 8) |
| call_arg | callee: (ram, 0x1557946, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_011d2850["FUN_011d2850"]
    FUN_011d2f10_caller["FUN_011d2f10"]
    FUN_011d2f10_caller --> FUN_011d2850
    _memset_callee["_memset"]
    FUN_011d2850 -->|"call"| _memset_callee
    _strlen_callee["_strlen"]
    FUN_011d2850 -->|"call"| _strlen_callee
    _memcpy_callee["_memcpy"]
    FUN_011d2850 -->|"call"| _memcpy_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d2850 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d2850 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d2850 -->|"call"| FUN_0115b470_callee
    FUN_0115b470_callee["FUN_0115b470"]
    FUN_011d2850 -->|"call"| FUN_0115b470_callee
    None_callee[""]
    FUN_011d2850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011d2850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011d2850 --->|"indirect"| None_callee
    _malloc_callee["_malloc"]
    FUN_011d2850 -->|"call"| _malloc_callee
    None_callee[""]
    FUN_011d2850 --->|"indirect"| None_callee
    None_callee[""]
    FUN_011d2850 --->|"indirect"| None_callee
    FUN_012a5a40_callee["FUN_012a5a40"]
    FUN_011d2850 -->|"call"| FUN_012a5a40_callee
    FUN_012a5a40_callee["FUN_012a5a40"]
    FUN_011d2850 -->|"call"| FUN_012a5a40_callee
    FUN_00d42400_callee["FUN_00d42400"]
    FUN_011d2850 -->|"call"| FUN_00d42400_callee
    FUN_00d42660_callee["FUN_00d42660"]
    FUN_011d2850 -->|"call"| FUN_00d42660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_011d2f10` | `—` | `0x11d2f10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memset` | `—` | `0x115ae00` | `0x11d28d1` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x11d28e0` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x11d28f7` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d290b` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d2921` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d2935` | No | No |  |
| `FUN_0115b470` | `—` | `0x115b470` | `0x11d294b` | No | No |  |
| `(ram, 0x155794e, 4)` | `—` | `(ram, 0x155794e, 4)` | `0x11d296b` | Yes | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x11d2992` | Yes | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x11d29c4` | Yes | No |  |
| `_malloc` | `—` | `0x115b447` | `0x11d29e9` | No | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x11d2a18` | Yes | No |  |
| `(ram, 0x1557952, 4)` | `—` | `(ram, 0x1557952, 4)` | `0x11d2a4f` | Yes | No |  |
| `FUN_012a5a40` | `—` | `0x12a5a40` | `0x11d2a6a` | No | No |  |
| `FUN_012a5a40` | `—` | `0x12a5a40` | `0x11d2a80` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x11d2adb` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x11d2b02` | No | No |  |
| `FUN_00d582b0` | `—` | `0xd582b0` | `0x11d2b08` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x11d2b1d` | No | No |  |
| `FUN_00d42400` | `—` | `0xd42400` | `0x11d2b46` | No | No |  |
| `FUN_00d42660` | `—` | `0xd42660` | `0x11d2b6d` | No | No |  |
| `FUN_00d582d0` | `—` | `0xd582d0` | `0x11d2b73` | No | No |  |
| `FUN_00d42820` | `—` | `0xd42820` | `0x11d2b88` | No | No |  |
| `(ram, 0x1557946, 4)` | `—` | `(ram, 0x1557946, 4)` | `0x11d2b91` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x11d2fc9` | FUN_011d2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
