# Function: `FUN_005ea220`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ea220` |
| **Signature** | `undefined FUN_005ea220(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5ea220\n0x5ea22c"]
    BB1["Block 1\n0x5ea271\n0x5ea2ea"]
    BB2["Block 2\n0x5ea2ec\n0x5ea2ec"]
    BB3["Block 3\n0x5ea2ef\n0x5ea316"]
    BB4["Block 4\n0x5ea318\n0x5ea365"]
    BB5["Block 5\n0x5ea367\n0x5ea37f"]
    BB6["Block 6\n0x5ea388\n0x5ea38e"]
    BB7["Block 7\n0x5ea381\n0x5ea387"]
    BB8["Block 8\n0x5ea22e\n0x5ea246"]
    BB9["Block 9\n0x5ea24d\n0x5ea24d"]
    BB10["Block 10\n0x5ea248\n0x5ea24b"]
    BB11["Block 11\n0x5ea250\n0x5ea270"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ea220 | 0x5ea22c | 0 | 2 |
| 1 | 0x5ea271 | 0x5ea2ea | 1 | 2 |
| 2 | 0x5ea2ec | 0x5ea2ec | 1 | 1 |
| 3 | 0x5ea2ef | 0x5ea316 | 2 | 2 |
| 4 | 0x5ea318 | 0x5ea365 | 1 | 2 |
| 5 | 0x5ea367 | 0x5ea37f | 1 | 2 |
| 6 | 0x5ea388 | 0x5ea38e | 3 | 0 |
| 7 | 0x5ea381 | 0x5ea387 | 1 | 0 |
| 8 | 0x5ea22e | 0x5ea246 | 1 | 2 |
| 9 | 0x5ea24d | 0x5ea24d | 1 | 1 |
| 10 | 0x5ea248 | 0x5ea24b | 1 | 1 |
| 11 | 0x5ea250 | 0x5ea270 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `fStack_10` | local | 3 |
| `fStack_14` | local | 3 |
| `fStack_18` | local | 3 |
| `fStack_1c` | local | 6 |
| `fStack_20` | local | 6 |
| `fStack_24` | local | 6 |
| `fVar1` | local | 2 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar5` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_4` | param | 4 |
| `pfVar7` | local | 4 |
| `uVar6` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |
| parameter | param_4 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c670, 8) |
| call_arg | callee: (ram, 0x56a490, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x59c670, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x5f2f70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005ea220["FUN_005ea220"]
    FUN_005fffd0_caller["FUN_005fffd0"]
    FUN_005fffd0_caller --> FUN_005ea220
    FUN_00603570_caller["FUN_00603570"]
    FUN_00603570_caller --> FUN_005ea220
    FUN_0059c670_callee["FUN_0059c670"]
    FUN_005ea220 -->|"call"| FUN_0059c670_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_005ea220 -->|"call"| FUN_0056a490_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_005ea220 -->|"call"| FUN_0059c790_callee
    FUN_0059c670_callee["FUN_0059c670"]
    FUN_005ea220 -->|"call"| FUN_0059c670_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_005ea220 -->|"call"| FUN_0059c910_callee
    FUN_005f2f70_callee["FUN_005f2f70"]
    FUN_005ea220 -->|"call"| FUN_005f2f70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fffd0` | `—` | `0x5fffd0` |
| `FUN_00603570` | `—` | `0x603570` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c670` | `—` | `0x59c670` | `0x5ea238` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x5ea264` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x5ea298` | No | No |  |
| `FUN_0059c670` | `—` | `0x59c670` | `0x5ea2ba` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x5ea339` | No | No |  |
| `FUN_005f2f70` | `—` | `0x5f2f70` | `0x5ea374` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x60013b` | FUN_005fffd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6036ce` | FUN_00603570 | — | UNCONDITIONAL_CALL | Yes | Yes |
