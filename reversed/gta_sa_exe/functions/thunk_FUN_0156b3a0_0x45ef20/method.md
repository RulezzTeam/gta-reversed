# Function: `thunk_FUN_0156b3a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45ef20` |
| **Signature** | `undefined thunk_FUN_0156b3a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_0156b3a0` @ `0x156b3a0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x45ef20\n0x156b3b3"]
    BB1["Block 1\n0x156b3b8\n0x156b3b8"]
    BB2["Block 2\n0x156b3b8\n0x156b3b8"]
    BB3["Block 3\n0x156b3ba\n0x156b3be"]
    BB4["Block 4\n0x156b3c0\n0x156b3c7"]
    BB5["Block 5\n0x156b3c9\n0x156b3d2"]
    BB6["Block 6\n0x156b3d4\n0x156b3df"]
    BB7["Block 7\n0x156b3df\n0x156b3df"]
    BB8["Block 8\n0x156b3e1\n0x156b3e8"]
    BB9["Block 9\n0x156b416\n0x156b41b"]
    BB10["Block 10\n0x156b3ea\n0x156b3f5"]
    BB11["Block 11\n0x156b3f7\n0x156b405"]
    BB12["Block 12\n0x156b416\n0x156b41b"]
    BB13["Block 13\n0x156b407\n0x156b414"]
    BB14["Block 14\n0x156b416\n0x156b41b"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB13
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB14
    BB10 -->|"fallthrough"| BB7
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB4
    BB13 -->|"branch true"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45ef20 | 0x156b3b3 | 0 | 1 |
| 1 | 0x156b3b8 | 0x156b3b8 | 2 | 2 |
| 2 | 0x156b3b8 | 0x156b3b8 | 1 | 1 |
| 3 | 0x156b3ba | 0x156b3be | 1 | 1 |
| 4 | 0x156b3c0 | 0x156b3c7 | 2 | 2 |
| 5 | 0x156b3c9 | 0x156b3d2 | 1 | 2 |
| 6 | 0x156b3d4 | 0x156b3df | 2 | 1 |
| 7 | 0x156b3df | 0x156b3df | 2 | 2 |
| 8 | 0x156b3e1 | 0x156b3e8 | 1 | 2 |
| 9 | 0x156b416 | 0x156b41b | 1 | 0 |
| 10 | 0x156b3ea | 0x156b3f5 | 1 | 1 |
| 11 | 0x156b3f7 | 0x156b405 | 1 | 2 |
| 12 | 0x156b416 | 0x156b41b | 1 | 0 |
| 13 | 0x156b407 | 0x156b414 | 2 | 2 |
| 14 | 0x156b416 | 0x156b41b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar3` | local | 9 |
| `iVar4` | local | 3 |
| `iVar6` | local | 3 |
| `piVar1` | local | 1 |
| `puVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x45dde0, 8) |
| call_arg | callee: (ram, 0x45dde0, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_0156b3a0["thunk_FUN_0156b3a0"]
    FUN_0156d320_caller["FUN_0156d320"]
    FUN_0156d320_caller --> thunk_FUN_0156b3a0
    thunk_FUN_01565580_callee["thunk_FUN_01565580"]
    thunk_FUN_0156b3a0 -->|"call"| thunk_FUN_01565580_callee
    thunk_FUN_01565580_callee["thunk_FUN_01565580"]
    thunk_FUN_0156b3a0 -->|"call"| thunk_FUN_01565580_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156d320` | `—` | `0x156d320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01565580` | `—` | `0x45dde0` | `0x156b3d5` | No | Yes | FUN_01565580 |
| `thunk_FUN_01565580` | `—` | `0x45dde0` | `0x156b3eb` | No | Yes | FUN_01565580 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156d47f` | FUN_0156d320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45f370` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x156b3a0` | FUN_0156b3a0 | thunk_FUN_0156b3a0 | — | UNCONDITIONAL_JUMP | No | Yes |
