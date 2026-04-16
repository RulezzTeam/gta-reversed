# Function: `FUN_004a95c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a95c0` |
| **Signature** | `undefined FUN_004a95c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4a95c0\n0x4a95e3"]
    BB1["Block 1\n0x4a95e5\n0x4a95fe"]
    BB2["Block 2\n0x4a9600\n0x4a9602"]
    BB3["Block 3\n0x4a9607\n0x4a961e"]
    BB4["Block 4\n0x4a9620\n0x4a9627"]
    BB5["Block 5\n0x4a9629\n0x4a9654"]
    BB6["Block 6\n0x4a965d\n0x4a966a"]
    BB7["Block 7\n0x4a966c\n0x4a9671"]
    BB8["Block 8\n0x4a9673\n0x4a9680"]
    BB9["Block 9\n0x4a9690\n0x4a96a2"]
    BB10["Block 10\n0x4a9682\n0x4a9682"]
    BB11["Block 11\n0x4a9656\n0x4a965b"]
    BB12["Block 12\n0x4a9687\n0x4a9689"]
    BB13["Block 13\n0x4a9690\n0x4a96a2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB13
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB12
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB13
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a95c0 | 0x4a95e3 | 0 | 2 |
| 1 | 0x4a95e5 | 0x4a95fe | 1 | 2 |
| 2 | 0x4a9600 | 0x4a9602 | 2 | 1 |
| 3 | 0x4a9607 | 0x4a961e | 1 | 2 |
| 4 | 0x4a9620 | 0x4a9627 | 1 | 1 |
| 5 | 0x4a9629 | 0x4a9654 | 2 | 2 |
| 6 | 0x4a965d | 0x4a966a | 1 | 2 |
| 7 | 0x4a966c | 0x4a9671 | 1 | 1 |
| 8 | 0x4a9673 | 0x4a9680 | 1 | 2 |
| 9 | 0x4a9690 | 0x4a96a2 | 1 | 0 |
| 10 | 0x4a9682 | 0x4a9682 | 1 | 1 |
| 11 | 0x4a9656 | 0x4a965b | 1 | 1 |
| 12 | 0x4a9687 | 0x4a9689 | 3 | 1 |
| 13 | 0x4a9690 | 0x4a96a2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar3` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_8` | local | 12 |
| `pvStack_c` | local | 14 |
| `pvVar2` | local | 1 |
| `uStack_4` | local | 13 |
| `uVar4` | local | 5 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_1 | int |
| parameter | param_4 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9500, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x4aaf00, 8) |
| call_arg | callee: (ram, 0x4aa750, 8) |
| call_arg | callee: (ram, 0x4a8df0, 8) |
| call_arg | callee: (ram, 0x49ea50, 8) |
| call_arg | callee: (ram, 0x49ea50, 8) |
| call_arg | callee: (ram, 0x49ea50, 8) |
| call_arg | callee: (ram, 0x4aa6f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004a95c0["FUN_004a95c0"]
    FUN_005a0d96_caller["FUN_005a0d96"]
    FUN_005a0d96_caller --> FUN_004a95c0
    FUN_004a9bb0_caller["FUN_004a9bb0"]
    FUN_004a9bb0_caller --> FUN_004a95c0
    FUN_004a9500_callee["FUN_004a9500"]
    FUN_004a95c0 -->|"call"| FUN_004a9500_callee
    operator_new_callee["operator_new"]
    FUN_004a95c0 -->|"call"| operator_new_callee
    FUN_004aaf00_callee["FUN_004aaf00"]
    FUN_004a95c0 -->|"call"| FUN_004aaf00_callee
    FUN_004aa750_callee["FUN_004aa750"]
    FUN_004a95c0 -->|"call"| FUN_004aa750_callee
    FUN_004a8df0_callee["FUN_004a8df0"]
    FUN_004a95c0 -->|"call"| FUN_004a8df0_callee
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_004a95c0 -->|"call"| FUN_0049ea50_callee
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_004a95c0 -->|"call"| FUN_0049ea50_callee
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_004a95c0 -->|"call"| FUN_0049ea50_callee
    FUN_004aa6f0_callee["FUN_004aa6f0"]
    FUN_004a95c0 -->|"call"| FUN_004aa6f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a0d96` | `—` | `0x5a0d96` |
| `FUN_004a9bb0` | `—` | `0x4a9bb0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9500` | `—` | `0x4a9500` | `0x4a95f7` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4a960c` | No | No |  |
| `FUN_004aaf00` | `—` | `0x4aaf00` | `0x4a9622` | No | No |  |
| `FUN_004aa750` | `—` | `0x4aa750` | `0x4a963a` | No | No |  |
| `FUN_004a8df0` | `—` | `0x4a8df0` | `0x4a9643` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x4a964d` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x4a9662` | No | No |  |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x4a9678` | No | No |  |
| `FUN_004aa6f0` | `—` | `0x4aa6f0` | `0x4a9689` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a1183` | FUN_005a0d96 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9bd1` | FUN_004a9bb0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004a95c0 | — | READ | Yes | Yes |
