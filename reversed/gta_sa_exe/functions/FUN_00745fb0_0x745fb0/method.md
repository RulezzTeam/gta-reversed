# Function: `FUN_00745fb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x745fb0` |
| **Signature** | `undefined FUN_00745fb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x745fb0\n0x745fd3"]
    BB1["Block 1\n0x745fd3\n0x745fd3"]
    BB2["Block 2\n0x745fd5\n0x745ff6"]
    BB3["Block 3\n0x745ff8\n0x746000"]
    BB4["Block 4\n0x746013\n0x746013"]
    BB5["Block 5\n0x746002\n0x746005"]
    BB6["Block 6\n0x746007\n0x746011"]
    BB7["Block 7\n0x74601d\n0x74602b"]
    BB8["Block 8\n0x74602e\n0x74604c"]
    BB9["Block 9\n0x74604e\n0x746054"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB9
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB7
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x745fb0 | 0x745fd3 | 0 | 1 |
| 1 | 0x745fd3 | 0x745fd3 | 2 | 2 |
| 2 | 0x745fd5 | 0x745ff6 | 1 | 2 |
| 3 | 0x745ff8 | 0x746000 | 1 | 2 |
| 4 | 0x746013 | 0x746013 | 1 | 1 |
| 5 | 0x746002 | 0x746005 | 1 | 2 |
| 6 | 0x746007 | 0x746011 | 1 | 1 |
| 7 | 0x74601d | 0x74602b | 3 | 1 |
| 8 | 0x74602e | 0x74604c | 2 | 1 |
| 9 | 0x74604e | 0x746054 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `piStack_24` | local | 7 |
| `puStack_18` | local | 7 |
| `puStack_1c` | local | 7 |
| `puStack_20` | local | 7 |
| `puStack_28` | local | 9 |
| `puStack_2c` | local | 7 |
| `puStack_30` | local | 7 |
| `uStack_14` | local | 7 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00745fb0["FUN_00745fb0"]
    None_callee[""]
    FUN_00745fb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00745fb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00745fb0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00745fb0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x745fce` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x745fec` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74602b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746047` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c920dc` | `0xc920dc` | .data | 0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748441` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc920dc` | — | FUN_00745fb0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 3 | 0 |
