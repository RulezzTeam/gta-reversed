# Function: `___sbh_alloc_new_region`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115ea65` |
| **Signature** | `undefined ___sbh_alloc_new_region(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 ___sbh_alloc_new_region

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x115ea65\n0x115ea75"]
    BB1["Block 1\n0x115ea77\n0x115ea94"]
    BB2["Block 2\n0x115ea96\n0x115ea99"]
    BB3["Block 3\n0x115ea9a\n0x115eaa6"]
    BB4["Block 4\n0x115eaab\n0x115ead0"]
    BB5["Block 5\n0x115ead6\n0x115eaee"]
    BB6["Block 6\n0x115eb02\n0x115eb1b"]
    BB7["Block 7\n0x115eaf0\n0x115eb00"]
    BB8["Block 8\n0x115ead2\n0x115eb1b"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x115ea65 | 0x115ea75 | 0 | 2 |
| 1 | 0x115ea77 | 0x115ea94 | 1 | 2 |
| 2 | 0x115ea96 | 0x115ea99 | 1 | 0 |
| 3 | 0x115ea9a | 0x115eaa6 | 1 | 1 |
| 4 | 0x115eaab | 0x115ead0 | 2 | 2 |
| 5 | 0x115ead6 | 0x115eaee | 1 | 2 |
| 6 | 0x115eb02 | 0x115eb1b | 1 | 0 |
| 7 | 0x115eaf0 | 0x115eb00 | 1 | 1 |
| 8 | 0x115ead2 | 0x115eb1b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x15577ae, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x15577b2, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x155775e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x15577b6, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___sbh_alloc_new_region["___sbh_alloc_new_region"]
    ___sbh_alloc_block_caller["___sbh_alloc_block"]
    ___sbh_alloc_block_caller --> ___sbh_alloc_new_region
    None_callee[""]
    ___sbh_alloc_new_region --->|"indirect"| None_callee
    None_callee[""]
    ___sbh_alloc_new_region --->|"indirect"| None_callee
    None_callee[""]
    ___sbh_alloc_new_region --->|"indirect"| None_callee
    None_callee[""]
    ___sbh_alloc_new_region --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___sbh_alloc_block` | `—` | `0x115ef01` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x15577ae, 4)` | `—` | `(ram, 0x15577ae, 4)` | `0x115ea8c` | Yes | No |  |
| `(ram, 0x15577b2, 4)` | `—` | `(ram, 0x15577b2, 4)` | `0x115eac5` | Yes | No |  |
| `(ram, 0x155775e, 4)` | `—` | `(ram, 0x155775e, 4)` | `0x115eae3` | Yes | No |  |
| `(ram, 0x15577b6, 4)` | `—` | `(ram, 0x15577b6, 4)` | `0x115eafa` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115f051` | ___sbh_alloc_block | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1424664` | — | ___sbh_alloc_new_region | — | READ | Yes | Yes |
