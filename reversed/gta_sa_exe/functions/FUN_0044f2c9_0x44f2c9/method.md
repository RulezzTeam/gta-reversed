# Function: `FUN_0044f2c9`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44f2c9` |
| **Signature** | `undefined FUN_0044f2c9(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x44f2c9\n0x44f2d7"]
    BB1["Block 1\n0x44f2dd\n0x44f2e5"]
    BB2["Block 2\n0x44f2fe\n0x44f30b"]
    BB3["Block 3\n0x44f2e7\n0x44f2e8"]
    BB4["Block 4\n0x44f2ea\n0x44f2fc"]
    BB5["Block 5\n0x44f311\n0x44f317"]
    BB6["Block 6\n0x44f31d\n0x44f328"]
    BB7["Block 7\n0x44f330\n0x44f33f"]
    BB8["Block 8\n0x44f341\n0x44f345"]
    BB9["Block 9\n0x44f34b\n0x44f351"]
    BB10["Block 10\n0x44f353\n0x44f357"]
    BB11["Block 11\n0x44f35d\n0x44f369"]
    BB12["Block 12\n0x44f36f\n0x44f3e4"]
    BB13["Block 13\n0x44f3e6\n0x44f418"]
    BB14["Block 14\n0x44f41a\n0x44f42c"]
    BB15["Block 15\n0x44f430\n0x44f442"]
    BB16["Block 16\n0x44f448\n0x44f44f"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB16
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44f2c9 | 0x44f2d7 | 0 | 2 |
| 1 | 0x44f2dd | 0x44f2e5 | 1 | 2 |
| 2 | 0x44f2fe | 0x44f30b | 1 | 1 |
| 3 | 0x44f2e7 | 0x44f2e8 | 1 | 2 |
| 4 | 0x44f2ea | 0x44f2fc | 1 | 1 |
| 5 | 0x44f311 | 0x44f317 | 3 | 2 |
| 6 | 0x44f31d | 0x44f328 | 1 | 1 |
| 7 | 0x44f330 | 0x44f33f | 2 | 2 |
| 8 | 0x44f341 | 0x44f345 | 1 | 2 |
| 9 | 0x44f34b | 0x44f351 | 2 | 2 |
| 10 | 0x44f353 | 0x44f357 | 1 | 2 |
| 11 | 0x44f35d | 0x44f369 | 2 | 2 |
| 12 | 0x44f36f | 0x44f3e4 | 1 | 2 |
| 13 | 0x44f3e6 | 0x44f418 | 1 | 2 |
| 14 | 0x44f41a | 0x44f42c | 1 | 1 |
| 15 | 0x44f430 | 0x44f442 | 6 | 2 |
| 16 | 0x44f448 | 0x44f44f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack00000008` | local | 2 |
| `fVar1` | local | 1 |
| `fVar4` | local | 2 |
| `iStack00000004` | local | 5 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `in_stack_00000018` | local | 1 |
| `in_stack_0000001c` | local | 1 |
| `in_stack_00000020` | local | 1 |
| `in_stack_00000024` | local | 1 |
| `in_stack_00000028` | local | 1 |
| `in_stack_0000002c` | local | 4 |
| `in_stack_00000030` | local | 1 |
| `in_stack_00000034` | local | 1 |
| `in_stack_00000038` | local | 1 |
| `in_stack_0000003c` | local | 1 |
| `uVar3` | local | 6 |
| `unaff_EBX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x44f190, 8) |
| global_write | addr: (stack, 0x30, 4) |
| global_write | addr: (stack, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0044f2c9["FUN_0044f2c9"]
    FUN_004074e5_caller["FUN_004074e5"]
    FUN_004074e5_caller --> FUN_0044f2c9
    FUN_0044f190_callee["FUN_0044f190"]
    FUN_0044f2c9 -->|"call"| FUN_0044f190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004074e5` | `—` | `0x4074e5` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0044f190` | `—` | `0x44f190` | `0x44f402` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4074ea` | FUN_004074e5 | — | UNCONDITIONAL_CALL | Yes | Yes |
