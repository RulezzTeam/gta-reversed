# Function: `FUN_008306fa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8306fa` |
| **Signature** | `undefined FUN_008306fa(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x8306fa\n0x830704"]
    BB1["Block 1\n0x830705\n0x83071e"]
    BB2["Block 2\n0x830745\n0x830749"]
    BB3["Block 3\n0x8307a6\n0x8307a9"]
    BB4["Block 4\n0x83074b\n0x83074d"]
    BB5["Block 5\n0x83079c\n0x8307a4"]
    BB6["Block 6\n0x83074f\n0x830752"]
    BB7["Block 7\n0x830792\n0x83079a"]
    BB8["Block 8\n0x830754\n0x830757"]
    BB9["Block 9\n0x830788\n0x830790"]
    BB10["Block 10\n0x830759\n0x83075f"]
    BB11["Block 11\n0x83077d\n0x830786"]
    BB12["Block 12\n0x830761\n0x830762"]
    BB13["Block 13\n0x830772\n0x83077b"]
    BB14["Block 14\n0x830764\n0x830766"]
    BB15["Block 15\n0x830768\n0x830770"]
    BB16["Block 16\n0x8307ae\n0x8307b0"]
    BB17["Block 17\n0x8307b6\n0x8307b9"]
    BB18["Block 18\n0x83073e\n0x8307d8"]
    BB19["Block 19\n0x830720\n0x830720"]
    BB20["Block 20\n0x830727\n0x830727"]
    BB21["Block 21\n0x830722\n0x830725"]
    BB22["Block 22\n0x83072a\n0x83072c"]
    BB23["Block 23\n0x83072e\n0x830742"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB16
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB16
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB16
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB16
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB23
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB23
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB23
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8306fa | 0x830704 | 0 | 1 |
| 1 | 0x830705 | 0x83071e | 2 | 2 |
| 2 | 0x830745 | 0x830749 | 1 | 2 |
| 3 | 0x8307a6 | 0x8307a9 | 1 | 1 |
| 4 | 0x83074b | 0x83074d | 1 | 2 |
| 5 | 0x83079c | 0x8307a4 | 1 | 1 |
| 6 | 0x83074f | 0x830752 | 1 | 2 |
| 7 | 0x830792 | 0x83079a | 1 | 1 |
| 8 | 0x830754 | 0x830757 | 1 | 2 |
| 9 | 0x830788 | 0x830790 | 1 | 1 |
| 10 | 0x830759 | 0x83075f | 1 | 2 |
| 11 | 0x83077d | 0x830786 | 1 | 1 |
| 12 | 0x830761 | 0x830762 | 1 | 2 |
| 13 | 0x830772 | 0x83077b | 1 | 1 |
| 14 | 0x830764 | 0x830766 | 1 | 2 |
| 15 | 0x830768 | 0x830770 | 1 | 1 |
| 16 | 0x8307ae | 0x8307b0 | 7 | 2 |
| 17 | 0x8307b6 | 0x8307b9 | 1 | 2 |
| 18 | 0x83073e | 0x8307d8 | 1 | 0 |
| 19 | 0x830720 | 0x830720 | 1 | 2 |
| 20 | 0x830727 | 0x830727 | 1 | 1 |
| 21 | 0x830722 | 0x830725 | 1 | 1 |
| 22 | 0x83072a | 0x83072c | 2 | 2 |
| 23 | 0x83072e | 0x830742 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Source` | local | 8 |
| `iVar1` | local | 1 |
| `iVar2` | local | 5 |
| `iVar3` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | char * |
| parameter | param_4 | int |
| parameter | param_1 | uint |
| parameter | param_2 | typedef LCTYPE DWORD |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858054, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x7400, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_008306fa["FUN_008306fa"]
    None_callee[""]
    FUN_008306fa -->|"call"| None_callee
    _strncpy_callee["_strncpy"]
    FUN_008306fa -->|"call"| _strncpy_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858054` | `—` | `0x858054` | `0x830738` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x8307c8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x830d64` | ___get_qualified_locale | — | DATA | No | Yes |
