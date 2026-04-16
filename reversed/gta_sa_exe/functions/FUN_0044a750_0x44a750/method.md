# Function: `FUN_0044a750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44a750` |
| **Signature** | `undefined FUN_0044a750(void)` |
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
    BB0["Block 0\n0x44a750\n0x44a762"]
    BB1["Block 1\n0x44a76c\n0x44a76e"]
    BB2["Block 2\n0x44a778\n0x44a778"]
    BB3["Block 3\n0x44a770\n0x44a776"]
    BB4["Block 4\n0x44a764\n0x44a76a"]
    BB5["Block 5\n0x44a77e\n0x44a79c"]
    BB6["Block 6\n0x44a7e5\n0x44a7fc"]
    BB7["Block 7\n0x44a7fe\n0x44a803"]
    BB8["Block 8\n0x44a80a\n0x44a80a"]
    BB9["Block 9\n0x44a805\n0x44a808"]
    BB10["Block 10\n0x44a80d\n0x44a81c"]
    BB11["Block 11\n0x44a821\n0x44a828"]
    BB12["Block 12\n0x44a79e\n0x44a7b8"]
    BB13["Block 13\n0x44a7ba\n0x44a7bf"]
    BB14["Block 14\n0x44a7c6\n0x44a7c6"]
    BB15["Block 15\n0x44a7c1\n0x44a7c4"]
    BB16["Block 16\n0x44a7c9\n0x44a7d8"]
    BB17["Block 17\n0x44a7dd\n0x44a7e4"]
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
| 0 | 0x44a750 | 0x44a762 | 0 | 2 |
| 1 | 0x44a76c | 0x44a76e | 1 | 2 |
| 2 | 0x44a778 | 0x44a778 | 1 | 1 |
| 3 | 0x44a770 | 0x44a776 | 1 | 1 |
| 4 | 0x44a764 | 0x44a76a | 1 | 1 |
| 5 | 0x44a77e | 0x44a79c | 3 | 2 |
| 6 | 0x44a7e5 | 0x44a7fc | 1 | 2 |
| 7 | 0x44a7fe | 0x44a803 | 1 | 2 |
| 8 | 0x44a80a | 0x44a80a | 1 | 1 |
| 9 | 0x44a805 | 0x44a808 | 1 | 1 |
| 10 | 0x44a80d | 0x44a81c | 2 | 1 |
| 11 | 0x44a821 | 0x44a828 | 2 | 0 |
| 12 | 0x44a79e | 0x44a7b8 | 1 | 2 |
| 13 | 0x44a7ba | 0x44a7bf | 1 | 2 |
| 14 | 0x44a7c6 | 0x44a7c6 | 1 | 1 |
| 15 | 0x44a7c1 | 0x44a7c4 | 1 | 1 |
| 16 | 0x44a7c9 | 0x44a7d8 | 2 | 1 |
| 17 | 0x44a7dd | 0x44a7e4 | 2 | 0 |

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
    FUN_0044a750["FUN_0044a750"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_0044a750
    FUN_00449ff0_callee["FUN_00449ff0"]
    FUN_0044a750 -->|"call"| FUN_00449ff0_callee
    FUN_004dc860_callee["FUN_004dc860"]
    FUN_0044a750 -->|"call"| FUN_004dc860_callee
    FUN_00449ff0_callee["FUN_00449ff0"]
    FUN_0044a750 -->|"call"| FUN_00449ff0_callee
    FUN_004dc860_callee["FUN_004dc860"]
    FUN_0044a750 -->|"call"| FUN_004dc860_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00449ff0` | `—` | `0x449ff0` | `0x44a7ad` | No | No |  |
| `FUN_004dc860` | `—` | `0x4dc860` | `0x44a7d8` | No | No |  |
| `FUN_00449ff0` | `—` | `0x449ff0` | `0x44a7f1` | No | No |  |
| `FUN_004dc860` | `—` | `0x4dc860` | `0x44a81c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44ba0f` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c69f` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c303` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b974` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44bdf3` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44bb94` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44b588` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ae30` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb5c` | — | FUN_0044a750 | — | READ | Yes | Yes |
