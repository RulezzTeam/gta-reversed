# Function: `FUN_00e3cca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3cca0` |
| **Signature** | `undefined FUN_00e3cca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0xe3cca0\n0xe3ccad"]
    BB1["Block 1\n0xe3ccb6\n0xe3cccc"]
    BB2["Block 2\n0xe3ccd5\n0xe3cce6"]
    BB3["Block 3\n0xe3ccec\n0xe3cd1a"]
    BB4["Block 4\n0xe3cd20\n0xe3cda3"]
    BB5["Block 5\n0xe3ccce\n0xe3ccd0"]
    BB6["Block 6\n0xe3ccaf\n0xe3ccb1"]
    BB7["Block 7\n0xe3cda9\n0xe3cdac"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3cca0 | 0xe3ccad | 0 | 2 |
| 1 | 0xe3ccb6 | 0xe3cccc | 1 | 2 |
| 2 | 0xe3ccd5 | 0xe3cce6 | 1 | 2 |
| 3 | 0xe3ccec | 0xe3cd1a | 1 | 2 |
| 4 | 0xe3cd20 | 0xe3cda3 | 1 | 1 |
| 5 | 0xe3ccce | 0xe3ccd0 | 1 | 1 |
| 6 | 0xe3ccaf | 0xe3ccb1 | 1 | 1 |
| 7 | 0xe3cda9 | 0xe3cdac | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Dst` | local | 1 |
| `_Src` | local | 1 |
| `bStack_d` | local | 5 |
| `iVar2` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `uVar3` | local | 1 |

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
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (ram, 0x115cedd, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| call_arg | callee: (ram, 0x115ced8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3cca0["FUN_00e3cca0"]
    FUN_00e3c9d0_caller["FUN_00e3c9d0"]
    FUN_00e3c9d0_caller --> FUN_00e3cca0
    FUN_01243810_caller["FUN_01243810"]
    FUN_01243810_caller --> FUN_00e3cca0
    None_callee[""]
    FUN_00e3cca0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3cca0 --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    FUN_00e3cca0 -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    FUN_00e3cca0 -->|"call"| operator_new_callee
    None_callee[""]
    FUN_00e3cca0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00e3cca0 --->|"indirect"| None_callee
    _memcpy_callee["_memcpy"]
    FUN_00e3cca0 -->|"call"| _memcpy_callee
    None_callee[""]
    FUN_00e3cca0 --->|"indirect"| None_callee
    _memcmp_callee["_memcmp"]
    FUN_00e3cca0 -->|"call"| _memcmp_callee
    _free_callee["_free"]
    FUN_00e3cca0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_00e3cca0 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3c9d0` | `—` | `0xe3c9d0` |
| `FUN_01243810` | `—` | `0x1243810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3ccc2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3ccdd` | Yes | No |  |
| `operator_new` | `—` | `0x115cedd` | `0xe3ccf0` | No | Yes | operator_new |
| `operator_new` | `—` | `0x115cedd` | `0xe3cd05` | No | Yes | operator_new |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3cd28` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3cd3d` | Yes | No |  |
| `_memcpy` | `—` | `0x115b060` | `0xe3cd4b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0xe3cd63` | Yes | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0xe3cd72` | No | No |  |
| `_free` | `—` | `0x115ced8` | `0xe3cd8c` | No | Yes | _free |
| `_free` | `—` | `0x115ced8` | `0xe3cd9e` | No | Yes | _free |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3c9f3` | FUN_00e3c9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3ca06` | FUN_00e3c9d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243833` | FUN_01243810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243846` | FUN_01243810 | — | UNCONDITIONAL_CALL | Yes | Yes |
