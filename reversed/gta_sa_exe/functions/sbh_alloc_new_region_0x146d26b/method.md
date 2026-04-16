# Function: `___sbh_alloc_new_region`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146d26b` |
| **Signature** | `undefined ___sbh_alloc_new_region(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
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
    BB0["Block 0\n0x146d26b\n0x146d27b"]
    BB1["Block 1\n0x146d27d\n0x146d29a"]
    BB2["Block 2\n0x146d29c\n0x146d29f"]
    BB3["Block 3\n0x146d2a0\n0x146d2ac"]
    BB4["Block 4\n0x146d2b1\n0x146d2d6"]
    BB5["Block 5\n0x146d2dc\n0x146d2f4"]
    BB6["Block 6\n0x146d308\n0x146d321"]
    BB7["Block 7\n0x146d2f6\n0x146d306"]
    BB8["Block 8\n0x146d2d8\n0x146d321"]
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
| 0 | 0x146d26b | 0x146d27b | 0 | 2 |
| 1 | 0x146d27d | 0x146d29a | 1 | 2 |
| 2 | 0x146d29c | 0x146d29f | 1 | 0 |
| 3 | 0x146d2a0 | 0x146d2ac | 1 | 1 |
| 4 | 0x146d2b1 | 0x146d2d6 | 2 | 2 |
| 5 | 0x146d2dc | 0x146d2f4 | 1 | 2 |
| 6 | 0x146d308 | 0x146d321 | 1 | 0 |
| 7 | 0x146d2f6 | 0x146d306 | 1 | 1 |
| 8 | 0x146d2d8 | 0x146d321 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xd9027a05, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (const, 0x3, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x6a006a14, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x3d0, 4) |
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
| `___sbh_alloc_block` | `—` | `0x146d707` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xd9027a05, 4)` | `—` | `(const, 0xd9027a05, 4)` | `0x146d292` | Yes | No |  |
| `(const, 0x3, 4)` | `—` | `(const, 0x3, 4)` | `0x146d2cb` | Yes | No |  |
| `(const, 0x6a006a14, 4)` | `—` | `(const, 0x6a006a14, 4)` | `0x146d2e9` | Yes | No |  |
| `(const, 0x3d0, 4)` | `—` | `(const, 0x3d0, 4)` | `0x146d300` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146d857` | ___sbh_alloc_block | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x427c24` | — | ___sbh_alloc_new_region | — | READ | Yes | Yes |
