# Function: `FUN_0044a660`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44a660` |
| **Signature** | `undefined FUN_0044a660(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x44a660\n0x44a671"]
    BB1["Block 1\n0x44a67b\n0x44a67d"]
    BB2["Block 2\n0x44a687\n0x44a687"]
    BB3["Block 3\n0x44a67f\n0x44a685"]
    BB4["Block 4\n0x44a673\n0x44a679"]
    BB5["Block 5\n0x44a68d\n0x44a6b1"]
    BB6["Block 6\n0x44a6fe\n0x44a715"]
    BB7["Block 7\n0x44a717\n0x44a71c"]
    BB8["Block 8\n0x44a723\n0x44a723"]
    BB9["Block 9\n0x44a71e\n0x44a721"]
    BB10["Block 10\n0x44a726\n0x44a736"]
    BB11["Block 11\n0x44a73b\n0x44a741"]
    BB12["Block 12\n0x44a6b3\n0x44a6d1"]
    BB13["Block 13\n0x44a6d3\n0x44a6d8"]
    BB14["Block 14\n0x44a6df\n0x44a6df"]
    BB15["Block 15\n0x44a6da\n0x44a6dd"]
    BB16["Block 16\n0x44a6e2\n0x44a6f2"]
    BB17["Block 17\n0x44a6f7\n0x44a6fd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44a660 | 0x44a671 | 0 | 2 |
| 1 | 0x44a67b | 0x44a67d | 1 | 2 |
| 2 | 0x44a687 | 0x44a687 | 1 | 1 |
| 3 | 0x44a67f | 0x44a685 | 1 | 1 |
| 4 | 0x44a673 | 0x44a679 | 1 | 1 |
| 5 | 0x44a68d | 0x44a6b1 | 3 | 2 |
| 6 | 0x44a6fe | 0x44a715 | 1 | 2 |
| 7 | 0x44a717 | 0x44a71c | 1 | 2 |
| 8 | 0x44a723 | 0x44a723 | 1 | 1 |
| 9 | 0x44a71e | 0x44a721 | 1 | 1 |
| 10 | 0x44a726 | 0x44a736 | 2 | 1 |
| 11 | 0x44a73b | 0x44a741 | 2 | 0 |
| 12 | 0x44a6b3 | 0x44a6d1 | 1 | 2 |
| 13 | 0x44a6d3 | 0x44a6d8 | 1 | 2 |
| 14 | 0x44a6df | 0x44a6df | 1 | 1 |
| 15 | 0x44a6da | 0x44a6dd | 1 | 1 |
| 16 | 0x44a6e2 | 0x44a6f2 | 2 | 1 |
| 17 | 0x44a6f7 | 0x44a6fd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_8` | local | 5 |
| `fVar1` | local | 4 |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x449ff0, 8) |
| call_arg | callee: (ram, 0x4dc860, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x449ff0, 8) |
| call_arg | callee: (ram, 0x4dc860, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0044a660["FUN_0044a660"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_0044a660
    FUN_00449ff0_callee["FUN_00449ff0"]
    FUN_0044a660 -->|"call"| FUN_00449ff0_callee
    FUN_004dc860_callee["FUN_004dc860"]
    FUN_0044a660 -->|"call"| FUN_004dc860_callee
    FUN_00449ff0_callee["FUN_00449ff0"]
    FUN_0044a660 -->|"call"| FUN_00449ff0_callee
    FUN_004dc860_callee["FUN_004dc860"]
    FUN_0044a660 -->|"call"| FUN_004dc860_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00449ff0` | `—` | `0x449ff0` | `0x44a6c6` | No | No |  |
| `FUN_004dc860` | `—` | `0x4dc860` | `0x44a6f2` | No | No |  |
| `FUN_00449ff0` | `—` | `0x449ff0` | `0x44a70a` | No | No |  |
| `FUN_004dc860` | `—` | `0x4dc860` | `0x44a736` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44bcc0` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b79e` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb5c` | — | FUN_0044a660 | — | READ | Yes | Yes |
