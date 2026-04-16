# Function: `FUN_0083138a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83138a` |
| **Signature** | `undefined FUN_0083138a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x83138a\n0x831391"]
    BB1["Block 1\n0x8313e2\n0x8313e9"]
    BB2["Block 2\n0x831393\n0x8313a1"]
    BB3["Block 3\n0x8313a3\n0x8313a5"]
    BB4["Block 4\n0x831402\n0x831411"]
    BB5["Block 5\n0x8313a7\n0x8313a9"]
    BB6["Block 6\n0x8313ab\n0x8313ad"]
    BB7["Block 7\n0x8313e2\n0x8313e9"]
    BB8["Block 8\n0x8313af\n0x8313b8"]
    BB9["Block 9\n0x8313ea\n0x8313f8"]
    BB10["Block 10\n0x831415\n0x831439"]
    BB11["Block 11\n0x83143b\n0x831441"]
    BB12["Block 12\n0x831411\n0x831411"]
    BB13["Block 13\n0x831443\n0x831467"]
    BB14["Block 14\n0x831469\n0x831469"]
    BB15["Block 15\n0x8313bd\n0x8313c8"]
    BB16["Block 16\n0x8313e2\n0x8313e9"]
    BB17["Block 17\n0x8313ca\n0x8313d1"]
    BB18["Block 18\n0x8313e2\n0x8313e9"]
    BB19["Block 19\n0x8313d3\n0x8313dd"]
    BB20["Block 20\n0x83146f\n0x831485"]
    BB21["Block 21\n0x831487\n0x831497"]
    BB22["Block 22\n0x831499\n0x8314a0"]
    BB23["Block 23\n0x8313e2\n0x8314cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB23
    BB2 -->|"branch false"| BB15
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB12
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB23
    BB8 -->|"fallthrough"| BB20
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB20
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB20
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB23
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x83138a | 0x831391 | 0 | 2 |
| 1 | 0x8313e2 | 0x8313e9 | 1 | 0 |
| 2 | 0x831393 | 0x8313a1 | 1 | 2 |
| 3 | 0x8313a3 | 0x8313a5 | 1 | 2 |
| 4 | 0x831402 | 0x831411 | 1 | 1 |
| 5 | 0x8313a7 | 0x8313a9 | 1 | 2 |
| 6 | 0x8313ab | 0x8313ad | 1 | 2 |
| 7 | 0x8313e2 | 0x8313e9 | 1 | 0 |
| 8 | 0x8313af | 0x8313b8 | 1 | 1 |
| 9 | 0x8313ea | 0x8313f8 | 1 | 2 |
| 10 | 0x831415 | 0x831439 | 1 | 2 |
| 11 | 0x83143b | 0x831441 | 1 | 1 |
| 12 | 0x831411 | 0x831411 | 2 | 2 |
| 13 | 0x831443 | 0x831467 | 1 | 2 |
| 14 | 0x831469 | 0x831469 | 1 | 1 |
| 15 | 0x8313bd | 0x8313c8 | 2 | 2 |
| 16 | 0x8313e2 | 0x8313e9 | 1 | 0 |
| 17 | 0x8313ca | 0x8313d1 | 1 | 2 |
| 18 | 0x8313e2 | 0x8313e9 | 1 | 0 |
| 19 | 0x8313d3 | 0x8313dd | 1 | 1 |
| 20 | 0x83146f | 0x831485 | 6 | 2 |
| 21 | 0x831487 | 0x831497 | 1 | 2 |
| 22 | 0x831499 | 0x8314a0 | 1 | 1 |
| 23 | 0x8313e2 | 0x8314cc | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_FPUStatusWord` | local | 1 |
| `in_ST0` | local | 6 |
| `uVar2` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x68, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (const, 0x68, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x83365f, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0083138a["FUN_0083138a"]
    __cintrindisp2_caller["__cintrindisp2"]
    __cintrindisp2_caller --> FUN_0083138a
    __cintrindisp1_caller["__cintrindisp1"]
    __cintrindisp1_caller --> FUN_0083138a
    None_callee[""]
    FUN_0083138a -->|"call"| None_callee
    None_callee[""]
    FUN_0083138a -->|"call"| None_callee
    FUN_0083365f_callee["FUN_0083365f"]
    FUN_0083138a -->|"call"| FUN_0083365f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__cintrindisp2` | `—` | `0x8312c0` |
| `__cintrindisp1` | `—` | `0x8312fe` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x68, 4)` | `—` | `(const, 0x68, 4)` | `0x831427` | No | No |  |
| `(const, 0x68, 4)` | `—` | `(const, 0x68, 4)` | `0x831455` | No | No |  |
| `FUN_0083365f` | `—` | `0x83365f` | `0x8314bf` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8312e7` | __cintrindisp2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x83132b` | __cintrindisp1 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9abfc` | — | FUN_0083138a | — | READ | Yes | Yes |
