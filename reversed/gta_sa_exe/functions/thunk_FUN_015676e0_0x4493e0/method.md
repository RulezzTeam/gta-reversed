# Function: `thunk_FUN_015676e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4493e0` |
| **Signature** | `undefined thunk_FUN_015676e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015676e0` @ `0x15676e0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x4493e0\n0x15676fc"]
    BB1["Block 1\n0x1567702\n0x156770a"]
    BB2["Block 2\n0x1567710\n0x1567727"]
    BB3["Block 3\n0x156772d\n0x1567731"]
    BB4["Block 4\n0x1567737\n0x156773b"]
    BB5["Block 5\n0x1567741\n0x156774b"]
    BB6["Block 6\n0x156774d\n0x1567763"]
    BB7["Block 7\n0x1567765\n0x156776a"]
    BB8["Block 8\n0x156776c\n0x15677aa"]
    BB9["Block 9\n0x15677db\n0x15677e4"]
    BB10["Block 10\n0x15677ac\n0x15677bd"]
    BB11["Block 11\n0x15677c7\n0x15677c9"]
    BB12["Block 12\n0x15677cf\n0x15677d8"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB8
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4493e0 | 0x15676fc | 0 | 2 |
| 1 | 0x1567702 | 0x156770a | 1 | 1 |
| 2 | 0x1567710 | 0x1567727 | 2 | 2 |
| 3 | 0x156772d | 0x1567731 | 1 | 2 |
| 4 | 0x1567737 | 0x156773b | 1 | 2 |
| 5 | 0x1567741 | 0x156774b | 1 | 2 |
| 6 | 0x156774d | 0x1567763 | 1 | 2 |
| 7 | 0x1567765 | 0x156776a | 1 | 1 |
| 8 | 0x156776c | 0x15677aa | 2 | 2 |
| 9 | 0x15677db | 0x15677e4 | 1 | 0 |
| 10 | 0x15677ac | 0x15677bd | 1 | 2 |
| 11 | 0x15677c7 | 0x15677c9 | 6 | 2 |
| 12 | 0x15677cf | 0x15677d8 | 2 | 0 |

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
    thunk_FUN_015676e0["thunk_FUN_015676e0"]
    FUN_00448ee0_callee["FUN_00448ee0"]
    thunk_FUN_015676e0 -->|"call"| FUN_00448ee0_callee
    FUN_00535300_callee["FUN_00535300"]
    thunk_FUN_015676e0 -->|"call"| FUN_00535300_callee
    FUN_0059c890_callee["FUN_0059c890"]
    thunk_FUN_015676e0 -->|"call"| FUN_0059c890_callee
    FUN_004487d0_callee["FUN_004487d0"]
    thunk_FUN_015676e0 -->|"call"| FUN_004487d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00448ee0` | `—` | `0x448ee0` | `0x1567744` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x156774f` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x1567778` | No | No |  |
| `FUN_004487d0` | `—` | `0x4487d0` | `0x15677a3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x449ebf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15676e0` | FUN_015676e0 | thunk_FUN_015676e0 | — | UNCONDITIONAL_JUMP | No | Yes |
