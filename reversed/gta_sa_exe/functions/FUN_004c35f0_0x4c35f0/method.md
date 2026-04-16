# Function: `FUN_004c35f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c35f0` |
| **Signature** | `undefined FUN_004c35f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x4c35f0\n0x4c3617"]
    BB1["Block 1\n0x4c3722\n0x4c3733"]
    BB2["Block 2\n0x4c361d\n0x4c3628"]
    BB3["Block 3\n0x4c362a\n0x4c362f"]
    BB4["Block 4\n0x4c3722\n0x4c3733"]
    BB5["Block 5\n0x4c3635\n0x4c3639"]
    BB6["Block 6\n0x4c3722\n0x4c3733"]
    BB7["Block 7\n0x4c363f\n0x4c3648"]
    BB8["Block 8\n0x4c3722\n0x4c3733"]
    BB9["Block 9\n0x4c364e\n0x4c3657"]
    BB10["Block 10\n0x4c36f1\n0x4c3709"]
    BB11["Block 11\n0x4c370b\n0x4c371b"]
    BB12["Block 12\n0x4c365d\n0x4c3662"]
    BB13["Block 13\n0x4c36b1\n0x4c36c9"]
    BB14["Block 14\n0x4c36cb\n0x4c36ef"]
    BB15["Block 15\n0x4c3664\n0x4c3667"]
    BB16["Block 16\n0x4c3722\n0x4c3733"]
    BB17["Block 17\n0x4c366d\n0x4c3685"]
    BB18["Block 18\n0x4c371d\n0x4c371d"]
    BB19["Block 19\n0x4c368b\n0x4c36af"]
    BB20["Block 20\n0x4c371f\n0x4c3733"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB16
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB16
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB16
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB18
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB20
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c35f0 | 0x4c3617 | 0 | 2 |
| 1 | 0x4c3722 | 0x4c3733 | 1 | 0 |
| 2 | 0x4c361d | 0x4c3628 | 1 | 2 |
| 3 | 0x4c362a | 0x4c362f | 1 | 2 |
| 4 | 0x4c3722 | 0x4c3733 | 1 | 0 |
| 5 | 0x4c3635 | 0x4c3639 | 1 | 2 |
| 6 | 0x4c3722 | 0x4c3733 | 1 | 0 |
| 7 | 0x4c363f | 0x4c3648 | 2 | 2 |
| 8 | 0x4c3722 | 0x4c3733 | 1 | 0 |
| 9 | 0x4c364e | 0x4c3657 | 1 | 2 |
| 10 | 0x4c36f1 | 0x4c3709 | 1 | 2 |
| 11 | 0x4c370b | 0x4c371b | 1 | 1 |
| 12 | 0x4c365d | 0x4c3662 | 1 | 2 |
| 13 | 0x4c36b1 | 0x4c36c9 | 1 | 2 |
| 14 | 0x4c36cb | 0x4c36ef | 1 | 1 |
| 15 | 0x4c3664 | 0x4c3667 | 1 | 2 |
| 16 | 0x4c3722 | 0x4c3733 | 1 | 0 |
| 17 | 0x4c366d | 0x4c3685 | 1 | 2 |
| 18 | 0x4c371d | 0x4c371d | 3 | 1 |
| 19 | 0x4c368b | 0x4c36af | 1 | 1 |
| 20 | 0x4c371f | 0x4c3733 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar5` | local | 3 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 11 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 12 |
| `uVar4` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65b930, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691fc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c35f0["FUN_004c35f0"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004c35f0
    None_callee[""]
    FUN_004c35f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004c35f0 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c35f0 -->|"call"| FUN_0061a5a0_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_004c35f0 -->|"call"| FUN_0065c430_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c35f0 -->|"call"| FUN_0061a5a0_callee
    FUN_0065b930_callee["FUN_0065b930"]
    FUN_004c35f0 -->|"call"| FUN_0065b930_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c35f0 -->|"call"| FUN_0061a5a0_callee
    FUN_00691fc0_callee["FUN_00691fc0"]
    FUN_004c35f0 -->|"call"| FUN_00691fc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c3612` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4c3641` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c366f` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4c36aa` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c36b3` | No | No |  |
| `FUN_0065b930` | `—` | `0x65b930` | `0x4c36ea` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c36f3` | No | No |  |
| `FUN_00691fc0` | `—` | `0x691fc0` | `0x4c3716` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3c7f` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004c35f0 | — | READ | Yes | Yes |
