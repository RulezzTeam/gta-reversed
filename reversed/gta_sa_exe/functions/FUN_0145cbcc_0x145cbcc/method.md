# Function: `FUN_0145cbcc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145cbcc` |
| **Signature** | `undefined FUN_0145cbcc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x145cbcc\n0x145cbff"]
    BB1["Block 1\n0x145cc05\n0x145cc05"]
    BB2["Block 2\n0x145cc05\n0x145cc05"]
    BB3["Block 3\n0x145cc07\n0x145cc1c"]
    BB4["Block 4\n0x145cc23\n0x145cc40"]
    BB5["Block 5\n0x145cc52\n0x145cc66"]
    BB6["Block 6\n0x145ce77\n0x145ce89"]
    BB7["Block 7\n0x145cf63\n0x145cfe2"]
    BB8["Block 8\n0x145ce8f\n0x145cf5e"]
    BB9["Block 9\n0x145cc6c\n0x145cc87"]
    BB10["Block 10\n0x145cc95\n0x145cca3"]
    BB11["Block 11\n0x145cc89\n0x145cc93"]
    BB12["Block 12\n0x145cca9\n0x145ccc9"]
    BB13["Block 13\n0x145cccb\n0x145ccd9"]
    BB14["Block 14\n0x145ccdf\n0x145cdea"]
    BB15["Block 15\n0x145cdec\n0x145ce31"]
    BB16["Block 16\n0x145ce36\n0x145ce72"]
    BB17["Block 17\n0x145cc42\n0x145cc4d"]
    BB18["Block 18\n0x145cfe5\n0x145cff5"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB17
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB18
    BB8 -->|"fallthrough"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145cbcc | 0x145cbff | 0 | 1 |
| 1 | 0x145cc05 | 0x145cc05 | 2 | 2 |
| 2 | 0x145cc05 | 0x145cc05 | 1 | 1 |
| 3 | 0x145cc07 | 0x145cc1c | 1 | 2 |
| 4 | 0x145cc23 | 0x145cc40 | 1 | 2 |
| 5 | 0x145cc52 | 0x145cc66 | 1 | 2 |
| 6 | 0x145ce77 | 0x145ce89 | 1 | 2 |
| 7 | 0x145cf63 | 0x145cfe2 | 1 | 1 |
| 8 | 0x145ce8f | 0x145cf5e | 1 | 1 |
| 9 | 0x145cc6c | 0x145cc87 | 1 | 2 |
| 10 | 0x145cc95 | 0x145cca3 | 1 | 1 |
| 11 | 0x145cc89 | 0x145cc93 | 1 | 1 |
| 12 | 0x145cca9 | 0x145ccc9 | 2 | 2 |
| 13 | 0x145cccb | 0x145ccd9 | 1 | 1 |
| 14 | 0x145ccdf | 0x145cdea | 2 | 2 |
| 15 | 0x145cdec | 0x145ce31 | 1 | 1 |
| 16 | 0x145ce36 | 0x145ce72 | 2 | 1 |
| 17 | 0x145cc42 | 0x145cc4d | 1 | 1 |
| 18 | 0x145cfe5 | 0x145cff5 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar3` | local | 10 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `puStack_c` | local | 25 |
| `puVar4` | local | 3 |
| `pvStack_10` | local | 27 |
| `uStack_418` | local | 3 |
| `uStack_42c` | local | 4 |
| `uStack_8` | local | 29 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x145c9dc, 8) |
| call_arg | callee: (ram, 0x145ca1c, 8) |
| call_arg | callee: (ram, 0x145cbac, 8) |
| call_arg | callee: (ram, 0x145cffc, 8) |
| call_arg | callee: (ram, 0x145ca1c, 8) |
| call_arg | callee: (ram, 0x145cbac, 8) |
| call_arg | callee: (ram, 0x145ca1c, 8) |
| call_arg | callee: (ram, 0x145ca1c, 8) |
| call_arg | callee: (ram, 0x145d05c, 8) |
| call_arg | callee: (ram, 0x145d1bc, 8) |
| call_arg | callee: (ram, 0x145cb5c, 8) |
| call_arg | callee: (ram, 0x145d1bc, 8) |
| call_arg | callee: (ram, 0x145ca1c, 8) |
| call_arg | callee: (ram, 0x145b41c, 8) |
| call_arg | callee: (ram, 0x145b44c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x145d1bc, 8) |
| call_arg | callee: (ram, 0x145cb5c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x145d1ec, 8) |
| call_arg | callee: (ram, 0x145d1bc, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x145d21c, 8) |
| call_arg | callee: (ram, 0x145d1ec, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0145cbcc["FUN_0145cbcc"]
    FUN_0145ca5c_caller["FUN_0145ca5c"]
    FUN_0145ca5c_caller --> FUN_0145cbcc
    FUN_0145c9dc_callee["FUN_0145c9dc"]
    FUN_0145cbcc -->|"call"| FUN_0145c9dc_callee
    FUN_0145ca1c_callee["FUN_0145ca1c"]
    FUN_0145cbcc -->|"call"| FUN_0145ca1c_callee
    FUN_0145cbac_callee["FUN_0145cbac"]
    FUN_0145cbcc -->|"call"| FUN_0145cbac_callee
    FUN_0145cffc_callee["FUN_0145cffc"]
    FUN_0145cbcc -->|"call"| FUN_0145cffc_callee
    FUN_0145ca1c_callee["FUN_0145ca1c"]
    FUN_0145cbcc -->|"call"| FUN_0145ca1c_callee
    FUN_0145cbac_callee["FUN_0145cbac"]
    FUN_0145cbcc -->|"call"| FUN_0145cbac_callee
    FUN_0145ca1c_callee["FUN_0145ca1c"]
    FUN_0145cbcc -->|"call"| FUN_0145ca1c_callee
    FUN_0145ca1c_callee["FUN_0145ca1c"]
    FUN_0145cbcc -->|"call"| FUN_0145ca1c_callee
    FUN_0145d05c_callee["FUN_0145d05c"]
    FUN_0145cbcc -->|"call"| FUN_0145d05c_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_0145cbcc -->|"call"| DoMessageBox_callee
    FUN_0145cb5c_callee["FUN_0145cb5c"]
    FUN_0145cbcc -->|"call"| FUN_0145cb5c_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_0145cbcc -->|"call"| DoMessageBox_callee
    FUN_0145ca1c_callee["FUN_0145ca1c"]
    FUN_0145cbcc -->|"call"| FUN_0145ca1c_callee
    FUN_0145b41c_callee["FUN_0145b41c"]
    FUN_0145cbcc -->|"call"| FUN_0145b41c_callee
    deallocate_callee["deallocate"]
    FUN_0145cbcc -->|"call"| deallocate_callee
    DoMessageBox_callee["DoMessageBox"]
    FUN_0145cbcc -->|"call"| DoMessageBox_callee
    FUN_0145cb5c_callee["FUN_0145cb5c"]
    FUN_0145cbcc -->|"call"| FUN_0145cb5c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145ca5c` | `—` | `0x145ca5c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145c9dc` | `—` | `0x145c9dc` | `0x145cc0d` | No | No |  |
| `FUN_0145ca1c` | `—` | `0x145ca1c` | `0x145cc29` | No | No |  |
| `FUN_0145cbac` | `—` | `0x145cbac` | `0x145cc36` | No | No |  |
| `FUN_0145cffc` | `—` | `0x145cffc` | `0x145cc48` | No | No |  |
| `FUN_0145ca1c` | `—` | `0x145ca1c` | `0x145cc58` | No | No |  |
| `FUN_0145cbac` | `—` | `0x145cbac` | `0x145cc7a` | No | No |  |
| `FUN_0145ca1c` | `—` | `0x145ca1c` | `0x145ccbb` | No | No |  |
| `FUN_0145ca1c` | `—` | `0x145ca1c` | `0x145ccd1` | No | No |  |
| `FUN_0145d05c` | `—` | `0x145d05c` | `0x145ccec` | No | No |  |
| `DoMessageBox` | `—` | `0x145d1bc` | `0x145cd25` | No | No |  |
| `FUN_0145cb5c` | `—` | `0x145cb5c` | `0x145cd54` | No | No |  |
| `DoMessageBox` | `—` | `0x145d1bc` | `0x145cd86` | No | No |  |
| `FUN_0145ca1c` | `—` | `0x145ca1c` | `0x145cdd5` | No | No |  |
| `FUN_0145b41c` | `—` | `0x145b41c` | `0x145ce06` | No | No |  |
| `deallocate` | `—` | `0x145b44c` | `0x145ce31` | No | No |  |
| `DoMessageBox` | `—` | `0x145d1bc` | `0x145cead` | No | No |  |
| `FUN_0145cb5c` | `—` | `0x145cb5c` | `0x145cee5` | No | No |  |
| `FUN_0145d1ec` | `—` | `0x145d1ec` | `0x145cf56` | No | No |  |
| `DoMessageBox` | `—` | `0x145d1bc` | `0x145cf98` | No | No |  |
| `FUN_0145d21c` | `—` | `0x145d21c` | `0x145cfc0` | No | No |  |
| `FUN_0145d1ec` | `—` | `0x145d1ec` | `0x145cfdd` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145caa5` | FUN_0145ca5c | — | UNCONDITIONAL_CALL | Yes | Yes |
