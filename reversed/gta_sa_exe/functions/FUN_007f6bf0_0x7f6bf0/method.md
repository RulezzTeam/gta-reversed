# Function: `FUN_007f6bf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6bf0` |
| **Signature** | `undefined FUN_007f6bf0(void)` |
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
    BB0["Block 0\n0x7f6bf0\n0x7f6c1f"]
    BB1["Block 1\n0x7f6c23\n0x7f6c4b"]
    BB2["Block 2\n0x7f6c4d\n0x7f6c4d"]
    BB3["Block 3\n0x7f6c52\n0x7f6c5a"]
    BB4["Block 4\n0x7f6c5c\n0x7f6c87"]
    BB5["Block 5\n0x7f6c89\n0x7f6c9b"]
    BB6["Block 6\n0x7f6c9d\n0x7f6c9d"]
    BB7["Block 7\n0x7f6ca2\n0x7f6ca3"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6bf0 | 0x7f6c1f | 0 | 1 |
| 1 | 0x7f6c23 | 0x7f6c4b | 2 | 2 |
| 2 | 0x7f6c4d | 0x7f6c4d | 1 | 1 |
| 3 | 0x7f6c52 | 0x7f6c5a | 2 | 2 |
| 4 | 0x7f6c5c | 0x7f6c87 | 1 | 2 |
| 5 | 0x7f6c89 | 0x7f6c9b | 1 | 2 |
| 6 | 0x7f6c9d | 0x7f6c9d | 1 | 1 |
| 7 | 0x7f6ca2 | 0x7f6ca3 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `iVar2` | local | 1 |
| `uStack_4` | local | 5 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f6bf0["FUN_007f6bf0"]
    None_callee[""]
    FUN_007f6bf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007f6bf0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f6c42` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f6c80` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c20` | `0xc97c20` | .data | 17 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f6468` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
