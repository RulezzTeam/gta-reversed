# Function: `FUN_01095730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1095730` |
| **Signature** | `undefined FUN_01095730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x1095730\n0x10957ba"]
    BB1["Block 1\n0x10957df\n0x1095801"]
    BB2["Block 2\n0x1095807\n0x109580b"]
    BB3["Block 3\n0x1095811\n0x109583d"]
    BB4["Block 4\n0x109583f\n0x109583f"]
    BB5["Block 5\n0x1095846\n0x109584f"]
    BB6["Block 6\n0x1095851\n0x1095885"]
    BB7["Block 7\n0x1095887\n0x1095887"]
    BB8["Block 8\n0x109588e\n0x10958a6"]
    BB9["Block 9\n0x10958a8\n0x10958a8"]
    BB10["Block 10\n0x10958af\n0x10958b8"]
    BB11["Block 11\n0x10958ba\n0x10958fd"]
    BB12["Block 12\n0x1095903\n0x1095950"]
    BB13["Block 13\n0x1095961\n0x1095961"]
    BB14["Block 14\n0x1095952\n0x109595f"]
    BB15["Block 15\n0x10957bc\n0x10957da"]
    BB16["Block 16\n0x1095966\n0x1095969"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1095730 | 0x10957ba | 0 | 2 |
| 1 | 0x10957df | 0x1095801 | 1 | 2 |
| 2 | 0x1095807 | 0x109580b | 1 | 2 |
| 3 | 0x1095811 | 0x109583d | 1 | 2 |
| 4 | 0x109583f | 0x109583f | 1 | 1 |
| 5 | 0x1095846 | 0x109584f | 2 | 2 |
| 6 | 0x1095851 | 0x1095885 | 1 | 2 |
| 7 | 0x1095887 | 0x1095887 | 1 | 1 |
| 8 | 0x109588e | 0x10958a6 | 2 | 2 |
| 9 | 0x10958a8 | 0x10958a8 | 1 | 1 |
| 10 | 0x10958af | 0x10958b8 | 3 | 2 |
| 11 | 0x10958ba | 0x10958fd | 1 | 1 |
| 12 | 0x1095903 | 0x1095950 | 4 | 2 |
| 13 | 0x1095961 | 0x1095961 | 1 | 1 |
| 14 | 0x1095952 | 0x109595f | 1 | 1 |
| 15 | 0x10957bc | 0x10957da | 1 | 1 |
| 16 | 0x1095966 | 0x1095969 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_c` | local | 15 |
| `cStack_1e5` | local | 20 |
| `iStack_1d8` | local | 18 |
| `iStack_9f0` | local | 6 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_1e0` | local | 16 |
| `uStack_1e4` | local | 14 |
| `uStack_50` | local | 15 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined1 * |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x115c5b0, 8) |
| call_arg | callee: (ram, 0x115ae00, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x1097150, 8) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01095730["FUN_01095730"]
    None_callee[""]
    FUN_01095730 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01095730 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01095730 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01095730 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01095730 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01095730 --->|"indirect"| None_callee
    None_callee[""]
    FUN_01095730 --->|"indirect"| None_callee
    _memcmp_callee["_memcmp"]
    FUN_01095730 -->|"call"| _memcmp_callee
    _memset_callee["_memset"]
    FUN_01095730 -->|"call"| _memset_callee
    _memcpy_callee["_memcpy"]
    FUN_01095730 -->|"call"| _memcpy_callee
    None_callee[""]
    FUN_01095730 --->|"indirect"| None_callee
    FUN_01097150_callee["FUN_01097150"]
    FUN_01095730 -->|"call"| FUN_01097150_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x109576c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1095787` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x10957aa` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x10957d1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x10957f1` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x109582d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1095875` | Yes | No |  |
| `_memcmp` | `—` | `0x115c5b0` | `0x109589c` | No | No |  |
| `_memset` | `—` | `0x115ae00` | `0x10958d4` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x10958ef` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x1095918` | Yes | No |  |
| `FUN_01097150` | `—` | `0x1097150` | `0x109593e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x153fb8c` | — | — | DATA | No | Yes |
