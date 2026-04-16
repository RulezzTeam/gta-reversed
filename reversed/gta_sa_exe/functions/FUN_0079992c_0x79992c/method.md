# Function: `FUN_0079992c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79992c` |
| **Signature** | `undefined FUN_0079992c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x79992c\n0x799935"]
    BB1["Block 1\n0x799937\n0x7999ef"]
    BB2["Block 2\n0x79993e\n0x799949"]
    BB3["Block 3\n0x799956\n0x799956"]
    BB4["Block 4\n0x79994b\n0x799954"]
    BB5["Block 5\n0x799958\n0x79995a"]
    BB6["Block 6\n0x7999ea\n0x7999ef"]
    BB7["Block 7\n0x799960\n0x79996e"]
    BB8["Block 8\n0x799994\n0x799997"]
    BB9["Block 9\n0x799970\n0x799973"]
    BB10["Block 10\n0x7999ab\n0x7999bd"]
    BB11["Block 11\n0x799985\n0x799992"]
    BB12["Block 12\n0x7999c0\n0x7999ca"]
    BB13["Block 13\n0x7999dc\n0x7999dc"]
    BB14["Block 14\n0x7999cc\n0x7999da"]
    BB15["Block 15\n0x7999de\n0x7999e0"]
    BB16["Block 16\n0x7999ed\n0x7999ef"]
    BB17["Block 17\n0x7999e2\n0x7999ef"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79992c | 0x799935 | 0 | 2 |
| 1 | 0x799937 | 0x7999ef | 1 | 0 |
| 2 | 0x79993e | 0x799949 | 1 | 2 |
| 3 | 0x799956 | 0x799956 | 1 | 1 |
| 4 | 0x79994b | 0x799954 | 1 | 1 |
| 5 | 0x799958 | 0x79995a | 2 | 2 |
| 6 | 0x7999ea | 0x7999ef | 1 | 0 |
| 7 | 0x799960 | 0x79996e | 1 | 2 |
| 8 | 0x799994 | 0x799997 | 1 | 2 |
| 9 | 0x799970 | 0x799973 | 1 | 2 |
| 10 | 0x7999ab | 0x7999bd | 1 | 1 |
| 11 | 0x799985 | 0x799992 | 2 | 1 |
| 12 | 0x7999c0 | 0x7999ca | 3 | 2 |
| 13 | 0x7999dc | 0x7999dc | 1 | 1 |
| 14 | 0x7999cc | 0x7999da | 1 | 1 |
| 15 | 0x7999de | 0x7999e0 | 2 | 2 |
| 16 | 0x7999ed | 0x7999ef | 1 | 0 |
| 17 | 0x7999e2 | 0x7999ef | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puVar2` | local | 3 |
| `pvVar1` | local | 2 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x782e1d, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7921dc, 8) |
| call_arg | callee: (ram, 0x7994a6, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x781fab, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079992c["FUN_0079992c"]
    FUN_0079aa6f_caller["FUN_0079aa6f"]
    FUN_0079aa6f_caller --> FUN_0079992c
    operator_new_callee["operator_new"]
    FUN_0079992c -->|"call"| operator_new_callee
    FUN_00782e1d_callee["FUN_00782e1d"]
    FUN_0079992c -->|"call"| FUN_00782e1d_callee
    FUN_007921dc_callee["FUN_007921dc"]
    FUN_0079992c -->|"call"| FUN_007921dc_callee
    FUN_007994a6_callee["FUN_007994a6"]
    FUN_0079992c -->|"call"| FUN_007994a6_callee
    operator_new_callee["operator_new"]
    FUN_0079992c -->|"call"| operator_new_callee
    FUN_00781fab_callee["FUN_00781fab"]
    FUN_0079992c -->|"call"| FUN_00781fab_callee
    None_callee[""]
    FUN_0079992c --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079aa6f` | `—` | `0x79aa6f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `—` | `0x82119a` | `0x799941` | No | No |  |
| `FUN_00782e1d` | `—` | `0x782e1d` | `0x79994d` | No | No |  |
| `FUN_007921dc` | `—` | `0x7921dc` | `0x79998a` | No | No |  |
| `FUN_007994a6` | `—` | `0x7994a6` | `0x7999b8` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x7999c2` | No | No |  |
| `FUN_00781fab` | `—` | `0x781fab` | `0x7999d5` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7999e8` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79b51c` | FUN_0079aa6f | — | UNCONDITIONAL_CALL | Yes | Yes |
