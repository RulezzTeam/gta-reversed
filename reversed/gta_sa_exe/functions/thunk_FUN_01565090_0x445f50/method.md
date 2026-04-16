# Function: `thunk_FUN_01565090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x445f50` |
| **Signature** | `undefined thunk_FUN_01565090(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01565090` @ `0x1565090` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x445f50\n0x156509f"]
    BB1["Block 1\n0x15650a1\n0x15650b0"]
    BB2["Block 2\n0x15650b6\n0x15650b6"]
    BB3["Block 3\n0x15650b2\n0x15650b4"]
    BB4["Block 4\n0x15650b8\n0x15650bb"]
    BB5["Block 5\n0x15650bd\n0x15650c6"]
    BB6["Block 6\n0x15650c8\n0x15650c8"]
    BB7["Block 7\n0x15650cd\n0x15650d0"]
    BB8["Block 8\n0x15650d6\n0x15650d9"]
    BB9["Block 9\n0x15650db\n0x15650e1"]
    BB10["Block 10\n0x15650e3\n0x15650ee"]
    BB11["Block 11\n0x15650f0\n0x156510c"]
    BB12["Block 12\n0x156510f\n0x156510f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x445f50 | 0x156509f | 0 | 2 |
| 1 | 0x15650a1 | 0x15650b0 | 1 | 2 |
| 2 | 0x15650b6 | 0x15650b6 | 2 | 1 |
| 3 | 0x15650b2 | 0x15650b4 | 1 | 1 |
| 4 | 0x15650b8 | 0x15650bb | 2 | 2 |
| 5 | 0x15650bd | 0x15650c6 | 1 | 2 |
| 6 | 0x15650c8 | 0x15650c8 | 1 | 1 |
| 7 | 0x15650cd | 0x15650d0 | 2 | 1 |
| 8 | 0x15650d6 | 0x15650d9 | 2 | 2 |
| 9 | 0x15650db | 0x15650e1 | 1 | 2 |
| 10 | 0x15650e3 | 0x15650ee | 1 | 2 |
| 11 | 0x15650f0 | 0x156510c | 1 | 1 |
| 12 | 0x156510f | 0x156510f | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `param_1` | param | 4 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x11, 4) |
| call_arg | callee: (const, 0x12, 4) |
| call_arg | callee: (ram, 0x55c180, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01565090["thunk_FUN_01565090"]
    FUN_00446610_caller["FUN_00446610"]
    FUN_00446610_caller --> thunk_FUN_01565090
    None_callee[""]
    thunk_FUN_01565090 -->|"call"| None_callee
    None_callee[""]
    thunk_FUN_01565090 -->|"call"| None_callee
    FUN_0055c180_callee["FUN_0055c180"]
    thunk_FUN_01565090 -->|"call"| FUN_0055c180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446610` | `—` | `0x446610` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x11, 4)` | `—` | `(const, 0x11, 4)` | `0x15650ff` | No | No |  |
| `(const, 0x12, 4)` | `—` | `(const, 0x12, 4)` | `0x15650ff` | No | No |  |
| `FUN_0055c180` | `—` | `0x55c180` | `0x1565107` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_0096ab8c` | `0x96ab8c` | .data | 8 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446b87` | FUN_00446610 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1565090` | FUN_01565090 | thunk_FUN_01565090 | — | UNCONDITIONAL_JUMP | No | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
