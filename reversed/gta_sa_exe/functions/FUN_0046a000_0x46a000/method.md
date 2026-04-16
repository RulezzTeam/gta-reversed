# Function: `FUN_0046a000`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46a000` |
| **Signature** | `undefined FUN_0046a000(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 34

```mermaid
flowchart TD
    BB0["Block 0\n0x46a000\n0x46a00a"]
    BB1["Block 1\n0x46a010\n0x46a073"]
    BB2["Block 2\n0x46a075\n0x46a077"]
    BB3["Block 3\n0x46a07c\n0x46a082"]
    BB4["Block 4\n0x46a088\n0x46a095"]
    BB5["Block 5\n0x46a0a0\n0x46a189"]
    BB6["Block 6\n0x46a18f\n0x46a19b"]
    BB7["Block 7\n0x46a1a0\n0x46a1a9"]
    BB8["Block 8\n0x46a1ab\n0x46a1b9"]
    BB9["Block 9\n0x46a1bb\n0x46a1bb"]
    BB10["Block 10\n0x46a1c1\n0x46a1ee"]
    BB11["Block 11\n0x46a1f0\n0x46a224"]
    BB12["Block 12\n0x46a226\n0x46a22c"]
    BB13["Block 13\n0x46a22e\n0x46a23e"]
    BB14["Block 14\n0x46a240\n0x46a242"]
    BB15["Block 15\n0x46a248\n0x46a258"]
    BB16["Block 16\n0x46a25a\n0x46a25f"]
    BB17["Block 17\n0x46a261\n0x46a268"]
    BB18["Block 18\n0x46a26a\n0x46a272"]
    BB19["Block 19\n0x46a277\n0x46a279"]
    BB20["Block 20\n0x46a27f\n0x46a282"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46a000 | 0x46a00a | 0 | 2 |
| 1 | 0x46a010 | 0x46a073 | 1 | 2 |
| 2 | 0x46a075 | 0x46a077 | 1 | 1 |
| 3 | 0x46a07c | 0x46a082 | 2 | 2 |
| 4 | 0x46a088 | 0x46a095 | 1 | 1 |
| 5 | 0x46a0a0 | 0x46a189 | 2 | 2 |
| 6 | 0x46a18f | 0x46a19b | 1 | 1 |
| 7 | 0x46a1a0 | 0x46a1a9 | 2 | 2 |
| 8 | 0x46a1ab | 0x46a1b9 | 1 | 2 |
| 9 | 0x46a1bb | 0x46a1bb | 1 | 1 |
| 10 | 0x46a1c1 | 0x46a1ee | 3 | 2 |
| 11 | 0x46a1f0 | 0x46a224 | 2 | 2 |
| 12 | 0x46a226 | 0x46a22c | 1 | 2 |
| 13 | 0x46a22e | 0x46a23e | 3 | 2 |
| 14 | 0x46a240 | 0x46a242 | 1 | 1 |
| 15 | 0x46a248 | 0x46a258 | 2 | 2 |
| 16 | 0x46a25a | 0x46a25f | 1 | 2 |
| 17 | 0x46a261 | 0x46a268 | 1 | 2 |
| 18 | 0x46a26a | 0x46a272 | 1 | 1 |
| 19 | 0x46a277 | 0x46a279 | 4 | 2 |
| 20 | 0x46a27f | 0x46a282 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 4 |
| `iVar4` | local | 2 |
| `iVar5` | local | 9 |
| `piVar1` | local | 1 |
| `piVar7` | local | 5 |
| `puVar3` | local | 3 |
| `puVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x4655e0, 8) |
| call_arg | callee: (ram, 0x465680, 8) |
| call_arg | callee: (ram, 0x4652d0, 8) |
| call_arg | callee: (ram, 0x4810e0, 8) |
| call_arg | callee: (ram, 0x4939f0, 8) |
| call_arg | callee: (ram, 0x46cf00, 8) |
| global_write | addr: (unique, 0x1000013a, 4) |
| global_write | addr: (unique, 0x1000013e, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000146, 4) |
| global_write | addr: (unique, 0x1000014a, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7170c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0046a000["FUN_0046a000"]
    FUN_0053bc80_caller["FUN_0053bc80"]
    FUN_0053bc80_caller --> FUN_0046a000
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_0046a000
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_0046a000
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> FUN_0046a000
    FUN_00618e90_caller["FUN_00618e90"]
    FUN_00618e90_caller --> FUN_0046a000
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0046a000 -->|"call"| FUN_00821b40_callee
    FUN_004655e0_callee["FUN_004655e0"]
    FUN_0046a000 -->|"call"| FUN_004655e0_callee
    FUN_00465680_callee["FUN_00465680"]
    FUN_0046a000 -->|"call"| FUN_00465680_callee
    thunk_FUN_01569d40_callee["thunk_FUN_01569d40"]
    FUN_0046a000 -->|"call"| thunk_FUN_01569d40_callee
    thunk_FUN_015647c0_callee["thunk_FUN_015647c0"]
    FUN_0046a000 -->|"call"| thunk_FUN_015647c0_callee
    FUN_004939f0_callee["FUN_004939f0"]
    FUN_0046a000 -->|"call"| FUN_004939f0_callee
    FUN_0046cf00_callee["FUN_0046cf00"]
    FUN_0046a000 -->|"call"| FUN_0046cf00_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0046a000 -->|"call"| FUN_007170c0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0046a000 -->|"call"| FUN_007170c0_callee
    FUN_007170c0_callee["FUN_007170c0"]
    FUN_0046a000 -->|"call"| FUN_007170c0_callee
    FUN_00590d00_callee["FUN_00590d00"]
    FUN_0046a000 -->|"call"| FUN_00590d00_callee
    FUN_00469f00_callee["FUN_00469f00"]
    FUN_0046a000 -->|"call"| FUN_00469f00_callee
    FUN_00590d00_callee["FUN_00590d00"]
    FUN_0046a000 -->|"call"| FUN_00590d00_callee
    FUN_00602050_callee["FUN_00602050"]
    FUN_0046a000 -->|"call"| FUN_00602050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bc80` | `—` | `0x53bc80` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_0053bee0` | `—` | `0x53bee0` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |
| `FUN_00618e90` | `—` | `0x618e90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x46a036` | No | No |  |
| `FUN_004655e0` | `—` | `0x4655e0` | `0x46a044` | No | No |  |
| `FUN_00465680` | `—` | `0x465680` | `0x46a04e` | No | No |  |
| `thunk_FUN_01569d40` | `—` | `0x4652d0` | `0x46a058` | No | Yes | FUN_01569d40 |
| `thunk_FUN_015647c0` | `—` | `0x4810e0` | `0x46a05d` | No | Yes | FUN_015647c0 |
| `FUN_004939f0` | `—` | `0x4939f0` | `0x46a062` | No | No |  |
| `FUN_0046cf00` | `—` | `0x46cf00` | `0x46a067` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x46a0c6` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x46a116` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x46a142` | No | No |  |
| `FUN_00590d00` | `—` | `0x590d00` | `0x46a1e7` | No | No |  |
| `FUN_00469f00` | `—` | `0x469f00` | `0x46a21b` | No | No |  |
| `FUN_00590d00` | `—` | `0x590d00` | `0x46a22e` | No | No |  |
| `FUN_00602050` | `—` | `0x602050` | `0x46a272` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53be8d` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618f05` | FUN_00618e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bcc9` | FUN_0053bc80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440a0d` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53bfc7` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa43088` | — | FUN_0046a000 | — | READ | Yes | Yes |
