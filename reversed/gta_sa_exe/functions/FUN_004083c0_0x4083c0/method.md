# Function: `FUN_004083c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4083c0` |
| **Signature** | `undefined FUN_004083c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x4083c0\n0x4083c5"]
    BB1["Block 1\n0x4083d0\n0x4083e2"]
    BB2["Block 2\n0x4083e4\n0x4083ed"]
    BB3["Block 3\n0x4083f0\n0x4083f3"]
    BB4["Block 4\n0x40842a\n0x408439"]
    BB5["Block 5\n0x408440\n0x408448"]
    BB6["Block 6\n0x40844a\n0x408466"]
    BB7["Block 7\n0x4083f5\n0x4083fe"]
    BB8["Block 8\n0x408400\n0x408400"]
    BB9["Block 9\n0x408402\n0x40840a"]
    BB10["Block 10\n0x408410\n0x408413"]
    BB11["Block 11\n0x408468\n0x40847d"]
    BB12["Block 12\n0x408480\n0x408488"]
    BB13["Block 13\n0x40848a\n0x4084ae"]
    BB14["Block 14\n0x408415\n0x40841e"]
    BB15["Block 15\n0x408420\n0x408429"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB3
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4083c0 | 0x4083c5 | 0 | 1 |
| 1 | 0x4083d0 | 0x4083e2 | 2 | 2 |
| 2 | 0x4083e4 | 0x4083ed | 1 | 1 |
| 3 | 0x4083f0 | 0x4083f3 | 2 | 2 |
| 4 | 0x40842a | 0x408439 | 1 | 1 |
| 5 | 0x408440 | 0x408448 | 2 | 2 |
| 6 | 0x40844a | 0x408466 | 1 | 1 |
| 7 | 0x4083f5 | 0x4083fe | 1 | 2 |
| 8 | 0x408400 | 0x408400 | 1 | 1 |
| 9 | 0x408402 | 0x40840a | 2 | 1 |
| 10 | 0x408410 | 0x408413 | 2 | 2 |
| 11 | 0x408468 | 0x40847d | 1 | 1 |
| 12 | 0x408480 | 0x408488 | 2 | 2 |
| 13 | 0x40848a | 0x4084ae | 1 | 0 |
| 14 | 0x408415 | 0x40841e | 1 | 2 |
| 15 | 0x408420 | 0x408429 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iVar5` | local | 5 |
| `iVar6` | local | 3 |
| `pcVar3` | local | 12 |
| `puVar2` | local | 3 |
| `uVar4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000080, 4) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x4067b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x4067b0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004083c0["FUN_004083c0"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_004083c0
    thunk_FUN_01564a90_callee["thunk_FUN_01564a90"]
    FUN_004083c0 -->|"call"| thunk_FUN_01564a90_callee
    thunk_FUN_01564a90_callee["thunk_FUN_01564a90"]
    FUN_004083c0 -->|"call"| thunk_FUN_01564a90_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01564a90` | `—` | `0x4067b0` | `0x408451` | No | Yes | FUN_01564a90 |
| `thunk_FUN_01564a90` | `—` | `0x4067b0` | `0x408491` | No | Yes | FUN_01564a90 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf991` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e4904` | — | FUN_004083c0 | — | DATA | Yes | Yes |
