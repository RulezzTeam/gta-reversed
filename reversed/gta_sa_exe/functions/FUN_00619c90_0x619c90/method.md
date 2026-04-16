# Function: `FUN_00619c90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x619c90` |
| **Signature** | `undefined FUN_00619c90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x619c90\n0x619ca8"]
    BB1["Block 1\n0x619caa\n0x619cc7"]
    BB2["Block 2\n0x619cc9\n0x619ccb"]
    BB3["Block 3\n0x619ccd\n0x619cdc"]
    BB4["Block 4\n0x619cde\n0x619ce0"]
    BB5["Block 5\n0x619ce6\n0x619cfe"]
    BB6["Block 6\n0x619d00\n0x619d0e"]
    BB7["Block 7\n0x619d10\n0x619d19"]
    BB8["Block 8\n0x619d1b\n0x619d1d"]
    BB9["Block 9\n0x619d2e\n0x619d35"]
    BB10["Block 10\n0x619d37\n0x619d5d"]
    BB11["Block 11\n0x619d1f\n0x619d1f"]
    BB12["Block 12\n0x619d24\n0x619d2d"]
    BB13["Block 13\n0x619ce2\n0x619ce5"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x619c90 | 0x619ca8 | 0 | 2 |
| 1 | 0x619caa | 0x619cc7 | 1 | 2 |
| 2 | 0x619cc9 | 0x619ccb | 1 | 2 |
| 3 | 0x619ccd | 0x619cdc | 2 | 2 |
| 4 | 0x619cde | 0x619ce0 | 1 | 2 |
| 5 | 0x619ce6 | 0x619cfe | 2 | 2 |
| 6 | 0x619d00 | 0x619d0e | 1 | 2 |
| 7 | 0x619d10 | 0x619d19 | 1 | 1 |
| 8 | 0x619d1b | 0x619d1d | 2 | 2 |
| 9 | 0x619d2e | 0x619d35 | 1 | 2 |
| 10 | 0x619d37 | 0x619d5d | 1 | 0 |
| 11 | 0x619d1f | 0x619d1f | 2 | 1 |
| 12 | 0x619d24 | 0x619d2d | 2 | 0 |
| 13 | 0x619ce2 | 0x619ce5 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 6 |
| `param_1` | param | 1 |
| `uStack_4` | local | 14 |
| `uVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x745510, 8) |
| call_arg | callee: (ram, 0x7f3170, 8) |
| call_arg | callee: (ram, 0x53ec10, 8) |
| call_arg | callee: (ram, 0x745520, 8) |
| call_arg | callee: (ram, 0x53ec10, 8) |
| call_arg | callee: (ram, 0x53ec10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f2f70, 8) |
| call_arg | callee: (ram, 0x53ec10, 8) |
| call_arg | callee: (ram, 0x746190, 8) |
| call_arg | callee: (ram, 0x7f2f00, 8) |
| call_arg | callee: (ram, 0x7f3130, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f2e70, 8) |
| call_arg | callee: (ram, 0x53ec10, 8) |
| call_arg | callee: (ram, 0x745530, 8) |
| call_arg | callee: (ram, 0x7f3530, 8) |
| call_arg | callee: (ram, 0x7f3560, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00619c90["FUN_00619c90"]
    FUN_005bf390_caller["FUN_005bf390"]
    FUN_005bf390_caller --> FUN_00619c90
    FUN_00619b60_caller["FUN_00619b60"]
    FUN_00619b60_caller --> FUN_00619c90
    FUN_00745510_callee["FUN_00745510"]
    FUN_00619c90 -->|"call"| FUN_00745510_callee
    FUN_007f3170_callee["FUN_007f3170"]
    FUN_00619c90 -->|"call"| FUN_007f3170_callee
    FUN_0053ec10_callee["FUN_0053ec10"]
    FUN_00619c90 -->|"call"| FUN_0053ec10_callee
    FUN_00745520_callee["FUN_00745520"]
    FUN_00619c90 -->|"call"| FUN_00745520_callee
    FUN_0053ec10_callee["FUN_0053ec10"]
    FUN_00619c90 -->|"call"| FUN_0053ec10_callee
    FUN_0053ec10_callee["FUN_0053ec10"]
    FUN_00619c90 -->|"call"| FUN_0053ec10_callee
    FUN_007f2f70_callee["FUN_007f2f70"]
    FUN_00619c90 -->|"call"| FUN_007f2f70_callee
    FUN_0053ec10_callee["FUN_0053ec10"]
    FUN_00619c90 -->|"call"| FUN_0053ec10_callee
    FUN_00746190_callee["FUN_00746190"]
    FUN_00619c90 -->|"call"| FUN_00746190_callee
    FUN_007f2f00_callee["FUN_007f2f00"]
    FUN_00619c90 -->|"call"| FUN_007f2f00_callee
    FUN_007f3130_callee["FUN_007f3130"]
    FUN_00619c90 -->|"call"| FUN_007f3130_callee
    FUN_007f2e70_callee["FUN_007f2e70"]
    FUN_00619c90 -->|"call"| FUN_007f2e70_callee
    FUN_0053ec10_callee["FUN_0053ec10"]
    FUN_00619c90 -->|"call"| FUN_0053ec10_callee
    thunk_FUN_007f9c30_callee["thunk_FUN_007f9c30"]
    FUN_00619c90 -->|"call"| thunk_FUN_007f9c30_callee
    FUN_007f3530_callee["FUN_007f3530"]
    FUN_00619c90 -->|"call"| FUN_007f3530_callee
    FUN_007f3560_callee["FUN_007f3560"]
    FUN_00619c90 -->|"call"| FUN_007f3560_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf390` | `—` | `0x5bf390` |
| `FUN_00619b60` | `—` | `0x619b60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00745510` | `—` | `0x745510` | `0x619c98` | No | No |  |
| `FUN_007f3170` | `—` | `0x7f3170` | `0x619c9e` | No | No |  |
| `FUN_0053ec10` | `—` | `0x53ec10` | `0x619cae` | No | No |  |
| `FUN_00745520` | `—` | `0x745520` | `0x619cb3` | No | No |  |
| `FUN_0053ec10` | `—` | `0x53ec10` | `0x619cbc` | No | No |  |
| `FUN_0053ec10` | `—` | `0x53ec10` | `0x619cd1` | No | No |  |
| `FUN_007f2f70` | `—` | `0x7f2f70` | `0x619cf4` | No | No |  |
| `FUN_0053ec10` | `—` | `0x53ec10` | `0x619d03` | No | No |  |
| `FUN_00746190` | `—` | `0x746190` | `0x619d10` | No | No |  |
| `FUN_007f2f00` | `—` | `0x7f2f00` | `0x619d1f` | No | No |  |
| `FUN_007f3130` | `—` | `0x7f3130` | `0x619d24` | No | No |  |
| `FUN_007f2e70` | `—` | `0x7f2e70` | `0x619d2e` | No | No |  |
| `FUN_0053ec10` | `—` | `0x53ec10` | `0x619d3b` | No | No |  |
| `thunk_FUN_007f9c30` | `—` | `0x745530` | `0x619d40` | No | Yes | FUN_007f9c30 |
| `FUN_007f3530` | `—` | `0x7f3530` | `0x619d47` | No | No |  |
| `FUN_007f3560` | `—` | `0x7f3560` | `0x619d4e` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619c0a` | FUN_00619b60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf395` | FUN_005bf390 | — | UNCONDITIONAL_CALL | Yes | Yes |
