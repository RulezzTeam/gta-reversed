# Function: `thunk_FUN_01566680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x449100` |
| **Signature** | `undefined thunk_FUN_01566680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_01566680` @ `0x1566680` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x449100\n0x156669c"]
    BB1["Block 1\n0x15666a2\n0x15666aa"]
    BB2["Block 2\n0x15666b0\n0x15666c7"]
    BB3["Block 3\n0x15666cd\n0x15666d1"]
    BB4["Block 4\n0x15666d7\n0x15666db"]
    BB5["Block 5\n0x15666e1\n0x15666ea"]
    BB6["Block 6\n0x15666f0\n0x15666fa"]
    BB7["Block 7\n0x15666fc\n0x1566712"]
    BB8["Block 8\n0x1566714\n0x1566719"]
    BB9["Block 9\n0x156671b\n0x156675a"]
    BB10["Block 10\n0x156678b\n0x1566794"]
    BB11["Block 11\n0x156675c\n0x156676d"]
    BB12["Block 12\n0x1566777\n0x1566779"]
    BB13["Block 13\n0x156677f\n0x1566788"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x449100 | 0x156669c | 0 | 2 |
| 1 | 0x15666a2 | 0x15666aa | 1 | 1 |
| 2 | 0x15666b0 | 0x15666c7 | 2 | 2 |
| 3 | 0x15666cd | 0x15666d1 | 1 | 2 |
| 4 | 0x15666d7 | 0x15666db | 1 | 2 |
| 5 | 0x15666e1 | 0x15666ea | 1 | 2 |
| 6 | 0x15666f0 | 0x15666fa | 1 | 2 |
| 7 | 0x15666fc | 0x1566712 | 1 | 2 |
| 8 | 0x1566714 | 0x1566719 | 1 | 1 |
| 9 | 0x156671b | 0x156675a | 2 | 2 |
| 10 | 0x156678b | 0x1566794 | 1 | 0 |
| 11 | 0x156675c | 0x156676d | 1 | 2 |
| 12 | 0x1566777 | 0x1566779 | 7 | 2 |
| 13 | 0x156677f | 0x1566788 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 1 |
| `iStack_20` | local | 3 |
| `iVar10` | local | 3 |
| `iVar5` | local | 3 |
| `iVar6` | local | 4 |
| `iVar8` | local | 1 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `pcVar1` | local | 1 |
| `piVar3` | local | 1 |
| `psVar2` | local | 1 |
| `puVar7` | local | 1 |
| `uVar11` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x448ee0, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x4487d0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_01566680["thunk_FUN_01566680"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> thunk_FUN_01566680
    FUN_00448ee0_callee["FUN_00448ee0"]
    thunk_FUN_01566680 -->|"call"| FUN_00448ee0_callee
    FUN_00535300_callee["FUN_00535300"]
    thunk_FUN_01566680 -->|"call"| FUN_00535300_callee
    FUN_0059c890_callee["FUN_0059c890"]
    thunk_FUN_01566680 -->|"call"| FUN_0059c890_callee
    FUN_004487d0_callee["FUN_004487d0"]
    thunk_FUN_01566680 -->|"call"| FUN_004487d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00448ee0` | `—` | `0x448ee0` | `0x15666f3` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x15666fe` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x1566728` | No | No |  |
| `FUN_004487d0` | `—` | `0x4487d0` | `0x1566753` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44c7b7` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44c655` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x449ea5` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x1566680` | FUN_01566680 | thunk_FUN_01566680 | — | UNCONDITIONAL_JUMP | No | Yes |
