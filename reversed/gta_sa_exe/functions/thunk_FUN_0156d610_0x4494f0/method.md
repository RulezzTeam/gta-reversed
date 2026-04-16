# Function: `thunk_FUN_0156d610`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4494f0` |
| **Signature** | `undefined thunk_FUN_0156d610(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156d610` @ `0x156d610` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x4494f0\n0x156d62c"]
    BB1["Block 1\n0x156d632\n0x156d63a"]
    BB2["Block 2\n0x156d640\n0x156d657"]
    BB3["Block 3\n0x156d65d\n0x156d661"]
    BB4["Block 4\n0x156d667\n0x156d671"]
    BB5["Block 5\n0x156d673\n0x156d689"]
    BB6["Block 6\n0x156d68b\n0x156d68e"]
    BB7["Block 7\n0x156d690\n0x156d6ce"]
    BB8["Block 8\n0x156d6fd\n0x156d706"]
    BB9["Block 9\n0x156d6d0\n0x156d6e1"]
    BB10["Block 10\n0x156d6eb\n0x156d6ed"]
    BB11["Block 11\n0x156d6f3\n0x156d6fc"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4494f0 | 0x156d62c | 0 | 2 |
| 1 | 0x156d632 | 0x156d63a | 1 | 1 |
| 2 | 0x156d640 | 0x156d657 | 2 | 2 |
| 3 | 0x156d65d | 0x156d661 | 1 | 2 |
| 4 | 0x156d667 | 0x156d671 | 1 | 2 |
| 5 | 0x156d673 | 0x156d689 | 1 | 2 |
| 6 | 0x156d68b | 0x156d68e | 1 | 1 |
| 7 | 0x156d690 | 0x156d6ce | 2 | 2 |
| 8 | 0x156d6fd | 0x156d706 | 1 | 0 |
| 9 | 0x156d6d0 | 0x156d6e1 | 1 | 2 |
| 10 | 0x156d6eb | 0x156d6ed | 5 | 2 |
| 11 | 0x156d6f3 | 0x156d6fc | 2 | 0 |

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
| `pcVar1` | local | 1 |
| `piVar3` | local | 1 |
| `psVar2` | local | 1 |
| `puVar7` | local | 1 |
| `uVar11` | local | 1 |

## Data Flow Graph (DFG)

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
    thunk_FUN_0156d610["thunk_FUN_0156d610"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> thunk_FUN_0156d610
    FUN_00448ee0_callee["FUN_00448ee0"]
    thunk_FUN_0156d610 -->|"call"| FUN_00448ee0_callee
    FUN_00535300_callee["FUN_00535300"]
    thunk_FUN_0156d610 -->|"call"| FUN_00535300_callee
    FUN_0059c890_callee["FUN_0059c890"]
    thunk_FUN_0156d610 -->|"call"| FUN_0059c890_callee
    FUN_004487d0_callee["FUN_004487d0"]
    thunk_FUN_0156d610 -->|"call"| FUN_004487d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00448ee0` | `—` | `0x448ee0` | `0x156d66a` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x156d675` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x156d69c` | No | No |  |
| `FUN_004487d0` | `—` | `0x4487d0` | `0x156d6c7` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44c34f` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44bd6c` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44bb3b` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156d610` | FUN_0156d610 | thunk_FUN_0156d610 | — | UNCONDITIONAL_JUMP | No | Yes |
