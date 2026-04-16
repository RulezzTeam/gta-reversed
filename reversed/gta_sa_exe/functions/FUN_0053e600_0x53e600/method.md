# Function: `FUN_0053e600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53e600` |
| **Signature** | `undefined FUN_0053e600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x53e600\n0x53e60d"]
    BB1["Block 1\n0x53e613\n0x53e619"]
    BB2["Block 2\n0x53e61f\n0x53e630"]
    BB3["Block 3\n0x53e632\n0x53e637"]
    BB4["Block 4\n0x53e63d\n0x53e643"]
    BB5["Block 5\n0x53e645\n0x53e651"]
    BB6["Block 6\n0x53e67f\n0x53e69d"]
    BB7["Block 7\n0x53e653\n0x53e67d"]
    BB8["Block 8\n0x53e6a2\n0x53e6a9"]
    BB9["Block 9\n0x53e6af\n0x53e6b8"]
    BB10["Block 10\n0x53e6ba\n0x53e6bc"]
    BB11["Block 11\n0x53e6d0\n0x53e70c"]
    BB12["Block 12\n0x53e6be\n0x53e6ce"]
    BB13["Block 13\n0x53e710\n0x53e759"]
    BB14["Block 14\n0x53e75c\n0x53e760"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53e600 | 0x53e60d | 0 | 2 |
| 1 | 0x53e613 | 0x53e619 | 1 | 2 |
| 2 | 0x53e61f | 0x53e630 | 1 | 2 |
| 3 | 0x53e632 | 0x53e637 | 1 | 1 |
| 4 | 0x53e63d | 0x53e643 | 2 | 2 |
| 5 | 0x53e645 | 0x53e651 | 1 | 2 |
| 6 | 0x53e67f | 0x53e69d | 1 | 1 |
| 7 | 0x53e653 | 0x53e67d | 1 | 1 |
| 8 | 0x53e6a2 | 0x53e6a9 | 3 | 2 |
| 9 | 0x53e6af | 0x53e6b8 | 1 | 2 |
| 10 | 0x53e6ba | 0x53e6bc | 1 | 2 |
| 11 | 0x53e6d0 | 0x53e70c | 1 | 1 |
| 12 | 0x53e6be | 0x53e6ce | 2 | 1 |
| 13 | 0x53e710 | 0x53e759 | 2 | 1 |
| 14 | 0x53e75c | 0x53e760 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_15` | local | 4 |
| `fStack_4` | local | 2 |
| `fStack_8` | local | 2 |
| `iStack_14` | local | 2 |
| `uStack_10` | local | 2 |
| `uStack_16` | local | 4 |
| `uStack_17` | local | 4 |
| `uStack_18` | local | 4 |
| `uStack_c` | local | 2 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50ac20, 8) |
| call_arg | callee: (ram, 0x50b5d0, 8) |
| call_arg | callee: (ram, 0x50b6d0, 8) |
| call_arg | callee: (ram, 0x50bf00, 8) |
| call_arg | callee: (ram, 0x50ac20, 8) |
| call_arg | callee: (ram, 0x50b5d0, 8) |
| call_arg | callee: (ram, 0x727b60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0053e600["FUN_0053e600"]
    FUN_0053e770_caller["FUN_0053e770"]
    FUN_0053e770_caller --> FUN_0053e600
    FUN_0053e920_caller["FUN_0053e920"]
    FUN_0053e920_caller --> FUN_0053e600
    thunk_FUN_0040116d_callee["thunk_FUN_0040116d"]
    FUN_0053e600 -->|"call"| thunk_FUN_0040116d_callee
    FUN_0050b5d0_callee["FUN_0050b5d0"]
    FUN_0053e600 -->|"call"| FUN_0050b5d0_callee
    FUN_0050b6d0_callee["FUN_0050b6d0"]
    FUN_0053e600 -->|"call"| FUN_0050b6d0_callee
    FUN_0050bf00_callee["FUN_0050bf00"]
    FUN_0053e600 -->|"call"| FUN_0050bf00_callee
    thunk_FUN_0040116d_callee["thunk_FUN_0040116d"]
    FUN_0053e600 -->|"call"| thunk_FUN_0040116d_callee
    FUN_0050b5d0_callee["FUN_0050b5d0"]
    FUN_0053e600 -->|"call"| FUN_0050b5d0_callee
    thunk_FUN_00409737_callee["thunk_FUN_00409737"]
    FUN_0053e600 -->|"call"| thunk_FUN_00409737_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053e770` | `—` | `0x53e770` |
| `FUN_0053e920` | `—` | `0x53e920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x53e664` | No | Yes | FUN_0040116d |
| `FUN_0050b5d0` | `—` | `0x50b5d0` | `0x53e66e` | No | No |  |
| `FUN_0050b6d0` | `—` | `0x50b6d0` | `0x53e678` | No | No |  |
| `FUN_0050bf00` | `—` | `0x50bf00` | `0x53e687` | No | No |  |
| `thunk_FUN_0040116d` | `—` | `0x50ac20` | `0x53e693` | No | Yes | FUN_0040116d |
| `FUN_0050b5d0` | `—` | `0x50b5d0` | `0x53e69d` | No | No |  |
| `thunk_FUN_00409737` | `—` | `0x727b60` | `0x53e754` | No | Yes | FUN_00409737 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53eb9d` | FUN_0053e920 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53e837` | FUN_0053e770 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cb49` | — | FUN_0053e600 | — | READ | Yes | Yes |
