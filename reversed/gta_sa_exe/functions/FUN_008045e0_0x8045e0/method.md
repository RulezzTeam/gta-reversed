# Function: `FUN_008045e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8045e0` |
| **Signature** | `undefined FUN_008045e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x8045e0\n0x80462e"]
    BB1["Block 1\n0x804635\n0x80464e"]
    BB2["Block 2\n0x804655\n0x804659"]
    BB3["Block 3\n0x80465b\n0x80465f"]
    BB4["Block 4\n0x804668\n0x804668"]
    BB5["Block 5\n0x804661\n0x804666"]
    BB6["Block 6\n0x80466a\n0x804693"]
    BB7["Block 7\n0x80469a\n0x8046a6"]
    BB8["Block 8\n0x8046ad\n0x8046b9"]
    BB9["Block 9\n0x8046c0\n0x8046d9"]
    BB10["Block 10\n0x8046bb\n0x8046bf"]
    BB11["Block 11\n0x8046a8\n0x8046ac"]
    BB12["Block 12\n0x804695\n0x804699"]
    BB13["Block 13\n0x804650\n0x804654"]
    BB14["Block 14\n0x804630\n0x804634"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB14
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB13
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB12
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8045e0 | 0x80462e | 0 | 2 |
| 1 | 0x804635 | 0x80464e | 1 | 2 |
| 2 | 0x804655 | 0x804659 | 1 | 2 |
| 3 | 0x80465b | 0x80465f | 1 | 2 |
| 4 | 0x804668 | 0x804668 | 2 | 1 |
| 5 | 0x804661 | 0x804666 | 1 | 1 |
| 6 | 0x80466a | 0x804693 | 2 | 2 |
| 7 | 0x80469a | 0x8046a6 | 1 | 2 |
| 8 | 0x8046ad | 0x8046b9 | 1 | 2 |
| 9 | 0x8046c0 | 0x8046d9 | 1 | 0 |
| 10 | 0x8046bb | 0x8046bf | 1 | 0 |
| 11 | 0x8046a8 | 0x8046ac | 1 | 0 |
| 12 | 0x804695 | 0x804699 | 1 | 0 |
| 13 | 0x804650 | 0x804654 | 1 | 0 |
| 14 | 0x804630 | 0x804634 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 10 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `param_1` | param | 11 |
| `param_2` | param | 10 |
| `piVar1` | local | 1 |
| `piVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x80a470, 8) |
| call_arg | callee: (ram, 0x80a470, 8) |
| call_arg | callee: (ram, 0x808b00, 8) |
| call_arg | callee: (ram, 0x7ed270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ed270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x80a4a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x80a4a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x808b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_008045e0["FUN_008045e0"]
    FUN_0074e050_caller["FUN_0074e050"]
    FUN_0074e050_caller --> FUN_008045e0
    FUN_0080a470_callee["FUN_0080a470"]
    FUN_008045e0 -->|"call"| FUN_0080a470_callee
    FUN_0080a470_callee["FUN_0080a470"]
    FUN_008045e0 -->|"call"| FUN_0080a470_callee
    FUN_00808b00_callee["FUN_00808b00"]
    FUN_008045e0 -->|"call"| FUN_00808b00_callee
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_008045e0 -->|"call"| FUN_007ed270_callee
    FUN_007ed270_callee["FUN_007ed270"]
    FUN_008045e0 -->|"call"| FUN_007ed270_callee
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_008045e0 -->|"call"| FUN_007ecb30_callee
    FUN_0080a4a0_callee["FUN_0080a4a0"]
    FUN_008045e0 -->|"call"| FUN_0080a4a0_callee
    FUN_0080a4a0_callee["FUN_0080a4a0"]
    FUN_008045e0 -->|"call"| FUN_0080a4a0_callee
    FUN_00808b40_callee["FUN_00808b40"]
    FUN_008045e0 -->|"call"| FUN_00808b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0074e050` | `—` | `0x74e050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0080a470` | `—` | `0x80a470` | `0x8045ec` | No | No |  |
| `FUN_0080a470` | `—` | `0x80a470` | `0x8045fa` | No | No |  |
| `FUN_00808b00` | `—` | `0x808b00` | `0x804609` | No | No |  |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x804624` | No | No |  |
| `FUN_007ed270` | `—` | `0x7ed270` | `0x804644` | No | No |  |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x804689` | No | No |  |
| `FUN_0080a4a0` | `—` | `0x80a4a0` | `0x80469c` | No | No |  |
| `FUN_0080a4a0` | `—` | `0x80a4a0` | `0x8046af` | No | No |  |
| `FUN_00808b40` | `—` | `0x808b40` | `0x8046c7` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x81132a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x811392` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8113da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e11b` | FUN_0074e050 | — | UNCONDITIONAL_CALL | Yes | Yes |
