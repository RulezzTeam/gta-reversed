# Function: `FUN_007fb5f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7fb5f0` |
| **Signature** | `undefined FUN_007fb5f0(void)` |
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
    BB0["Block 0\n0x7fb5f0\n0x7fb5f7"]
    BB1["Block 1\n0x7fb5f9\n0x7fb602"]
    BB2["Block 2\n0x7fb60c\n0x7fb613"]
    BB3["Block 3\n0x7fb615\n0x7fb61c"]
    BB4["Block 4\n0x7fb61e\n0x7fb624"]
    BB5["Block 5\n0x7fb62e\n0x7fb635"]
    BB6["Block 6\n0x7fb637\n0x7fb63d"]
    BB7["Block 7\n0x7fb647\n0x7fb647"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7fb5f0 | 0x7fb5f7 | 0 | 2 |
| 1 | 0x7fb5f9 | 0x7fb602 | 1 | 1 |
| 2 | 0x7fb60c | 0x7fb613 | 2 | 2 |
| 3 | 0x7fb615 | 0x7fb61c | 1 | 2 |
| 4 | 0x7fb61e | 0x7fb624 | 1 | 1 |
| 5 | 0x7fb62e | 0x7fb635 | 3 | 2 |
| 6 | 0x7fb637 | 0x7fb63d | 1 | 1 |
| 7 | 0x7fb647 | 0x7fb647 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fac10, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007fb5f0["FUN_007fb5f0"]
    FUN_007f7f70_caller["FUN_007f7f70"]
    FUN_007f7f70_caller --> FUN_007fb5f0
    FUN_007f7100_caller["FUN_007f7100"]
    FUN_007f7100_caller --> FUN_007fb5f0
    FUN_007fac10_callee["FUN_007fac10"]
    FUN_007fb5f0 -->|"call"| FUN_007fac10_callee
    None_callee[""]
    FUN_007fb5f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007fb5f0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f7f70` | `—` | `0x7f7f70` |
| `FUN_007f7100` | `—` | `0x7f7100` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fac10` | `—` | `0x7fac10` | `0x7fb5fa` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fb621` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7fb63a` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c980f0` | `0xc980f0` | .data | 32 |
| `DAT_00c980e8` | `0xc980e8` | .data | 16 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f8139` | FUN_007f7f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f72ba` | FUN_007f7100 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc980f4` | — | FUN_007fb5f0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
