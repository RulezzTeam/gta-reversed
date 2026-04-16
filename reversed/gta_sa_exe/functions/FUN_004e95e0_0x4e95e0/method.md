# Function: `FUN_004e95e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e95e0` |
| **Signature** | `undefined FUN_004e95e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4e95e0\n0x4e95f7"]
    BB1["Block 1\n0x4e96ad\n0x4e96b2"]
    BB2["Block 2\n0x4e95fd\n0x4e9621"]
    BB3["Block 3\n0x4e9623\n0x4e9637"]
    BB4["Block 4\n0x4e9640\n0x4e9652"]
    BB5["Block 5\n0x4e9654\n0x4e965c"]
    BB6["Block 6\n0x4e965e\n0x4e965e"]
    BB7["Block 7\n0x4e9660\n0x4e9662"]
    BB8["Block 8\n0x4e969d\n0x4e96a1"]
    BB9["Block 9\n0x4e9664\n0x4e9672"]
    BB10["Block 10\n0x4e9677\n0x4e9682"]
    BB11["Block 11\n0x4e9684\n0x4e968d"]
    BB12["Block 12\n0x4e9674\n0x4e9675"]
    BB13["Block 13\n0x4e9690\n0x4e96aa"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB13
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB4
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e95e0 | 0x4e95f7 | 0 | 2 |
| 1 | 0x4e96ad | 0x4e96b2 | 1 | 0 |
| 2 | 0x4e95fd | 0x4e9621 | 1 | 2 |
| 3 | 0x4e9623 | 0x4e9637 | 1 | 1 |
| 4 | 0x4e9640 | 0x4e9652 | 2 | 1 |
| 5 | 0x4e9654 | 0x4e965c | 2 | 2 |
| 6 | 0x4e965e | 0x4e965e | 1 | 1 |
| 7 | 0x4e9660 | 0x4e9662 | 2 | 2 |
| 8 | 0x4e969d | 0x4e96a1 | 1 | 0 |
| 9 | 0x4e9664 | 0x4e9672 | 1 | 2 |
| 10 | 0x4e9677 | 0x4e9682 | 1 | 2 |
| 11 | 0x4e9684 | 0x4e968d | 1 | 0 |
| 12 | 0x4e9674 | 0x4e9675 | 1 | 1 |
| 13 | 0x4e9690 | 0x4e96aa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 3 |
| `iVar7` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | char |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e95e0["FUN_004e95e0"]
    FUN_004ea2d0_caller["FUN_004ea2d0"]
    FUN_004ea2d0_caller --> FUN_004e95e0
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004e95e0 -->|"call"| FUN_004d9c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ea2d0` | `—` | `0x4ea2d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4e960b` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ea3a0` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea3b2` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea4de` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea561` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ea577` | FUN_004ea2d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
