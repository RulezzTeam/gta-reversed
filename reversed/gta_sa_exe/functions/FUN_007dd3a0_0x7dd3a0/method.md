# Function: `FUN_007dd3a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7dd3a0` |
| **Signature** | `undefined FUN_007dd3a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7dd3a0\n0x7dd3ab"]
    BB1["Block 1\n0x7dd3ad\n0x7dd3b5"]
    BB2["Block 2\n0x7dd3b7\n0x7dd3bf"]
    BB3["Block 3\n0x7dd3c1\n0x7dd3c9"]
    BB4["Block 4\n0x7dd3cb\n0x7dd3d6"]
    BB5["Block 5\n0x7dd3da\n0x7dd3da"]
    BB6["Block 6\n0x7dd3da\n0x7dd3da"]
    BB7["Block 7\n0x7dd3dc\n0x7dd3e5"]
    BB8["Block 8\n0x7dd3e8\n0x7dd3e8"]
    BB9["Block 9\n0x7dd3e8\n0x7dd3e8"]
    BB10["Block 10\n0x7dd3ea\n0x7dd463"]
    BB11["Block 11\n0x7dd466\n0x7dd466"]
    BB12["Block 12\n0x7dd466\n0x7dd466"]
    BB13["Block 13\n0x7dd468\n0x7dd46e"]
    BB14["Block 14\n0x7dd470\n0x7dd488"]
    BB15["Block 15\n0x7dd48b\n0x7dd492"]
    BB16["Block 16\n0x7dd494\n0x7dd494"]
    BB17["Block 17\n0x7dd494\n0x7dd494"]
    BB18["Block 18\n0x7dd496\n0x7dd49b"]
    BB19["Block 19\n0x7dd49d\n0x7dd4b5"]
    BB20["Block 20\n0x7dd4b8\n0x7dd4f2"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7dd3a0 | 0x7dd3ab | 0 | 1 |
| 1 | 0x7dd3ad | 0x7dd3b5 | 2 | 2 |
| 2 | 0x7dd3b7 | 0x7dd3bf | 1 | 1 |
| 3 | 0x7dd3c1 | 0x7dd3c9 | 2 | 2 |
| 4 | 0x7dd3cb | 0x7dd3d6 | 1 | 1 |
| 5 | 0x7dd3da | 0x7dd3da | 2 | 2 |
| 6 | 0x7dd3da | 0x7dd3da | 1 | 2 |
| 7 | 0x7dd3dc | 0x7dd3e5 | 2 | 1 |
| 8 | 0x7dd3e8 | 0x7dd3e8 | 2 | 2 |
| 9 | 0x7dd3e8 | 0x7dd3e8 | 1 | 2 |
| 10 | 0x7dd3ea | 0x7dd463 | 2 | 1 |
| 11 | 0x7dd466 | 0x7dd466 | 2 | 2 |
| 12 | 0x7dd466 | 0x7dd466 | 1 | 2 |
| 13 | 0x7dd468 | 0x7dd46e | 2 | 2 |
| 14 | 0x7dd470 | 0x7dd488 | 1 | 1 |
| 15 | 0x7dd48b | 0x7dd492 | 2 | 1 |
| 16 | 0x7dd494 | 0x7dd494 | 2 | 2 |
| 17 | 0x7dd494 | 0x7dd494 | 1 | 2 |
| 18 | 0x7dd496 | 0x7dd49b | 2 | 2 |
| 19 | 0x7dd49d | 0x7dd4b5 | 1 | 1 |
| 20 | 0x7dd4b8 | 0x7dd4f2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 6 |
| `iVar6` | local | 3 |
| `param_1` | param | 1 |
| `param_3` | param | 17 |
| `param_4` | param | 14 |
| `pcVar3` | local | 15 |
| `uVar2` | local | 1 |
| `uVar4` | local | 13 |
| `uVar5` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | char * |
| parameter | param_3 | char * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e10, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| call_arg | callee: (ram, 0x7d2be0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007dd3a0["FUN_007dd3a0"]
    FUN_007cffa0_caller["FUN_007cffa0"]
    FUN_007cffa0_caller --> FUN_007dd3a0
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd3a0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd3a0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e10_callee["FUN_007d2e10"]
    FUN_007dd3a0 -->|"call"| FUN_007d2e10_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dd3a0 -->|"call"| FUN_007d2e30_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dd3a0 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd3a0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dd3a0 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd3a0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007dd3a0 -->|"call"| FUN_007d2e30_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd3a0 -->|"call"| FUN_007d2be0_callee
    FUN_007d2be0_callee["FUN_007d2be0"]
    FUN_007dd3a0 -->|"call"| FUN_007d2be0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cffa0` | `—` | `0x7cffa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd418` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd425` | No | No |  |
| `FUN_007d2e10` | `—` | `0x7d2e10` | `0x7dd42b` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dd438` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dd445` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd455` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dd477` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd483` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7dd4a4` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd4b0` | No | No |  |
| `FUN_007d2be0` | `—` | `0x7d2be0` | `0x7dd4e5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d00f5` | FUN_007cffa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
