# Function: `FUN_007aaa7b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7aaa7b` |
| **Signature** | `undefined FUN_007aaa7b(void)` |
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
    BB0["Block 0\n0x7aaa7b\n0x7aaa9b"]
    BB1["Block 1\n0x7aaac3\n0x7aaac9"]
    BB2["Block 2\n0x7aaacb\n0x7aaad5"]
    BB3["Block 3\n0x7aaadb\n0x7aaae4"]
    BB4["Block 4\n0x7aaaed\n0x7aaaf8"]
    BB5["Block 5\n0x7aaafa\n0x7aab0f"]
    BB6["Block 6\n0x7aab11\n0x7aab23"]
    BB7["Block 7\n0x7aab25\n0x7aab39"]
    BB8["Block 8\n0x7aab3b\n0x7aab4d"]
    BB9["Block 9\n0x7aab4f\n0x7aab58"]
    BB10["Block 10\n0x7aab5a\n0x7aab63"]
    BB11["Block 11\n0x7aab65\n0x7aab6e"]
    BB12["Block 12\n0x7aaae6\n0x7aaae8"]
    BB13["Block 13\n0x7aaa9d\n0x7aaabe"]
    BB14["Block 14\n0x7aab71\n0x7aab74"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB13
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB14
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB12
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB14
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7aaa7b | 0x7aaa9b | 0 | 2 |
| 1 | 0x7aaac3 | 0x7aaac9 | 1 | 2 |
| 2 | 0x7aaacb | 0x7aaad5 | 1 | 2 |
| 3 | 0x7aaadb | 0x7aaae4 | 2 | 2 |
| 4 | 0x7aaaed | 0x7aaaf8 | 1 | 2 |
| 5 | 0x7aaafa | 0x7aab0f | 1 | 2 |
| 6 | 0x7aab11 | 0x7aab23 | 1 | 2 |
| 7 | 0x7aab25 | 0x7aab39 | 1 | 2 |
| 8 | 0x7aab3b | 0x7aab4d | 1 | 2 |
| 9 | 0x7aab4f | 0x7aab58 | 1 | 2 |
| 10 | 0x7aab5a | 0x7aab63 | 1 | 2 |
| 11 | 0x7aab65 | 0x7aab6e | 1 | 1 |
| 12 | 0x7aaae6 | 0x7aaae8 | 1 | 1 |
| 13 | 0x7aaa9d | 0x7aaabe | 1 | 1 |
| 14 | 0x7aab71 | 0x7aab74 | 11 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 13 |
| `in_ECX` | local | 1 |
| `param_1` | param | 11 |
| `uStack_10` | local | 7 |
| `uStack_8` | local | 7 |
| `uStack_c` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7899a1, 8) |
| call_arg | callee: (ram, 0x7aaa7b, 8) |
| call_arg | callee: (ram, 0x7b3be1, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7affb1, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007aaa7b["FUN_007aaa7b"]
    FUN_007aaa7b_caller["FUN_007aaa7b"]
    FUN_007aaa7b_caller --> FUN_007aaa7b
    FUN_007ab787_caller["FUN_007ab787"]
    FUN_007ab787_caller --> FUN_007aaa7b
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007aaa7b -->|"call"| FUN_007899a1_callee
    FUN_007aaa7b_callee["FUN_007aaa7b"]
    FUN_007aaa7b -->|"call"| FUN_007aaa7b_callee
    FUN_007b3be1_callee["FUN_007b3be1"]
    FUN_007aaa7b -->|"call"| FUN_007b3be1_callee
    None_callee[""]
    FUN_007aaa7b --->|"indirect"| None_callee
    None_callee[""]
    FUN_007aaa7b --->|"indirect"| None_callee
    None_callee[""]
    FUN_007aaa7b --->|"indirect"| None_callee
    None_callee[""]
    FUN_007aaa7b --->|"indirect"| None_callee
    None_callee[""]
    FUN_007aaa7b --->|"indirect"| None_callee
    FUN_007affb1_callee["FUN_007affb1"]
    FUN_007aaa7b -->|"call"| FUN_007affb1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007aaa7b` | `—` | `0x7aaa7b` |
| `FUN_007ab787` | `—` | `0x7ab787` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7aaab1` | No | No |  |
| `FUN_007aaa7b` | `—` | `0x7aaa7b` | `0x7aaace` | No | No |  |
| `FUN_007b3be1` | `—` | `0x7b3be1` | `0x7aaaf1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7aab0a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7aab1e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7aab34` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7aab48` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7aab53` | Yes | No |  |
| `FUN_007affb1` | `—` | `0x7affb1` | `0x7aab5c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7aaace` | FUN_007aaa7b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ab7b1` | FUN_007ab787 | — | UNCONDITIONAL_CALL | Yes | Yes |
