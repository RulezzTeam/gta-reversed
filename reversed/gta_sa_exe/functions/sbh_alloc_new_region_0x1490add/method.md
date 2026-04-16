# Function: `___sbh_alloc_new_region`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1490add` |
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
    BB0["Block 0\n0x1490add\n0x1490aed"]
    BB1["Block 1\n0x1490aef\n0x1490b0c"]
    BB2["Block 2\n0x1490b0e\n0x1490b11"]
    BB3["Block 3\n0x1490b12\n0x1490b1e"]
    BB4["Block 4\n0x1490b23\n0x1490b48"]
    BB5["Block 5\n0x1490b4e\n0x1490b66"]
    BB6["Block 6\n0x1490b7a\n0x1490b93"]
    BB7["Block 7\n0x1490b68\n0x1490b78"]
    BB8["Block 8\n0x1490b4a\n0x1490b93"]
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
| 0 | 0x1490add | 0x1490aed | 0 | 2 |
| 1 | 0x1490aef | 0x1490b0c | 1 | 2 |
| 2 | 0x1490b0e | 0x1490b11 | 1 | 0 |
| 3 | 0x1490b12 | 0x1490b1e | 1 | 1 |
| 4 | 0x1490b23 | 0x1490b48 | 2 | 2 |
| 5 | 0x1490b4e | 0x1490b66 | 1 | 2 |
| 6 | 0x1490b7a | 0x1490b93 | 1 | 0 |
| 7 | 0x1490b68 | 0x1490b78 | 1 | 1 |
| 8 | 0x1490b4a | 0x1490b93 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x10011128, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x10011120, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x10011110, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x10011124, 4) |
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
| `___sbh_alloc_block` | `—` | `0x1490f79` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x10011128, 4)` | `—` | `(ram, 0x10011128, 4)` | `0x1490b04` | Yes | No |  |
| `(ram, 0x10011120, 4)` | `—` | `(ram, 0x10011120, 4)` | `0x1490b3d` | Yes | No |  |
| `(ram, 0x10011110, 4)` | `—` | `(ram, 0x10011110, 4)` | `0x1490b5b` | Yes | No |  |
| `(ram, 0x10011124, 4)` | `—` | `(ram, 0x10011124, 4)` | `0x1490b72` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14910c9` | ___sbh_alloc_block | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10015f44` | — | ___sbh_alloc_new_region | — | READ | Yes | Yes |
