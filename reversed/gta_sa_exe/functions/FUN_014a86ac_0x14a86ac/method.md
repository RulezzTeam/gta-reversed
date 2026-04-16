# Function: `FUN_014a86ac`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14a86ac` |
| **Signature** | `undefined FUN_014a86ac(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x14a86ac\n0x14a86d8"]
    BB1["Block 1\n0x14a86e2\n0x14a86e6"]
    BB2["Block 2\n0x14a86f2\n0x14a8821"]
    BB3["Block 3\n0x14a882b\n0x14a8848"]
    BB4["Block 4\n0x14a890e\n0x14a891b"]
    BB5["Block 5\n0x14a884e\n0x14a8855"]
    BB6["Block 6\n0x14a887a\n0x14a887a"]
    BB7["Block 7\n0x14a8857\n0x14a8878"]
    BB8["Block 8\n0x14a8884\n0x14a890c"]
    BB9["Block 9\n0x14a8922\n0x14a8a22"]
    BB10["Block 10\n0x14a8a24\n0x14a8a39"]
    BB11["Block 11\n0x14a8a3c\n0x14a8a40"]
    BB12["Block 12\n0x14a8a42\n0x14a8a57"]
    BB13["Block 13\n0x14a8a5a\n0x14a8a5a"]
    BB14["Block 14\n0x14a86e8\n0x14a86ed"]
    BB15["Block 15\n0x14a8a5c\n0x14a8a5f"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB14
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14a86ac | 0x14a86d8 | 0 | 2 |
| 1 | 0x14a86e2 | 0x14a86e6 | 1 | 2 |
| 2 | 0x14a86f2 | 0x14a8821 | 1 | 2 |
| 3 | 0x14a882b | 0x14a8848 | 1 | 2 |
| 4 | 0x14a890e | 0x14a891b | 1 | 1 |
| 5 | 0x14a884e | 0x14a8855 | 1 | 2 |
| 6 | 0x14a887a | 0x14a887a | 1 | 1 |
| 7 | 0x14a8857 | 0x14a8878 | 1 | 1 |
| 8 | 0x14a8884 | 0x14a890c | 2 | 1 |
| 9 | 0x14a8922 | 0x14a8a22 | 2 | 2 |
| 10 | 0x14a8a24 | 0x14a8a39 | 1 | 1 |
| 11 | 0x14a8a3c | 0x14a8a40 | 2 | 2 |
| 12 | 0x14a8a42 | 0x14a8a57 | 1 | 1 |
| 13 | 0x14a8a5a | 0x14a8a5a | 2 | 1 |
| 14 | 0x14a86e8 | 0x14a86ed | 1 | 1 |
| 15 | 0x14a8a5c | 0x14a8a5f | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 19 |
| `iStack_1c` | local | 27 |
| `iStack_20` | local | 31 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `pvStack_14` | local | 25 |
| `pvStack_18` | local | 26 |
| `pvStack_348` | local | 28 |
| `pvStack_8` | local | 19 |
| `uStack_124` | local | 23 |
| `uStack_128` | local | 23 |
| `uStack_22c` | local | 5 |
| `uStack_230` | local | 5 |
| `uStack_238` | local | 26 |
| `uStack_24` | local | 26 |
| `uStack_33c` | local | 5 |
| `uStack_340` | local | 5 |
| `uStack_44c` | local | 8 |
| `uStack_450` | local | 8 |
| `uStack_554` | local | 20 |
| `uStack_558` | local | 20 |
| `uStack_560` | local | 11 |
| `uStack_664` | local | 20 |
| `uStack_668` | local | 20 |
| `uStack_c` | local | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | uint |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14a9b3c, 8) |
| call_arg | callee: (ram, 0x14b01ed, 8) |
| call_arg | callee: (ram, 0x14a264c, 8) |
| call_arg | callee: (ram, 0x14a264c, 8) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| call_arg | callee: (ram, 0x14aa29c, 8) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| call_arg | callee: (ram, 0x14a8a6c, 8) |
| call_arg | callee: (ram, 0x14b01ed, 8) |
| call_arg | callee: (ram, 0x14a8afc, 8) |
| call_arg | callee: (ram, 0x14b01ed, 8) |
| call_arg | callee: (ram, 0x14b03bc, 8) |
| call_arg | callee: (ram, 0x14b03bc, 8) |
| call_arg | callee: (ram, 0x14b01e8, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x14a264c, 8) |
| call_arg | callee: (ram, 0x14a264c, 8) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| call_arg | callee: (ram, 0x14aa29c, 8) |
| call_arg | callee: (ram, 0x14b025c, 8) |
| call_arg | callee: (ram, 0x14b01e8, 8) |
| call_arg | callee: (ram, 0x14b01e8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014a86ac["FUN_014a86ac"]
    FUN_014a25dc_caller["FUN_014a25dc"]
    FUN_014a25dc_caller --> FUN_014a86ac
    FUN_014a9b3c_callee["FUN_014a9b3c"]
    FUN_014a86ac -->|"call"| FUN_014a9b3c_callee
    operator_new_callee["operator_new"]
    FUN_014a86ac -->|"call"| operator_new_callee
    FUN_014a264c_callee["FUN_014a264c"]
    FUN_014a86ac -->|"call"| FUN_014a264c_callee
    FUN_014a264c_callee["FUN_014a264c"]
    FUN_014a86ac -->|"call"| FUN_014a264c_callee
    _memset_callee["_memset"]
    FUN_014a86ac -->|"call"| _memset_callee
    _memset_callee["_memset"]
    FUN_014a86ac -->|"call"| _memset_callee
    FUN_014aa29c_callee["FUN_014aa29c"]
    FUN_014a86ac -->|"call"| FUN_014aa29c_callee
    _memset_callee["_memset"]
    FUN_014a86ac -->|"call"| _memset_callee
    FUN_014a8a6c_callee["FUN_014a8a6c"]
    FUN_014a86ac -->|"call"| FUN_014a8a6c_callee
    operator_new_callee["operator_new"]
    FUN_014a86ac -->|"call"| operator_new_callee
    FUN_014a8afc_callee["FUN_014a8afc"]
    FUN_014a86ac -->|"call"| FUN_014a8afc_callee
    operator_new_callee["operator_new"]
    FUN_014a86ac -->|"call"| operator_new_callee
    FUN_014b03bc_callee["FUN_014b03bc"]
    FUN_014a86ac -->|"call"| FUN_014b03bc_callee
    FUN_014b03bc_callee["FUN_014b03bc"]
    FUN_014a86ac -->|"call"| FUN_014b03bc_callee
    _free_callee["_free"]
    FUN_014a86ac -->|"call"| _free_callee
    FUN_014a264c_callee["FUN_014a264c"]
    FUN_014a86ac -->|"call"| FUN_014a264c_callee
    FUN_014a264c_callee["FUN_014a264c"]
    FUN_014a86ac -->|"call"| FUN_014a264c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014a25dc` | `—` | `0x14a25dc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014a9b3c` | `—` | `0x14a9b3c` | `0x14a86c9` | No | No |  |
| `operator_new` | `—` | `0x14b01ed` | `0x14a86fc` | No | No |  |
| `FUN_014a264c` | `—` | `0x14a264c` | `0x14a8747` | No | No |  |
| `FUN_014a264c` | `—` | `0x14a264c` | `0x14a8775` | No | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14a87b3` | No | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14a87c9` | No | No |  |
| `FUN_014aa29c` | `—` | `0x14aa29c` | `0x14a87f4` | No | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14a880d` | No | No |  |
| `FUN_014a8a6c` | `—` | `0x14a8a6c` | `0x14a883e` | No | No |  |
| `operator_new` | `—` | `0x14b01ed` | `0x14a885e` | No | No |  |
| `FUN_014a8afc` | `—` | `0x14a8afc` | `0x14a8893` | No | No |  |
| `operator_new` | `—` | `0x14b01ed` | `0x14a88ab` | No | No |  |
| `FUN_014b03bc` | `—` | `0x14b03bc` | `0x14a88cc` | No | No |  |
| `FUN_014b03bc` | `—` | `0x14b03bc` | `0x14a88e9` | No | No |  |
| `_free` | `—` | `0x14b01e8` | `0x14a8904` | No | Yes | _free |
| `FUN_014a264c` | `—` | `0x14a264c` | `0x14a8948` | No | No |  |
| `FUN_014a264c` | `—` | `0x14a264c` | `0x14a8976` | No | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14a89b4` | No | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14a89ca` | No | No |  |
| `FUN_014aa29c` | `—` | `0x14aa29c` | `0x14a89f5` | No | No |  |
| `_memset` | `—` | `0x14b025c` | `0x14a8a0e` | No | No |  |
| `_free` | `—` | `0x14b01e8` | `0x14a8a34` | No | Yes | _free |
| `_free` | `—` | `0x14b01e8` | `0x14a8a52` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14a2610` | FUN_014a25dc | — | UNCONDITIONAL_CALL | Yes | Yes |
