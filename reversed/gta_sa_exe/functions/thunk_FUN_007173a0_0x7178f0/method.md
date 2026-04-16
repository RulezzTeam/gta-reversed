# Function: `thunk_FUN_007173a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7178f0` |
| **Signature** | `undefined thunk_FUN_007173a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_007173a0` @ `0x7173a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7173a0\n0x7178f0"]
    BB1["Block 1\n0x7173ca\n0x7173ce"]
    BB2["Block 2\n0x7173da\n0x7173f1"]
    BB3["Block 3\n0x7173f3\n0x7173f7"]
    BB4["Block 4\n0x7173fb\n0x71740b"]
    BB5["Block 5\n0x71740d\n0x717410"]
    BB6["Block 6\n0x717414\n0x71741f"]
    BB7["Block 7\n0x71742f\n0x71742f"]
    BB8["Block 8\n0x717421\n0x717424"]
    BB9["Block 9\n0x717426\n0x717429"]
    BB10["Block 10\n0x717432\n0x71744c"]
    BB11["Block 11\n0x71744e\n0x717451"]
    BB12["Block 12\n0x717453\n0x717456"]
    BB13["Block 13\n0x71745a\n0x71745d"]
    BB14["Block 14\n0x717468\n0x717468"]
    BB15["Block 15\n0x71745f\n0x717462"]
    BB16["Block 16\n0x717464\n0x717466"]
    BB17["Block 17\n0x71746b\n0x71747c"]
    BB18["Block 18\n0x717480\n0x71748f"]
    BB19["Block 19\n0x717491\n0x71749b"]
    BB20["Block 20\n0x7174a0\n0x7174b4"]
    BB21["Block 21\n0x7174b7\n0x7174bb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7173a0 | 0x7178f0 | 0 | 2 |
| 1 | 0x7173ca | 0x7173ce | 1 | 1 |
| 2 | 0x7173da | 0x7173f1 | 2 | 2 |
| 3 | 0x7173f3 | 0x7173f7 | 1 | 1 |
| 4 | 0x7173fb | 0x71740b | 2 | 2 |
| 5 | 0x71740d | 0x717410 | 1 | 1 |
| 6 | 0x717414 | 0x71741f | 2 | 2 |
| 7 | 0x71742f | 0x71742f | 1 | 1 |
| 8 | 0x717421 | 0x717424 | 1 | 2 |
| 9 | 0x717426 | 0x717429 | 1 | 1 |
| 10 | 0x717432 | 0x71744c | 3 | 2 |
| 11 | 0x71744e | 0x717451 | 1 | 2 |
| 12 | 0x717453 | 0x717456 | 1 | 1 |
| 13 | 0x71745a | 0x71745d | 2 | 2 |
| 14 | 0x717468 | 0x717468 | 1 | 1 |
| 15 | 0x71745f | 0x717462 | 1 | 2 |
| 16 | 0x717464 | 0x717466 | 1 | 1 |
| 17 | 0x71746b | 0x71747c | 3 | 1 |
| 18 | 0x717480 | 0x71748f | 2 | 2 |
| 19 | 0x717491 | 0x71749b | 1 | 1 |
| 20 | 0x7174a0 | 0x7174b4 | 2 | 2 |
| 21 | 0x7174b7 | 0x7174bb | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_8` | local | 7 |
| `puVar4` | local | 3 |
| `uVar1` | local | 6 |
| `uVar2` | local | 8 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x717180, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_007173a0["thunk_FUN_007173a0"]
    FUN_0053df40_caller["FUN_0053df40"]
    FUN_0053df40_caller --> thunk_FUN_007173a0
    FUN_00717180_callee["FUN_00717180"]
    thunk_FUN_007173a0 -->|"call"| FUN_00717180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053df40` | `—` | `0x53df40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00717180` | `—` | `0x717180` | `0x7174a3` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53df9b` | FUN_0053df40 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7173a0` | FUN_007173a0 | thunk_FUN_007173a0 | — | UNCONDITIONAL_JUMP | No | Yes |
