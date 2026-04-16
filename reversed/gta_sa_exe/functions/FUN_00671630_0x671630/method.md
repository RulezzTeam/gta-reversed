# Function: `FUN_00671630`

| Property | Value |
| -------- | ----- |
| **Address** | `0x671630` |
| **Signature** | `undefined FUN_00671630(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x671630\n0x671640"]
    BB1["Block 1\n0x671648\n0x671655"]
    BB2["Block 2\n0x671672\n0x67167f"]
    BB3["Block 3\n0x671696\n0x6716a3"]
    BB4["Block 4\n0x6716ba\n0x6716c7"]
    BB5["Block 5\n0x6716c9\n0x6716d4"]
    BB6["Block 6\n0x6716d6\n0x6716da"]
    BB7["Block 7\n0x6716f1\n0x671708"]
    BB8["Block 8\n0x67170a\n0x67170e"]
    BB9["Block 9\n0x671713\n0x67171e"]
    BB10["Block 10\n0x6716dc\n0x6716ee"]
    BB11["Block 11\n0x6716a5\n0x6716b7"]
    BB12["Block 12\n0x671681\n0x671693"]
    BB13["Block 13\n0x671657\n0x671664"]
    BB14["Block 14\n0x671666\n0x67166f"]
    BB15["Block 15\n0x671642\n0x671645"]
    BB0 -->|"branch false"| BB15
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB13
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB11
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x671630 | 0x671640 | 0 | 2 |
| 1 | 0x671648 | 0x671655 | 1 | 2 |
| 2 | 0x671672 | 0x67167f | 1 | 2 |
| 3 | 0x671696 | 0x6716a3 | 1 | 2 |
| 4 | 0x6716ba | 0x6716c7 | 1 | 2 |
| 5 | 0x6716c9 | 0x6716d4 | 1 | 2 |
| 6 | 0x6716d6 | 0x6716da | 1 | 2 |
| 7 | 0x6716f1 | 0x671708 | 3 | 2 |
| 8 | 0x67170a | 0x67170e | 1 | 1 |
| 9 | 0x671713 | 0x67171e | 2 | 0 |
| 10 | 0x6716dc | 0x6716ee | 1 | 0 |
| 11 | 0x6716a5 | 0x6716b7 | 1 | 0 |
| 12 | 0x671681 | 0x671693 | 1 | 0 |
| 13 | 0x671657 | 0x671664 | 1 | 2 |
| 14 | 0x671666 | 0x67166f | 1 | 0 |
| 15 | 0x671642 | 0x671645 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x669090, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x669090, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x669090, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x668fe0, 8) |
| call_arg | callee: (ram, 0x66e150, 8) |
| call_arg | callee: (ram, 0x669090, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00671630["FUN_00671630"]
    None_callee[""]
    FUN_00671630 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00671630 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00671630 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00671630 --->|"indirect"| None_callee
    FUN_00669090_callee["FUN_00669090"]
    FUN_00671630 -->|"call"| FUN_00669090_callee
    None_callee[""]
    FUN_00671630 --->|"indirect"| None_callee
    FUN_00669090_callee["FUN_00669090"]
    FUN_00671630 -->|"call"| FUN_00669090_callee
    None_callee[""]
    FUN_00671630 --->|"indirect"| None_callee
    FUN_00669090_callee["FUN_00669090"]
    FUN_00671630 -->|"call"| FUN_00669090_callee
    FUN_00668fe0_callee["FUN_00668fe0"]
    FUN_00671630 -->|"call"| FUN_00668fe0_callee
    FUN_0066e150_callee["FUN_0066e150"]
    FUN_00671630 -->|"call"| FUN_0066e150_callee
    FUN_00669090_callee["FUN_00669090"]
    FUN_00671630 -->|"call"| FUN_00669090_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x671638` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67164d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67166b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x671677` | Yes | No |  |
| `FUN_00669090` | `—` | `0x669090` | `0x67168d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x67169b` | Yes | No |  |
| `FUN_00669090` | `—` | `0x669090` | `0x6716b1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6716bf` | Yes | No |  |
| `FUN_00669090` | `—` | `0x669090` | `0x6716e8` | No | No |  |
| `FUN_00668fe0` | `—` | `0x668fe0` | `0x6716fb` | No | No |  |
| `FUN_0066e150` | `—` | `0x66e150` | `0x67170e` | No | No |  |
| `FUN_00669090` | `—` | `0x669090` | `0x671717` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870098` | — | — | DATA | No | Yes |
