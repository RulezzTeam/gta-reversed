# Function: `FUN_00517770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x517770` |
| **Signature** | `undefined FUN_00517770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x517770\n0x51777d"]
    BB1["Block 1\n0x51777f\n0x51778b"]
    BB2["Block 2\n0x517857\n0x51785e"]
    BB3["Block 3\n0x517791\n0x5177e1"]
    BB4["Block 4\n0x5177ef\n0x5177f7"]
    BB5["Block 5\n0x5177f9\n0x517807"]
    BB6["Block 6\n0x517809\n0x517847"]
    BB7["Block 7\n0x517849\n0x517855"]
    BB8["Block 8\n0x5177e5\n0x5177ec"]
    BB9["Block 9\n0x517857\n0x51785e"]
    BB10["Block 10\n0x517857\n0x51785e"]
    BB11["Block 11\n0x517857\n0x51785e"]
    BB12["Block 12\n0x5177e5\n0x5177ec"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB11
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x517770 | 0x51777d | 0 | 2 |
| 1 | 0x51777f | 0x51778b | 1 | 2 |
| 2 | 0x517857 | 0x51785e | 1 | 0 |
| 3 | 0x517791 | 0x5177e1 | 1 | 2 |
| 4 | 0x5177ef | 0x5177f7 | 1 | 2 |
| 5 | 0x5177f9 | 0x517807 | 1 | 2 |
| 6 | 0x517809 | 0x517847 | 1 | 2 |
| 7 | 0x517849 | 0x517855 | 1 | 2 |
| 8 | 0x5177e5 | 0x5177ec | 1 | 0 |
| 9 | 0x517857 | 0x51785e | 1 | 0 |
| 10 | 0x517857 | 0x51785e | 1 | 0 |
| 11 | 0x517857 | 0x51785e | 1 | 0 |
| 12 | 0x5177e5 | 0x5177ec | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 1 |
| `fStack_4` | local | 4 |
| `fStack_8` | local | 4 |
| `fStack_c` | local | 4 |
| `fVar1` | local | 1 |
| `iVar4` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x50eae0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x56a490, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00517770["FUN_00517770"]
    FUN_00517870_caller["FUN_00517870"]
    FUN_00517870_caller --> FUN_00517770
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_00517770 -->|"call"| FUN_0056e210_callee
    FUN_0050eae0_callee["FUN_0050eae0"]
    FUN_00517770 -->|"call"| FUN_0050eae0_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_00517770 -->|"call"| FUN_0056a490_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00517870` | `—` | `0x517870` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x517781` | No | No |  |
| `FUN_0050eae0` | `—` | `0x50eae0` | `0x517799` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x517836` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5178eb` | FUN_00517870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517911` | FUN_00517870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517927` | FUN_00517870 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51796c` | FUN_00517870 | — | UNCONDITIONAL_CALL | Yes | Yes |
