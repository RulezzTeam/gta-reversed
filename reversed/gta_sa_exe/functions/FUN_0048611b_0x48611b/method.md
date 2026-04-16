# Function: `FUN_0048611b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48611b` |
| **Signature** | `undefined FUN_0048611b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x48611b\n0x48611e"]
    BB1["Block 1\n0x486120\n0x486128"]
    BB2["Block 2\n0x48614d\n0x486156"]
    BB3["Block 3\n0x486158\n0x486168"]
    BB4["Block 4\n0x48616a\n0x48617a"]
    BB5["Block 5\n0x48617c\n0x48618c"]
    BB6["Block 6\n0x48618e\n0x48619e"]
    BB7["Block 7\n0x4861a0\n0x4861a7"]
    BB8["Block 8\n0x4861a9\n0x4861b2"]
    BB9["Block 9\n0x4861b4\n0x4861b6"]
    BB10["Block 10\n0x4861b8\n0x4861c9"]
    BB11["Block 11\n0x4861cb\n0x4861dc"]
    BB12["Block 12\n0x48612a\n0x486143"]
    BB13["Block 13\n0x4861e2\n0x4861e5"]
    BB14["Block 14\n0x486149\n0x48614c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB12
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB13
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB13
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB13
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB14
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48611b | 0x48611e | 0 | 2 |
| 1 | 0x486120 | 0x486128 | 1 | 2 |
| 2 | 0x48614d | 0x486156 | 2 | 2 |
| 3 | 0x486158 | 0x486168 | 1 | 2 |
| 4 | 0x48616a | 0x48617a | 1 | 2 |
| 5 | 0x48617c | 0x48618c | 1 | 2 |
| 6 | 0x48618e | 0x48619e | 1 | 2 |
| 7 | 0x4861a0 | 0x4861a7 | 2 | 2 |
| 8 | 0x4861a9 | 0x4861b2 | 1 | 2 |
| 9 | 0x4861b4 | 0x4861b6 | 1 | 2 |
| 10 | 0x4861b8 | 0x4861c9 | 1 | 2 |
| 11 | 0x4861cb | 0x4861dc | 1 | 2 |
| 12 | 0x48612a | 0x486143 | 1 | 2 |
| 13 | 0x4861e2 | 0x4861e5 | 10 | 0 |
| 14 | 0x486149 | 0x48614c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `fVar3` | local | 1 |
| `iVar2` | local | 1 |
| `in_EAX` | local | 1 |
| `uVar4` | local | 12 |
| `uVar5` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0048611b["FUN_0048611b"]
    FUN_00409a95_caller["FUN_00409a95"]
    FUN_00409a95_caller --> FUN_0048611b
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0048611b -->|"call"| FUN_005df8f0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0048611b -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0048611b -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0048611b -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0048611b -->|"call"| FUN_004d68b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00409a95` | `—` | `0x409a95` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x48614f` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x48615e` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x486170` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x486182` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x486194` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x409a9b` | FUN_00409a95 | — | UNCONDITIONAL_CALL | Yes | Yes |
