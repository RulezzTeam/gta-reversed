# Function: `FUN_00746740`

| Property | Value |
| -------- | ----- |
| **Address** | `0x746740` |
| **Signature** | `undefined FUN_00746740(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x746740\n0x74674a"]
    BB1["Block 1\n0x74674c\n0x74674f"]
    BB2["Block 2\n0x746752\n0x74675f"]
    BB3["Block 3\n0x746761\n0x746764"]
    BB4["Block 4\n0x746767\n0x746774"]
    BB5["Block 5\n0x746776\n0x746779"]
    BB6["Block 6\n0x74677c\n0x746789"]
    BB7["Block 7\n0x74678b\n0x74678e"]
    BB8["Block 8\n0x746791\n0x74679e"]
    BB9["Block 9\n0x7467a0\n0x7467a3"]
    BB10["Block 10\n0x7467a6\n0x7467ad"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x746740 | 0x74674a | 0 | 2 |
| 1 | 0x74674c | 0x74674f | 1 | 1 |
| 2 | 0x746752 | 0x74675f | 2 | 2 |
| 3 | 0x746761 | 0x746764 | 1 | 1 |
| 4 | 0x746767 | 0x746774 | 2 | 2 |
| 5 | 0x746776 | 0x746779 | 1 | 1 |
| 6 | 0x74677c | 0x746789 | 2 | 2 |
| 7 | 0x74678b | 0x74678e | 1 | 1 |
| 8 | 0x746791 | 0x74679e | 2 | 2 |
| 9 | 0x7467a0 | 0x7467a3 | 1 | 1 |
| 10 | 0x7467a6 | 0x7467ad | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00746740["FUN_00746740"]
    FUN_00748710_caller["FUN_00748710"]
    FUN_00748710_caller --> FUN_00746740
    None_callee[""]
    FUN_00746740 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746740 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746740 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746740 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00746740 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00748710` | `—` | `0x748710` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74674f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746764` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x746779` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74678e` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7467a3` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `ppv_00c920d4` | `0xc920d4` | .data | 70 |
| `DAT_00c920e4` | `0xc920e4` | .data | 19 |
| `DAT_00c920e0` | `0xc920e0` | .data | 53 |
| `DAT_00c920dc` | `0xc920dc` | .data | 2 |
| `DAT_00c920d8` | `0xc920d8` | .data | 36 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x748bd8` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x748c1c` | FUN_00748710 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc920dc` | — | FUN_00746740 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 5 | 0 |
