# Function: `FUN_007f3170`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3170` |
| **Signature** | `undefined FUN_007f3170(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7f3170\n0x7f3186"]
    BB1["Block 1\n0x7f319f\n0x7f31b3"]
    BB2["Block 2\n0x7f3188\n0x7f319d"]
    BB3["Block 3\n0x7f31b5\n0x7f31da"]
    BB4["Block 4\n0x7f31e0\n0x7f31e9"]
    BB5["Block 5\n0x7f31ef\n0x7f3200"]
    BB6["Block 6\n0x7f3206\n0x7f320f"]
    BB7["Block 7\n0x7f3215\n0x7f321e"]
    BB8["Block 8\n0x7f3224\n0x7f3445"]
    BB9["Block 9\n0x7f3464\n0x7f346d"]
    BB10["Block 10\n0x7f346f\n0x7f3483"]
    BB11["Block 11\n0x7f3449\n0x7f3449"]
    BB12["Block 12\n0x7f344e\n0x7f344e"]
    BB13["Block 13\n0x7f3453\n0x7f3453"]
    BB14["Block 14\n0x7f3458\n0x7f3458"]
    BB15["Block 15\n0x7f345d\n0x7f3463"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB15
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3170 | 0x7f3186 | 0 | 2 |
| 1 | 0x7f319f | 0x7f31b3 | 1 | 1 |
| 2 | 0x7f3188 | 0x7f319d | 1 | 1 |
| 3 | 0x7f31b5 | 0x7f31da | 2 | 2 |
| 4 | 0x7f31e0 | 0x7f31e9 | 1 | 2 |
| 5 | 0x7f31ef | 0x7f3200 | 1 | 2 |
| 6 | 0x7f3206 | 0x7f320f | 1 | 2 |
| 7 | 0x7f3215 | 0x7f321e | 1 | 2 |
| 8 | 0x7f3224 | 0x7f3445 | 1 | 2 |
| 9 | 0x7f3464 | 0x7f346d | 1 | 2 |
| 10 | 0x7f346f | 0x7f3483 | 1 | 0 |
| 11 | 0x7f3449 | 0x7f3449 | 2 | 1 |
| 12 | 0x7f344e | 0x7f344e | 2 | 1 |
| 13 | 0x7f3453 | 0x7f3453 | 2 | 1 |
| 14 | 0x7f3458 | 0x7f3458 | 2 | 1 |
| 15 | 0x7f345d | 0x7f3463 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar17` | local | 1 |
| `iVar1` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar10` | local | 1 |
| `uVar11` | local | 1 |
| `uVar12` | local | 1 |
| `uVar13` | local | 1 |
| `uVar14` | local | 1 |
| `uVar15` | local | 1 |
| `uVar16` | local | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar6` | local | 1 |
| `uVar7` | local | 1 |
| `uVar8` | local | 1 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x801970, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x80a240, 8) |
| call_arg | callee: (ram, 0x801fd0, 8) |
| call_arg | callee: (ram, 0x804140, 8) |
| call_arg | callee: (ram, 0x8082e0, 8) |
| call_arg | callee: (ram, 0x8084a0, 8) |
| call_arg | callee: (ram, 0x8084a0, 8) |
| call_arg | callee: (ram, 0x8084a0, 8) |
| call_arg | callee: (ram, 0x8084a0, 8) |
| call_arg | callee: (ram, 0x8084a0, 8) |
| call_arg | callee: (ram, 0x8084a0, 8) |
| call_arg | callee: (ram, 0x8084a0, 8) |
| call_arg | callee: (ram, 0x8084a0, 8) |
| call_arg | callee: (ram, 0x8084a0, 8) |
| call_arg | callee: (ram, 0x8084a0, 8) |
| call_arg | callee: (ram, 0x8084a0, 8) |
| call_arg | callee: (ram, 0x8084a0, 8) |
| call_arg | callee: (ram, 0x807c70, 8) |
| call_arg | callee: (ram, 0x8084a0, 8) |
| call_arg | callee: (ram, 0x8084a0, 8) |
| call_arg | callee: (ram, 0x808320, 8) |
| call_arg | callee: (ram, 0x804240, 8) |
| call_arg | callee: (ram, 0x8020f0, 8) |
| call_arg | callee: (ram, 0x80a440, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7f5f60, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f3170["FUN_007f3170"]
    FUN_00619c90_caller["FUN_00619c90"]
    FUN_00619c90_caller --> FUN_007f3170
    FUN_00801970_callee["FUN_00801970"]
    FUN_007f3170 -->|"call"| FUN_00801970_callee
    FUN_0080a240_callee["FUN_0080a240"]
    FUN_007f3170 -->|"call"| FUN_0080a240_callee
    FUN_00801fd0_callee["FUN_00801fd0"]
    FUN_007f3170 -->|"call"| FUN_00801fd0_callee
    FUN_00804140_callee["FUN_00804140"]
    FUN_007f3170 -->|"call"| FUN_00804140_callee
    FUN_008082e0_callee["FUN_008082e0"]
    FUN_007f3170 -->|"call"| FUN_008082e0_callee
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_007f3170 -->|"call"| FUN_008084a0_callee
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_007f3170 -->|"call"| FUN_008084a0_callee
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_007f3170 -->|"call"| FUN_008084a0_callee
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_007f3170 -->|"call"| FUN_008084a0_callee
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_007f3170 -->|"call"| FUN_008084a0_callee
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_007f3170 -->|"call"| FUN_008084a0_callee
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_007f3170 -->|"call"| FUN_008084a0_callee
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_007f3170 -->|"call"| FUN_008084a0_callee
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_007f3170 -->|"call"| FUN_008084a0_callee
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_007f3170 -->|"call"| FUN_008084a0_callee
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_007f3170 -->|"call"| FUN_008084a0_callee
    FUN_008084a0_callee["FUN_008084a0"]
    FUN_007f3170 -->|"call"| FUN_008084a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00619c90` | `—` | `0x619c90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00801970` | `—` | `0x801970` | `0x7f31b5` | No | No |  |
| `FUN_0080a240` | `—` | `0x80a240` | `0x7f31e0` | No | No |  |
| `FUN_00801fd0` | `—` | `0x801fd0` | `0x7f31f4` | No | No |  |
| `FUN_00804140` | `—` | `0x804140` | `0x7f3206` | No | No |  |
| `FUN_008082e0` | `—` | `0x8082e0` | `0x7f3215` | No | No |  |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x7f323f` | No | No |  |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x7f325e` | No | No |  |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x7f327d` | No | No |  |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x7f329f` | No | No |  |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x7f32c0` | No | No |  |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x7f32e1` | No | No |  |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x7f3305` | No | No |  |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x7f3329` | No | No |  |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x7f334a` | No | No |  |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x7f336e` | No | No |  |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x7f338f` | No | No |  |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x7f33b0` | No | No |  |
| `FUN_00807c70` | `—` | `0x807c70` | `0x7f33bc` | No | No |  |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x7f3417` | No | No |  |
| `FUN_008084a0` | `—` | `0x8084a0` | `0x7f3436` | No | No |  |
| `FUN_00808320` | `—` | `0x808320` | `0x7f3449` | No | No |  |
| `FUN_00804240` | `—` | `0x804240` | `0x7f344e` | No | No |  |
| `FUN_008020f0` | `—` | `0x8020f0` | `0x7f3453` | No | No |  |
| `FUN_0080a440` | `—` | `0x80a440` | `0x7f3458` | No | No |  |
| `thunk_FUN_004c9ab0` | `—` | `0x7f5f60` | `0x7f3464` | No | Yes | FUN_004c9ab0 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x619c9e` | FUN_00619c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
