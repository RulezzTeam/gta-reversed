# Function: `thunk_FUN_015662f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x408000` |
| **Signature** | `undefined thunk_FUN_015662f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015662f0` @ `0x15662f0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x408000\n0x156630e"]
    BB1["Block 1\n0x1566310\n0x156631a"]
    BB2["Block 2\n0x156631c\n0x156631f"]
    BB3["Block 3\n0x1566321\n0x1566331"]
    BB4["Block 4\n0x1566334\n0x156634c"]
    BB5["Block 5\n0x156634d\n0x1566358"]
    BB6["Block 6\n0x156635a\n0x1566361"]
    BB7["Block 7\n0x1566363\n0x1566363"]
    BB8["Block 8\n0x1566369\n0x156636e"]
    BB9["Block 9\n0x1566381\n0x1566388"]
    BB10["Block 10\n0x1566370\n0x1566376"]
    BB11["Block 11\n0x156638d\n0x1566399"]
    BB12["Block 12\n0x156639b\n0x15663ac"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB6
    BB11 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x408000 | 0x156630e | 0 | 2 |
| 1 | 0x1566310 | 0x156631a | 2 | 2 |
| 2 | 0x156631c | 0x156631f | 1 | 2 |
| 3 | 0x1566321 | 0x1566331 | 2 | 2 |
| 4 | 0x1566334 | 0x156634c | 1 | 1 |
| 5 | 0x156634d | 0x1566358 | 3 | 1 |
| 6 | 0x156635a | 0x1566361 | 2 | 2 |
| 7 | 0x1566363 | 0x1566363 | 1 | 1 |
| 8 | 0x1566369 | 0x156636e | 2 | 2 |
| 9 | 0x1566381 | 0x1566388 | 1 | 1 |
| 10 | 0x1566370 | 0x1566376 | 1 | 2 |
| 11 | 0x156638d | 0x1566399 | 3 | 2 |
| 12 | 0x156639b | 0x15663ac | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `iVar2` | local | 3 |
| `in_AC` | local | 2 |
| `in_AF` | local | 2 |
| `in_ID` | local | 2 |
| `in_IF` | local | 2 |
| `in_NT` | local | 2 |
| `in_TF` | local | 2 |
| `in_VIF` | local | 2 |
| `in_VIP` | local | 2 |
| `param_1` | param | 1 |
| `psVar4` | local | 3 |
| `puVar3` | local | 3 |
| `uStack_14` | local | 10 |
| `uStack_18` | local | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x407dd0, 8) |
| call_arg | callee: (ram, 0xcb73e0, 8) |
| call_arg | callee: (ram, 0x611bb0, 8) |
| call_arg | callee: (ram, 0x611bb0, 8) |
| call_arg | callee: (ram, 0x611bb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015662f0["thunk_FUN_015662f0"]
    FUN_00408cb0_caller["FUN_00408cb0"]
    FUN_00408cb0_caller --> thunk_FUN_015662f0
    FUN_0040c6b0_caller["FUN_0040c6b0"]
    FUN_0040c6b0_caller --> thunk_FUN_015662f0
    thunk_FUN_015704a0_callee["thunk_FUN_015704a0"]
    thunk_FUN_015662f0 -->|"call"| thunk_FUN_015704a0_callee
    FUN_00cb73e0_callee["FUN_00cb73e0"]
    thunk_FUN_015662f0 -->|"call"| FUN_00cb73e0_callee
    FUN_00611bb0_callee["FUN_00611bb0"]
    thunk_FUN_015662f0 -->|"call"| FUN_00611bb0_callee
    FUN_00611bb0_callee["FUN_00611bb0"]
    thunk_FUN_015662f0 -->|"call"| FUN_00611bb0_callee
    FUN_00611bb0_callee["FUN_00611bb0"]
    thunk_FUN_015662f0 -->|"call"| FUN_00611bb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00408cb0` | `—` | `0x408cb0` |
| `FUN_0040c6b0` | `—` | `0x40c6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015704a0` | `—` | `0x407dd0` | `0x1566322` | No | Yes | FUN_015704a0 |
| `FUN_00cb73e0` | `—` | `0xcb73e0` | `0x1566344` | No | No |  |
| `FUN_00611bb0` | `—` | `0x611bb0` | `0x156634e` | No | No |  |
| `FUN_00611bb0` | `—` | `0x611bb0` | `0x1566388` | No | No |  |
| `FUN_00611bb0` | `—` | `0x611bb0` | `0x15663a1` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x408d43` | FUN_00408cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40c858` | FUN_0040c6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15662f0` | FUN_015662f0 | thunk_FUN_015662f0 | — | UNCONDITIONAL_JUMP | No | Yes |
