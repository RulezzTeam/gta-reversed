# Function: `FUN_005f3730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3730` |
| **Signature** | `undefined FUN_005f3730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x5f3730\n0x5f373d"]
    BB1["Block 1\n0x5f3744\n0x5f3744"]
    BB2["Block 2\n0x5f373f\n0x5f3742"]
    BB3["Block 3\n0x5f3747\n0x5f3785"]
    BB4["Block 4\n0x5f3787\n0x5f3787"]
    BB5["Block 5\n0x5f378a\n0x5f37a8"]
    BB6["Block 6\n0x5f37af\n0x5f37af"]
    BB7["Block 7\n0x5f37aa\n0x5f37ad"]
    BB8["Block 8\n0x5f37b2\n0x5f37de"]
    BB9["Block 9\n0x5f3801\n0x5f3810"]
    BB10["Block 10\n0x5f3833\n0x5f383c"]
    BB11["Block 11\n0x5f385d\n0x5f387b"]
    BB12["Block 12\n0x5f383e\n0x5f385c"]
    BB13["Block 13\n0x5f3812\n0x5f3832"]
    BB14["Block 14\n0x5f37e0\n0x5f3800"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3730 | 0x5f373d | 0 | 2 |
| 1 | 0x5f3744 | 0x5f3744 | 1 | 1 |
| 2 | 0x5f373f | 0x5f3742 | 1 | 1 |
| 3 | 0x5f3747 | 0x5f3785 | 2 | 2 |
| 4 | 0x5f3787 | 0x5f3787 | 1 | 1 |
| 5 | 0x5f378a | 0x5f37a8 | 2 | 2 |
| 6 | 0x5f37af | 0x5f37af | 1 | 1 |
| 7 | 0x5f37aa | 0x5f37ad | 1 | 1 |
| 8 | 0x5f37b2 | 0x5f37de | 2 | 2 |
| 9 | 0x5f3801 | 0x5f3810 | 1 | 2 |
| 10 | 0x5f3833 | 0x5f383c | 1 | 2 |
| 11 | 0x5f385d | 0x5f387b | 1 | 0 |
| 12 | 0x5f383e | 0x5f385c | 1 | 0 |
| 13 | 0x5f3812 | 0x5f3832 | 1 | 0 |
| 14 | 0x5f37e0 | 0x5f3800 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_34` | local | 3 |
| `fStack_38` | local | 3 |
| `fStack_3c` | local | 3 |
| `fStack_4c` | local | 3 |
| `fStack_50` | local | 3 |
| `fStack_54` | local | 3 |
| `fStack_64` | local | 4 |
| `fStack_6c` | local | 4 |
| `iVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pfVar3` | local | 6 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_3 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5f1fa0, 8) |
| call_arg | callee: (ram, 0x5f1670, 8) |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f3730["FUN_005f3730"]
    FUN_004c0bd0_caller["FUN_004c0bd0"]
    FUN_004c0bd0_caller --> FUN_005f3730
    thunk_FUN_00403aa0_callee["thunk_FUN_00403aa0"]
    FUN_005f3730 -->|"call"| thunk_FUN_00403aa0_callee
    FUN_005f1670_callee["FUN_005f1670"]
    FUN_005f3730 -->|"call"| FUN_005f1670_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00403aa0` | `—` | `0x5f1fa0` | `0x5f375f` | No | Yes | FUN_00403aa0 |
| `FUN_005f1670` | `—` | `0x5f1670` | `0x5f3774` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c0cfa` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
