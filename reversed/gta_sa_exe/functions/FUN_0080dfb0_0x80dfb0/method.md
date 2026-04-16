# Function: `FUN_0080dfb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80dfb0` |
| **Signature** | `undefined FUN_0080dfb0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x80dfb0\n0x80dfba"]
    BB1["Block 1\n0x80dfbc\n0x80dfc2"]
    BB2["Block 2\n0x80dfc8\n0x80dfcf"]
    BB3["Block 3\n0x80dfd1\n0x80dfda"]
    BB4["Block 4\n0x80dfe0\n0x80dfe7"]
    BB5["Block 5\n0x80dfe9\n0x80dff2"]
    BB6["Block 6\n0x80dff8\n0x80dfff"]
    BB7["Block 7\n0x80e001\n0x80e00a"]
    BB8["Block 8\n0x80e010\n0x80e011"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80dfb0 | 0x80dfba | 0 | 2 |
| 1 | 0x80dfbc | 0x80dfc2 | 1 | 1 |
| 2 | 0x80dfc8 | 0x80dfcf | 2 | 2 |
| 3 | 0x80dfd1 | 0x80dfda | 1 | 1 |
| 4 | 0x80dfe0 | 0x80dfe7 | 2 | 2 |
| 5 | 0x80dfe9 | 0x80dff2 | 1 | 1 |
| 6 | 0x80dff8 | 0x80dfff | 2 | 2 |
| 7 | 0x80e001 | 0x80e00a | 1 | 1 |
| 8 | 0x80e010 | 0x80e011 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7fac10, 8) |
| call_arg | callee: (ram, 0x7fac10, 8) |
| call_arg | callee: (ram, 0x7fac10, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0080dfb0["FUN_0080dfb0"]
    FUN_007f7f70_caller["FUN_007f7f70"]
    FUN_007f7f70_caller --> FUN_0080dfb0
    FUN_0080a140_caller["FUN_0080a140"]
    FUN_0080a140_caller --> FUN_0080dfb0
    None_callee[""]
    FUN_0080dfb0 --->|"indirect"| None_callee
    FUN_007fac10_callee["FUN_007fac10"]
    FUN_0080dfb0 -->|"call"| FUN_007fac10_callee
    FUN_007fac10_callee["FUN_007fac10"]
    FUN_0080dfb0 -->|"call"| FUN_007fac10_callee
    FUN_007fac10_callee["FUN_007fac10"]
    FUN_0080dfb0 -->|"call"| FUN_007fac10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f7f70` | `—` | `0x7f7f70` |
| `FUN_0080a140` | `—` | `0x80a140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80dfbf` | Yes | No |  |
| `FUN_007fac10` | `—` | `0x7fac10` | `0x80dfd2` | No | No |  |
| `FUN_007fac10` | `—` | `0x7fac10` | `0x80dfea` | No | No |  |
| `FUN_007fac10` | `—` | `0x7fac10` | `0x80e002` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c9ab40` | `0xc9ab40` | .data | 2 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f813e` | FUN_007f7f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a142` | FUN_0080a140 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9ab40` | — | FUN_0080dfb0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
