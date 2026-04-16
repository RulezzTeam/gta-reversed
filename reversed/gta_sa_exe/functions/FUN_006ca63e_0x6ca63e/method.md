# Function: `FUN_006ca63e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ca63e` |
| **Signature** | `undefined FUN_006ca63e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x6ca63e\n0x6ca63e"]
    BB1["Block 1\n0x6ca643\n0x6ca64a"]
    BB2["Block 2\n0x6ca64c\n0x6ca69e"]
    BB3["Block 3\n0x6ca6a3\n0x6ca6a7"]
    BB4["Block 4\n0x6ca6a9\n0x6ca74a"]
    BB5["Block 5\n0x6ca750\n0x6ca758"]
    BB6["Block 6\n0x6ca75e\n0x6ca762"]
    BB7["Block 7\n0x6ca768\n0x6ca934"]
    BB8["Block 8\n0x6ca937\n0x6ca93f"]
    BB9["Block 9\n0x6ca945\n0x6ca94d"]
    BB10["Block 10\n0x6ca9db\n0x6ca9df"]
    BB11["Block 11\n0x6ca9e5\n0x6caa58"]
    BB12["Block 12\n0x6ca953\n0x6ca9d6"]
    BB13["Block 13\n0x6caa5c\n0x6caa8e"]
    BB14["Block 14\n0x6caa93\n0x6caa99"]
    BB15["Block 15\n0x6caa9b\n0x6caaa1"]
    BB16["Block 16\n0x6caaa3\n0x6caaac"]
    BB17["Block 17\n0x6caab1\n0x6caadd"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB14
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ca63e | 0x6ca63e | 0 | 1 |
| 1 | 0x6ca643 | 0x6ca64a | 2 | 2 |
| 2 | 0x6ca64c | 0x6ca69e | 1 | 1 |
| 3 | 0x6ca6a3 | 0x6ca6a7 | 2 | 2 |
| 4 | 0x6ca6a9 | 0x6ca74a | 1 | 2 |
| 5 | 0x6ca750 | 0x6ca758 | 1 | 2 |
| 6 | 0x6ca75e | 0x6ca762 | 1 | 2 |
| 7 | 0x6ca768 | 0x6ca934 | 1 | 1 |
| 8 | 0x6ca937 | 0x6ca93f | 4 | 2 |
| 9 | 0x6ca945 | 0x6ca94d | 1 | 2 |
| 10 | 0x6ca9db | 0x6ca9df | 1 | 2 |
| 11 | 0x6ca9e5 | 0x6caa58 | 1 | 1 |
| 12 | 0x6ca953 | 0x6ca9d6 | 1 | 1 |
| 13 | 0x6caa5c | 0x6caa8e | 2 | 1 |
| 14 | 0x6caa93 | 0x6caa99 | 3 | 2 |
| 15 | 0x6caa9b | 0x6caaa1 | 1 | 2 |
| 16 | 0x6caaa3 | 0x6caaac | 1 | 1 |
| 17 | 0x6caab1 | 0x6caadd | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 4 |
| `in_stack_0000002c` | local | 27 |
| `in_stack_00000030` | local | 27 |
| `in_stack_00000034` | local | 27 |
| `in_stack_0000003c` | local | 28 |
| `in_stack_00000040` | local | 27 |
| `in_stack_00000044` | local | 26 |
| `in_stack_00000048` | local | 23 |
| `in_stack_00000058` | local | 25 |
| `in_stack_0000005c` | local | 24 |
| `in_stack_00000060` | local | 24 |
| `in_stack_00000064` | local | 24 |
| `in_stack_00000068` | local | 24 |
| `in_stack_0000006c` | local | 24 |
| `in_stack_00000138` | local | 23 |
| `in_stack_00000140` | local | 23 |
| `pfVar4` | local | 1 |
| `puVar3` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |
| `unaff_EDI` | local | 3 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f49a0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x70bda0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x721dc0, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x721dc0, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x4ab290, 8) |
| call_arg | callee: (ram, 0x59c890, 8) |
| call_arg | callee: (ram, 0x4aa440, 8) |
| call_arg | callee: (ram, 0x6dd130, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006ca63e["FUN_006ca63e"]
    FUN_00407ebb_caller["FUN_00407ebb"]
    FUN_00407ebb_caller --> FUN_006ca63e
    FUN_006f49a0_callee["FUN_006f49a0"]
    FUN_006ca63e -->|"call"| FUN_006f49a0_callee
    FUN_0070bda0_callee["FUN_0070bda0"]
    FUN_006ca63e -->|"call"| FUN_0070bda0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006ca63e -->|"call"| FUN_00821b40_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006ca63e -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006ca63e -->|"call"| FUN_0059c890_callee
    FUN_00721dc0_callee["FUN_00721dc0"]
    FUN_006ca63e -->|"call"| FUN_00721dc0_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006ca63e -->|"call"| FUN_0059c890_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006ca63e -->|"call"| FUN_0059c890_callee
    FUN_00721dc0_callee["FUN_00721dc0"]
    FUN_006ca63e -->|"call"| FUN_00721dc0_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_006ca63e -->|"call"| FUN_004ab290_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006ca63e -->|"call"| FUN_0059c890_callee
    FUN_004ab290_callee["FUN_004ab290"]
    FUN_006ca63e -->|"call"| FUN_004ab290_callee
    FUN_0059c890_callee["FUN_0059c890"]
    FUN_006ca63e -->|"call"| FUN_0059c890_callee
    FUN_004aa440_callee["FUN_004aa440"]
    FUN_006ca63e -->|"call"| FUN_004aa440_callee
    FUN_006dd130_callee["FUN_006dd130"]
    FUN_006ca63e -->|"call"| FUN_006dd130_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006ca63e -->|"call"| FUN_0059acd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00407ebb` | `—` | `0x407ebb` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f49a0` | `—` | `0x6f49a0` | `0x6ca69e` | No | No |  |
| `FUN_0070bda0` | `—` | `0x70bda0` | `0x6ca73a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6ca7af` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6ca7fe` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6ca811` | No | No |  |
| `FUN_00721dc0` | `—` | `0x721dc0` | `0x6ca863` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6ca896` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6ca8c9` | No | No |  |
| `FUN_00721dc0` | `—` | `0x721dc0` | `0x6ca92f` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x6ca97d` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6ca9a8` | No | No |  |
| `FUN_004ab290` | `—` | `0x4ab290` | `0x6caa09` | No | No |  |
| `FUN_0059c890` | `—` | `0x59c890` | `0x6caa34` | No | No |  |
| `FUN_004aa440` | `—` | `0x4aa440` | `0x6caa8e` | No | No |  |
| `FUN_006dd130` | `—` | `0x6dd130` | `0x6caaac` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6caac0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407ec1` | FUN_00407ebb | — | UNCONDITIONAL_CALL | Yes | Yes |
