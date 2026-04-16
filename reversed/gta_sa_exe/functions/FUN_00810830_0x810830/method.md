# Function: `FUN_00810830`

| Property | Value |
| -------- | ----- |
| **Address** | `0x810830` |
| **Signature** | `undefined FUN_00810830(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x810830\n0x81087e"]
    BB1["Block 1\n0x8108ab\n0x8108c7"]
    BB2["Block 2\n0x8108c9\n0x8108cd"]
    BB3["Block 3\n0x8108cf\n0x8108e5"]
    BB4["Block 4\n0x8108eb\n0x8108ee"]
    BB5["Block 5\n0x810880\n0x8108a9"]
    BB6["Block 6\n0x8108f0\n0x8108f4"]
    BB7["Block 7\n0x8108f6\n0x8108fa"]
    BB8["Block 8\n0x8108fc\n0x810921"]
    BB9["Block 9\n0x810927\n0x81095b"]
    BB10["Block 10\n0x810966\n0x810966"]
    BB11["Block 11\n0x81095d\n0x810964"]
    BB12["Block 12\n0x810969\n0x81096b"]
    BB13["Block 13\n0x81096d\n0x810974"]
    BB14["Block 14\n0x810978\n0x8109ad"]
    BB15["Block 15\n0x8109b4\n0x8109b4"]
    BB16["Block 16\n0x8109af\n0x8109b2"]
    BB17["Block 17\n0x8109b7\n0x810a10"]
    BB18["Block 18\n0x810a15\n0x810a15"]
    BB19["Block 19\n0x810a15\n0x810a15"]
    BB20["Block 20\n0x810a17\n0x810a25"]
    BB21["Block 21\n0x810a37\n0x810a42"]
    BB22["Block 22\n0x810a27\n0x810a35"]
    BB23["Block 23\n0x810a48\n0x810a4f"]
    BB24["Block 24\n0x810a51\n0x810a55"]
    BB25["Block 25\n0x810a57\n0x810a57"]
    BB26["Block 26\n0x810a59\n0x810a61"]
    BB27["Block 27\n0x810a63\n0x810a68"]
    BB28["Block 28\n0x810a6c\n0x810a70"]
    BB29["Block 29\n0x810a72\n0x810a75"]
    BB30["Block 30\n0x810a77\n0x810a95"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB2
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB19
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB30
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB26
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x810830 | 0x81087e | 0 | 2 |
| 1 | 0x8108ab | 0x8108c7 | 1 | 2 |
| 2 | 0x8108c9 | 0x8108cd | 2 | 2 |
| 3 | 0x8108cf | 0x8108e5 | 2 | 2 |
| 4 | 0x8108eb | 0x8108ee | 2 | 2 |
| 5 | 0x810880 | 0x8108a9 | 1 | 1 |
| 6 | 0x8108f0 | 0x8108f4 | 3 | 2 |
| 7 | 0x8108f6 | 0x8108fa | 1 | 2 |
| 8 | 0x8108fc | 0x810921 | 2 | 1 |
| 9 | 0x810927 | 0x81095b | 2 | 2 |
| 10 | 0x810966 | 0x810966 | 1 | 1 |
| 11 | 0x81095d | 0x810964 | 1 | 1 |
| 12 | 0x810969 | 0x81096b | 2 | 2 |
| 13 | 0x81096d | 0x810974 | 1 | 1 |
| 14 | 0x810978 | 0x8109ad | 2 | 2 |
| 15 | 0x8109b4 | 0x8109b4 | 1 | 1 |
| 16 | 0x8109af | 0x8109b2 | 1 | 1 |
| 17 | 0x8109b7 | 0x810a10 | 2 | 1 |
| 18 | 0x810a15 | 0x810a15 | 2 | 2 |
| 19 | 0x810a15 | 0x810a15 | 1 | 1 |
| 20 | 0x810a17 | 0x810a25 | 1 | 2 |
| 21 | 0x810a37 | 0x810a42 | 1 | 1 |
| 22 | 0x810a27 | 0x810a35 | 1 | 1 |
| 23 | 0x810a48 | 0x810a4f | 3 | 2 |
| 24 | 0x810a51 | 0x810a55 | 1 | 2 |
| 25 | 0x810a57 | 0x810a57 | 2 | 1 |
| 26 | 0x810a59 | 0x810a61 | 2 | 2 |
| 27 | 0x810a63 | 0x810a68 | 1 | 1 |
| 28 | 0x810a6c | 0x810a70 | 2 | 2 |
| 29 | 0x810a72 | 0x810a75 | 1 | 2 |
| 30 | 0x810a77 | 0x810a95 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `apiStack_28` | local | 31 |
| `cStack_20` | local | 8 |
| `cVar7` | local | 4 |
| `iStack_2c` | local | 24 |
| `iStack_30` | local | 24 |
| `iStack_38` | local | 3 |
| `iVar2` | local | 6 |
| `iVar3` | local | 3 |
| `iVar5` | local | 8 |
| `iVar8` | local | 3 |
| `iVar9` | local | 11 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar11` | local | 6 |
| `piVar12` | local | 4 |
| `puVar13` | local | 3 |
| `uStack_34` | local | 25 |
| `uVar1` | local | 5 |
| `uVar10` | local | 2 |
| `uVar4` | local | 1 |
| `uVar6` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8026e0, 8) |
| call_arg | callee: (ram, 0x8027a0, 8) |
| call_arg | callee: (ram, 0x804250, 8) |
| call_arg | callee: (ram, 0x8026e0, 8) |
| call_arg | callee: (ram, 0x8027a0, 8) |
| call_arg | callee: (ram, 0x804250, 8) |
| call_arg | callee: (ram, 0x8026e0, 8) |
| call_arg | callee: (ram, 0x8027a0, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x8026e0, 8) |
| call_arg | callee: (ram, 0x8027a0, 8) |
| call_arg | callee: (ram, 0x80c600, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| call_arg | callee: (ram, 0x802a20, 8) |
| call_arg | callee: (ram, 0x802af0, 8) |
| call_arg | callee: (ram, 0x8042c0, 8) |
| call_arg | callee: (ram, 0x7fb230, 8) |
| call_arg | callee: (ram, 0x804290, 8) |
| call_arg | callee: (ram, 0x7f37c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x802740, 8) |
| call_arg | callee: (ram, 0x802740, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100002b2, 4) |
| global_write | addr: (unique, 0x15e00, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (register, 0x8, 4) |
| call_arg | callee: (ram, 0x7f38a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00810830["FUN_00810830"]
    FUN_00816290_caller["FUN_00816290"]
    FUN_00816290_caller --> FUN_00810830
    FUN_008026e0_callee["FUN_008026e0"]
    FUN_00810830 -->|"call"| FUN_008026e0_callee
    FUN_008027a0_callee["FUN_008027a0"]
    FUN_00810830 -->|"call"| FUN_008027a0_callee
    FUN_00804250_callee["FUN_00804250"]
    FUN_00810830 -->|"call"| FUN_00804250_callee
    FUN_008026e0_callee["FUN_008026e0"]
    FUN_00810830 -->|"call"| FUN_008026e0_callee
    FUN_008027a0_callee["FUN_008027a0"]
    FUN_00810830 -->|"call"| FUN_008027a0_callee
    FUN_00804250_callee["FUN_00804250"]
    FUN_00810830 -->|"call"| FUN_00804250_callee
    FUN_008026e0_callee["FUN_008026e0"]
    FUN_00810830 -->|"call"| FUN_008026e0_callee
    FUN_008027a0_callee["FUN_008027a0"]
    FUN_00810830 -->|"call"| FUN_008027a0_callee
    FUN_008026e0_callee["FUN_008026e0"]
    FUN_00810830 -->|"call"| FUN_008026e0_callee
    FUN_008027a0_callee["FUN_008027a0"]
    FUN_00810830 -->|"call"| FUN_008027a0_callee
    FUN_0080c600_callee["FUN_0080c600"]
    FUN_00810830 -->|"call"| FUN_0080c600_callee
    FUN_00802740_callee["FUN_00802740"]
    FUN_00810830 -->|"call"| FUN_00802740_callee
    FUN_00802a20_callee["FUN_00802a20"]
    FUN_00810830 -->|"call"| FUN_00802a20_callee
    FUN_00802af0_callee["FUN_00802af0"]
    FUN_00810830 -->|"call"| FUN_00802af0_callee
    FUN_008042c0_callee["FUN_008042c0"]
    FUN_00810830 -->|"call"| FUN_008042c0_callee
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_00810830 -->|"call"| FUN_007fb230_callee
    FUN_00804290_callee["FUN_00804290"]
    FUN_00810830 -->|"call"| FUN_00804290_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00816290` | `—` | `0x816290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008026e0` | `—` | `0x8026e0` | `0x81085b` | No | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x810867` | No | No |  |
| `FUN_00804250` | `—` | `0x804250` | `0x81086e` | No | No |  |
| `FUN_008026e0` | `—` | `0x8026e0` | `0x81088e` | No | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x810896` | No | No |  |
| `FUN_00804250` | `—` | `0x804250` | `0x8108a1` | No | No |  |
| `FUN_008026e0` | `—` | `0x8026e0` | `0x8108b3` | No | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x8108bb` | No | No |  |
| `FUN_008026e0` | `—` | `0x8026e0` | `0x810900` | No | No |  |
| `FUN_008027a0` | `—` | `0x8027a0` | `0x810908` | No | No |  |
| `FUN_0080c600` | `—` | `0x80c600` | `0x810913` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x810919` | No | No |  |
| `FUN_00802a20` | `—` | `0x802a20` | `0x810928` | No | No |  |
| `FUN_00802af0` | `—` | `0x802af0` | `0x81092f` | No | No |  |
| `FUN_008042c0` | `—` | `0x8042c0` | `0x81094b` | No | No |  |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x81098c` | No | No |  |
| `FUN_00804290` | `—` | `0x804290` | `0x810995` | No | No |  |
| `FUN_007f37c0` | `—` | `0x7f37c0` | `0x81099b` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x8109fa` | No | No |  |
| `FUN_00802740` | `—` | `0x802740` | `0x810a00` | No | No |  |
| `FUN_007f38a0` | `—` | `0x7f38a0` | `0x810a84` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8162da` | FUN_00816290 | — | UNCONDITIONAL_CALL | Yes | Yes |
