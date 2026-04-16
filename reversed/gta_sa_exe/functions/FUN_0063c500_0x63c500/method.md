# Function: `FUN_0063c500`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c500` |
| **Signature** | `undefined FUN_0063c500(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x63c500\n0x63c508"]
    BB1["Block 1\n0x63c634\n0x63c635"]
    BB2["Block 2\n0x63c50e\n0x63c517"]
    BB3["Block 3\n0x63c51d\n0x63c51f"]
    BB4["Block 4\n0x63c525\n0x63c527"]
    BB5["Block 5\n0x63c52d\n0x63c52f"]
    BB6["Block 6\n0x63c535\n0x63c537"]
    BB7["Block 7\n0x63c5c4\n0x63c5d5"]
    BB8["Block 8\n0x63c634\n0x63c635"]
    BB9["Block 9\n0x63c5d7\n0x63c5fd"]
    BB10["Block 10\n0x63c634\n0x63c635"]
    BB11["Block 11\n0x63c5ff\n0x63c61f"]
    BB12["Block 12\n0x63c53d\n0x63c53f"]
    BB13["Block 13\n0x63c541\n0x63c543"]
    BB14["Block 14\n0x63c634\n0x63c635"]
    BB15["Block 15\n0x63c549\n0x63c55a"]
    BB16["Block 16\n0x63c634\n0x63c635"]
    BB17["Block 17\n0x63c560\n0x63c56f"]
    BB18["Block 18\n0x63c634\n0x63c635"]
    BB19["Block 19\n0x63c575\n0x63c580"]
    BB20["Block 20\n0x63c634\n0x63c635"]
    BB21["Block 21\n0x63c586\n0x63c58f"]
    BB22["Block 22\n0x63c634\n0x63c635"]
    BB23["Block 23\n0x63c595\n0x63c5af"]
    BB24["Block 24\n0x63c5bb\n0x63c5c2"]
    BB25["Block 25\n0x63c5b1\n0x63c5b9"]
    BB26["Block 26\n0x63c623\n0x63c635"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB22
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB22
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB22
    BB11 -->|"fallthrough"| BB26
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB22
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB22
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB22
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c500 | 0x63c508 | 0 | 2 |
| 1 | 0x63c634 | 0x63c635 | 1 | 0 |
| 2 | 0x63c50e | 0x63c517 | 1 | 2 |
| 3 | 0x63c51d | 0x63c51f | 1 | 2 |
| 4 | 0x63c525 | 0x63c527 | 1 | 2 |
| 5 | 0x63c52d | 0x63c52f | 1 | 2 |
| 6 | 0x63c535 | 0x63c537 | 1 | 2 |
| 7 | 0x63c5c4 | 0x63c5d5 | 5 | 2 |
| 8 | 0x63c634 | 0x63c635 | 1 | 0 |
| 9 | 0x63c5d7 | 0x63c5fd | 1 | 2 |
| 10 | 0x63c634 | 0x63c635 | 1 | 0 |
| 11 | 0x63c5ff | 0x63c61f | 1 | 1 |
| 12 | 0x63c53d | 0x63c53f | 1 | 2 |
| 13 | 0x63c541 | 0x63c543 | 1 | 2 |
| 14 | 0x63c634 | 0x63c635 | 1 | 0 |
| 15 | 0x63c549 | 0x63c55a | 2 | 2 |
| 16 | 0x63c634 | 0x63c635 | 1 | 0 |
| 17 | 0x63c560 | 0x63c56f | 1 | 2 |
| 18 | 0x63c634 | 0x63c635 | 1 | 0 |
| 19 | 0x63c575 | 0x63c580 | 1 | 2 |
| 20 | 0x63c634 | 0x63c635 | 1 | 0 |
| 21 | 0x63c586 | 0x63c58f | 1 | 2 |
| 22 | 0x63c634 | 0x63c635 | 1 | 0 |
| 23 | 0x63c595 | 0x63c5af | 1 | 2 |
| 24 | 0x63c5bb | 0x63c5c2 | 1 | 1 |
| 25 | 0x63c5b1 | 0x63c5b9 | 1 | 1 |
| 26 | 0x63c623 | 0x63c635 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar10` | local | 4 |
| `uVar3` | local | 5 |
| `uVar4` | local | 5 |
| `uVar5` | local | 4 |
| `uVar6` | local | 4 |
| `uVar7` | local | 4 |
| `uVar8` | local | 4 |
| `uVar9` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x407180, 8) |
| call_arg | callee: (ram, 0x6181a0, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x618970, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0063c500["FUN_0063c500"]
    FUN_00644b0d_caller["FUN_00644b0d"]
    FUN_00644b0d_caller --> FUN_0063c500
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_0063c500 -->|"call"| FUN_006181a0_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_0063c500 -->|"call"| FUN_00407180_callee
    FUN_006181a0_callee["FUN_006181a0"]
    FUN_0063c500 -->|"call"| FUN_006181a0_callee
    _rand_callee["_rand"]
    FUN_0063c500 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0063c500 -->|"call"| FUN_00821b40_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_0063c500 -->|"call"| FUN_0056e210_callee
    FUN_00618970_callee["FUN_00618970"]
    FUN_0063c500 -->|"call"| FUN_00618970_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00644b0d` | `—` | `0x644b0d` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x63c553` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x63c564` | No | No |  |
| `FUN_006181a0` | `—` | `0x6181a0` | `0x63c5ce` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x63c5d7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x63c5f5` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x63c61a` | No | No |  |
| `FUN_00618970` | `—` | `0x618970` | `0x63c62e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x644bb1` | FUN_00644b0d | — | UNCONDITIONAL_CALL | Yes | Yes |
