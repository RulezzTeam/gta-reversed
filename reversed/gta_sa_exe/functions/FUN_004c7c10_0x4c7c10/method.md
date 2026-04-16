# Function: `FUN_004c7c10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c7c10` |
| **Signature** | `undefined FUN_004c7c10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x4c7c10\n0x4c7c2e"]
    BB1["Block 1\n0x4c7c30\n0x4c7c40"]
    BB2["Block 2\n0x4c7c43\n0x4c7c49"]
    BB3["Block 3\n0x4c7c4b\n0x4c7c5b"]
    BB4["Block 4\n0x4c7c5e\n0x4c7c64"]
    BB5["Block 5\n0x4c7c66\n0x4c7c76"]
    BB6["Block 6\n0x4c7c79\n0x4c7c7b"]
    BB7["Block 7\n0x4c7c81\n0x4c7c84"]
    BB8["Block 8\n0x4c7c86\n0x4c7c8d"]
    BB9["Block 9\n0x4c7c8f\n0x4c7c92"]
    BB10["Block 10\n0x4c7c98\n0x4c7c9b"]
    BB11["Block 11\n0x4c7ca1\n0x4c7ca4"]
    BB12["Block 12\n0x4c7ca6\n0x4c7ca6"]
    BB13["Block 13\n0x4c7c9d\n0x4c7c9f"]
    BB14["Block 14\n0x4c7c94\n0x4c7c96"]
    BB15["Block 15\n0x4c7c7d\n0x4c7c7f"]
    BB16["Block 16\n0x4c7ca8\n0x4c7cb3"]
    BB17["Block 17\n0x4c7cb6\n0x4c7cb8"]
    BB18["Block 18\n0x4c7cba\n0x4c7cc2"]
    BB19["Block 19\n0x4c7cc4\n0x4c7cc7"]
    BB20["Block 20\n0x4c7cc9\n0x4c7cd9"]
    BB21["Block 21\n0x4c7cdc\n0x4c7cdf"]
    BB22["Block 22\n0x4c7ce8\n0x4c7ceb"]
    BB23["Block 23\n0x4c7ced\n0x4c7ced"]
    BB24["Block 24\n0x4c7ce1\n0x4c7ce6"]
    BB25["Block 25\n0x4c7cf2\n0x4c7cfd"]
    BB26["Block 26\n0x4c7d00\n0x4c7d03"]
    BB27["Block 27\n0x4c7d05\n0x4c7d12"]
    BB28["Block 28\n0x4c7d15\n0x4c7d18"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB14
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB16
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB26
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c7c10 | 0x4c7c2e | 0 | 2 |
| 1 | 0x4c7c30 | 0x4c7c40 | 1 | 1 |
| 2 | 0x4c7c43 | 0x4c7c49 | 2 | 2 |
| 3 | 0x4c7c4b | 0x4c7c5b | 1 | 1 |
| 4 | 0x4c7c5e | 0x4c7c64 | 2 | 2 |
| 5 | 0x4c7c66 | 0x4c7c76 | 1 | 1 |
| 6 | 0x4c7c79 | 0x4c7c7b | 2 | 2 |
| 7 | 0x4c7c81 | 0x4c7c84 | 1 | 2 |
| 8 | 0x4c7c86 | 0x4c7c8d | 1 | 2 |
| 9 | 0x4c7c8f | 0x4c7c92 | 1 | 2 |
| 10 | 0x4c7c98 | 0x4c7c9b | 2 | 2 |
| 11 | 0x4c7ca1 | 0x4c7ca4 | 1 | 2 |
| 12 | 0x4c7ca6 | 0x4c7ca6 | 1 | 1 |
| 13 | 0x4c7c9d | 0x4c7c9f | 1 | 1 |
| 14 | 0x4c7c94 | 0x4c7c96 | 2 | 1 |
| 15 | 0x4c7c7d | 0x4c7c7f | 1 | 1 |
| 16 | 0x4c7ca8 | 0x4c7cb3 | 4 | 1 |
| 17 | 0x4c7cb6 | 0x4c7cb8 | 2 | 2 |
| 18 | 0x4c7cba | 0x4c7cc2 | 1 | 2 |
| 19 | 0x4c7cc4 | 0x4c7cc7 | 1 | 2 |
| 20 | 0x4c7cc9 | 0x4c7cd9 | 2 | 1 |
| 21 | 0x4c7cdc | 0x4c7cdf | 3 | 2 |
| 22 | 0x4c7ce8 | 0x4c7ceb | 1 | 2 |
| 23 | 0x4c7ced | 0x4c7ced | 1 | 1 |
| 24 | 0x4c7ce1 | 0x4c7ce6 | 1 | 1 |
| 25 | 0x4c7cf2 | 0x4c7cfd | 2 | 1 |
| 26 | 0x4c7d00 | 0x4c7d03 | 2 | 2 |
| 27 | 0x4c7d05 | 0x4c7d12 | 1 | 1 |
| 28 | 0x4c7d15 | 0x4c7d18 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| call_arg | callee: (ram, 0x7f1200, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c7c10["FUN_004c7c10"]
    FUN_004c8e60_caller["FUN_004c8e60"]
    FUN_004c8e60_caller --> FUN_004c7c10
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_004c7c10 -->|"call"| FUN_007f1200_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_004c7c10 -->|"call"| FUN_007f1200_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_004c7c10 -->|"call"| FUN_007f1200_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_004c7c10 -->|"call"| FUN_007f1200_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_004c7c10 -->|"call"| FUN_007f1200_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_004c7c10 -->|"call"| FUN_007f1200_callee
    FUN_007f1200_callee["FUN_007f1200"]
    FUN_004c7c10 -->|"call"| FUN_007f1200_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c8e60` | `—` | `0x4c8e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x4c7c3b` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x4c7c56` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x4c7c71` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x4c7cae` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x4c7cd4` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x4c7cf8` | No | No |  |
| `FUN_007f1200` | `—` | `0x7f1200` | `0x4c7d0d` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c901f` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c91c5` | FUN_004c8e60 | — | UNCONDITIONAL_CALL | Yes | Yes |
