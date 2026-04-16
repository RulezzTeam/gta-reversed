# Function: `___sbh_alloc_new_region`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b2636` |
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
    BB0["Block 0\n0x14b2636\n0x14b2646"]
    BB1["Block 1\n0x14b2648\n0x14b2665"]
    BB2["Block 2\n0x14b2667\n0x14b266a"]
    BB3["Block 3\n0x14b266b\n0x14b2677"]
    BB4["Block 4\n0x14b267c\n0x14b26a1"]
    BB5["Block 5\n0x14b26a7\n0x14b26bf"]
    BB6["Block 6\n0x14b26d3\n0x14b26ec"]
    BB7["Block 7\n0x14b26c1\n0x14b26d1"]
    BB8["Block 8\n0x14b26a3\n0x14b26ec"]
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
| 0 | 0x14b2636 | 0x14b2646 | 0 | 2 |
| 1 | 0x14b2648 | 0x14b2665 | 1 | 2 |
| 2 | 0x14b2667 | 0x14b266a | 1 | 0 |
| 3 | 0x14b266b | 0x14b2677 | 1 | 1 |
| 4 | 0x14b267c | 0x14b26a1 | 2 | 2 |
| 5 | 0x14b26a7 | 0x14b26bf | 1 | 2 |
| 6 | 0x14b26d3 | 0x14b26ec | 1 | 0 |
| 7 | 0x14b26c1 | 0x14b26d1 | 1 | 1 |
| 8 | 0x14b26a3 | 0x14b26ec | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x9090c300, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (const, 0x14c48318, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x30, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0x245cd8ff, 4) |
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
| `___sbh_alloc_block` | `—` | `0x14b2ad2` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x9090c300, 4)` | `—` | `(const, 0x9090c300, 4)` | `0x14b265d` | Yes | No |  |
| `(const, 0x14c48318, 4)` | `—` | `(const, 0x14c48318, 4)` | `0x14b2696` | Yes | No |  |
| `(const, 0x30, 4)` | `—` | `(const, 0x30, 4)` | `0x14b26b4` | Yes | No |  |
| `(const, 0x245cd8ff, 4)` | `—` | `(const, 0x245cd8ff, 4)` | `0x14b26cb` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b2c22` | ___sbh_alloc_block | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x41cba4` | — | ___sbh_alloc_new_region | — | READ | Yes | Yes |
