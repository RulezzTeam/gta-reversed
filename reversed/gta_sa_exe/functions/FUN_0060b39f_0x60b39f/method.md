# Function: `FUN_0060b39f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x60b39f` |
| **Signature** | `undefined FUN_0060b39f(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x60b39f\n0x60b3a3"]
    BB1["Block 1\n0x60b3a5\n0x60b3ae"]
    BB2["Block 2\n0x60b3b0\n0x60b3b8"]
    BB3["Block 3\n0x60b3cf\n0x60b3d9"]
    BB4["Block 4\n0x60b3ba\n0x60b3cd"]
    BB5["Block 5\n0x60b3de\n0x60b3e4"]
    BB6["Block 6\n0x60b3e6\n0x60b3e6"]
    BB7["Block 7\n0x60b3e9\n0x60b3ef"]
    BB8["Block 8\n0x60b3f1\n0x60b3f1"]
    BB9["Block 9\n0x60b3f4\n0x60b3f6"]
    BB10["Block 10\n0x60b3f8\n0x60b3f8"]
    BB11["Block 11\n0x60b3fb\n0x60b3fd"]
    BB12["Block 12\n0x60b44f\n0x60b456"]
    BB13["Block 13\n0x60b3ff\n0x60b3ff"]
    BB14["Block 14\n0x60b402\n0x60b404"]
    BB15["Block 15\n0x60b406\n0x60b41b"]
    BB16["Block 16\n0x60b41d\n0x60b42b"]
    BB17["Block 17\n0x60b42c\n0x60b442"]
    BB18["Block 18\n0x60b444\n0x60b446"]
    BB19["Block 19\n0x60b44c\n0x60b44c"]
    BB20["Block 20\n0x60b44f\n0x60b456"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB20
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x60b39f | 0x60b3a3 | 0 | 2 |
| 1 | 0x60b3a5 | 0x60b3ae | 1 | 2 |
| 2 | 0x60b3b0 | 0x60b3b8 | 1 | 2 |
| 3 | 0x60b3cf | 0x60b3d9 | 2 | 1 |
| 4 | 0x60b3ba | 0x60b3cd | 1 | 1 |
| 5 | 0x60b3de | 0x60b3e4 | 2 | 2 |
| 6 | 0x60b3e6 | 0x60b3e6 | 1 | 1 |
| 7 | 0x60b3e9 | 0x60b3ef | 2 | 2 |
| 8 | 0x60b3f1 | 0x60b3f1 | 1 | 1 |
| 9 | 0x60b3f4 | 0x60b3f6 | 2 | 2 |
| 10 | 0x60b3f8 | 0x60b3f8 | 1 | 1 |
| 11 | 0x60b3fb | 0x60b3fd | 2 | 2 |
| 12 | 0x60b44f | 0x60b456 | 1 | 0 |
| 13 | 0x60b3ff | 0x60b3ff | 1 | 1 |
| 14 | 0x60b402 | 0x60b404 | 2 | 2 |
| 15 | 0x60b406 | 0x60b41b | 1 | 2 |
| 16 | 0x60b41d | 0x60b42b | 1 | 0 |
| 17 | 0x60b42c | 0x60b442 | 1 | 2 |
| 18 | 0x60b444 | 0x60b446 | 1 | 1 |
| 19 | 0x60b44c | 0x60b44c | 2 | 1 |
| 20 | 0x60b44f | 0x60b456 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_EDX` | local | 1 |
| `fVar2` | local | 3 |
| `in_EAX` | local | 1 |
| `in_EDX` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `uVar1` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x60a820, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0060b39f["FUN_0060b39f"]
    FUN_00409b28_caller["FUN_00409b28"]
    FUN_00409b28_caller --> FUN_0060b39f
    FUN_0060a820_callee["FUN_0060a820"]
    FUN_0060b39f -->|"call"| FUN_0060a820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409b28` | `—` | `0x409b28` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0060a820` | `—` | `0x60a820` | `0x60b430` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409b2e` | FUN_00409b28 | — | UNCONDITIONAL_CALL | Yes | Yes |
