# Function: `FUN_00e3cdb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3cdb0` |
| **Signature** | `undefined FUN_00e3cdb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0xe3cdb0\n0xe3cdbe"]
    BB1["Block 1\n0xe3cdc7\n0xe3cddd"]
    BB2["Block 2\n0xe3cde6\n0xe3ce06"]
    BB3["Block 3\n0xe3ce0f\n0xe3ce31"]
    BB4["Block 4\n0xe3ce3a\n0xe3ce60"]
    BB5["Block 5\n0xe3ce66\n0xe3ce7f"]
    BB6["Block 6\n0xe3ce85\n0xe3cf11"]
    BB7["Block 7\n0xe3cf14\n0xe3cf23"]
    BB8["Block 8\n0xe3ce33\n0xe3ce35"]
    BB9["Block 9\n0xe3ce08\n0xe3ce0a"]
    BB10["Block 10\n0xe3cddf\n0xe3cde1"]
    BB11["Block 11\n0xe3cdc0\n0xe3cdc2"]
    BB12["Block 12\n0xe3cf29\n0xe3cf2d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"fallthrough"| BB12
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3cdb0 | 0xe3cdbe | 0 | 2 |
| 1 | 0xe3cdc7 | 0xe3cddd | 1 | 2 |
| 2 | 0xe3cde6 | 0xe3ce06 | 1 | 2 |
| 3 | 0xe3ce0f | 0xe3ce31 | 1 | 2 |
| 4 | 0xe3ce3a | 0xe3ce60 | 1 | 2 |
| 5 | 0xe3ce66 | 0xe3ce7f | 1 | 2 |
| 6 | 0xe3ce85 | 0xe3cf11 | 1 | 1 |
| 7 | 0xe3cf14 | 0xe3cf23 | 2 | 1 |
| 8 | 0xe3ce33 | 0xe3ce35 | 1 | 1 |
| 9 | 0xe3ce08 | 0xe3ce0a | 1 | 1 |
| 10 | 0xe3cddf | 0xe3cde1 | 1 | 1 |
| 11 | 0xe3cdc0 | 0xe3cdc2 | 1 | 1 |
| 12 | 0xe3cf29 | 0xe3cf2d | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 1 |
| `_Size` | local | 1 |
| `_Src` | local | 1 |
| `bStack_11` | local | 8 |
| `iVar2` | local | 3 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3cdb0["FUN_00e3cdb0"]
    FUN_00e3c9d0_caller["FUN_00e3c9d0"]
    FUN_00e3c9d0_caller --> FUN_00e3cdb0
    None_callee[""]
    FUN_00e3cdb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3cdb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3cdb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3cdb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3cdb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3cdb0 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_00e3cdb0 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_00e3cdb0 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_00e3cdb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3cdb0 --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_00e3cdb0 -->|"call"| _memcpy_callee
    None_callee[""]
    FUN_00e3cdb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3cdb0 --->|"indirect"| None_callee
    _memcmp_callee["_memcmp"]
    FUN_00e3cdb0 -->|"call"| _memcmp_callee
    _free_callee["_free"]
    FUN_00e3cdb0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00e3cdb0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3c9d0` | `—` | `0xe3c9d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3cdd3` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3cdf6` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3ce02` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3ce1f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3ce2c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3ce42` | Yes | No |  |
| `operator_new` | `—` | `0x115cedd` | `0xe3ce4b` | No | Yes | operator_new |
| `operator_new` | `—` | `0x115cedd` | `0xe3ce6a` | No | Yes | operator_new |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3ce8d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3cea2` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xe3ceb0` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3cec8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3cee3` | Yes | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0xe3cef2` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0xe3cf0c` | No | Yes | _free |
| `_free` | `—` | `0x115ced8` | `0xe3cf1e` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3c9e0` | FUN_00e3c9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
