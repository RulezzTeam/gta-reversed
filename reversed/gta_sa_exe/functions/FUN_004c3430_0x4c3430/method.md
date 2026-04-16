# Function: `FUN_004c3430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c3430` |
| **Signature** | `undefined FUN_004c3430(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 29 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x4c3430\n0x4c3453"]
    BB1["Block 1\n0x4c35d1\n0x4c35e2"]
    BB2["Block 2\n0x4c3459\n0x4c3468"]
    BB3["Block 3\n0x4c358c\n0x4c3591"]
    BB4["Block 4\n0x4c35d1\n0x4c35e2"]
    BB5["Block 5\n0x4c3593\n0x4c3595"]
    BB6["Block 6\n0x4c35d1\n0x4c35e2"]
    BB7["Block 7\n0x4c3597\n0x4c35a0"]
    BB8["Block 8\n0x4c35a6\n0x4c35be"]
    BB9["Block 9\n0x4c35c0\n0x4c35ca"]
    BB10["Block 10\n0x4c346e\n0x4c346e"]
    BB11["Block 11\n0x4c34fb\n0x4c34fd"]
    BB12["Block 12\n0x4c35d1\n0x4c35e2"]
    BB13["Block 13\n0x4c3503\n0x4c3513"]
    BB14["Block 14\n0x4c354a\n0x4c3558"]
    BB15["Block 15\n0x4c3515\n0x4c352d"]
    BB16["Block 16\n0x4c3533\n0x4c3545"]
    BB17["Block 17\n0x4c3474\n0x4c3479"]
    BB18["Block 18\n0x4c34e0\n0x4c34f8"]
    BB19["Block 19\n0x4c347b\n0x4c3480"]
    BB20["Block 20\n0x4c35d1\n0x4c35e2"]
    BB21["Block 21\n0x4c3486\n0x4c3496"]
    BB22["Block 22\n0x4c3498\n0x4c34a0"]
    BB23["Block 23\n0x4c3560\n0x4c3562"]
    BB24["Block 24\n0x4c3564\n0x4c358a"]
    BB25["Block 25\n0x4c34a5\n0x4c34af"]
    BB26["Block 26\n0x4c35cc\n0x4c35cc"]
    BB27["Block 27\n0x4c34b5\n0x4c34db"]
    BB28["Block 28\n0x4c35ce\n0x4c35e2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB20
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB20
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB20
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB28
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB20
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB23
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB28
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB28
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c3430 | 0x4c3453 | 0 | 2 |
| 1 | 0x4c35d1 | 0x4c35e2 | 1 | 0 |
| 2 | 0x4c3459 | 0x4c3468 | 1 | 2 |
| 3 | 0x4c358c | 0x4c3591 | 1 | 2 |
| 4 | 0x4c35d1 | 0x4c35e2 | 1 | 0 |
| 5 | 0x4c3593 | 0x4c3595 | 1 | 2 |
| 6 | 0x4c35d1 | 0x4c35e2 | 1 | 0 |
| 7 | 0x4c3597 | 0x4c35a0 | 1 | 2 |
| 8 | 0x4c35a6 | 0x4c35be | 1 | 2 |
| 9 | 0x4c35c0 | 0x4c35ca | 1 | 1 |
| 10 | 0x4c346e | 0x4c346e | 1 | 2 |
| 11 | 0x4c34fb | 0x4c34fd | 1 | 2 |
| 12 | 0x4c35d1 | 0x4c35e2 | 1 | 0 |
| 13 | 0x4c3503 | 0x4c3513 | 1 | 2 |
| 14 | 0x4c354a | 0x4c3558 | 1 | 1 |
| 15 | 0x4c3515 | 0x4c352d | 1 | 2 |
| 16 | 0x4c3533 | 0x4c3545 | 1 | 1 |
| 17 | 0x4c3474 | 0x4c3479 | 1 | 2 |
| 18 | 0x4c34e0 | 0x4c34f8 | 2 | 0 |
| 19 | 0x4c347b | 0x4c3480 | 1 | 2 |
| 20 | 0x4c35d1 | 0x4c35e2 | 1 | 0 |
| 21 | 0x4c3486 | 0x4c3496 | 1 | 2 |
| 22 | 0x4c3498 | 0x4c34a0 | 1 | 1 |
| 23 | 0x4c3560 | 0x4c3562 | 2 | 2 |
| 24 | 0x4c3564 | 0x4c358a | 1 | 1 |
| 25 | 0x4c34a5 | 0x4c34af | 1 | 2 |
| 26 | 0x4c35cc | 0x4c35cc | 4 | 1 |
| 27 | 0x4c34b5 | 0x4c34db | 1 | 1 |
| 28 | 0x4c35ce | 0x4c35e2 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar3` | local | 2 |
| `iVar2` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 12 |
| `pvStack_c` | local | 15 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 17 |
| `uVar6` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4bc3e0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x620e30, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x68be70, 8) |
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
    FUN_004c3430["FUN_004c3430"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004c3430
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c3430 -->|"call"| FUN_0061a5a0_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_004c3430 -->|"call"| FUN_0065c430_callee
    FUN_004bc3e0_callee["FUN_004bc3e0"]
    FUN_004c3430 -->|"call"| FUN_004bc3e0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c3430 -->|"call"| FUN_0061a5a0_callee
    FUN_00620e30_callee["FUN_00620e30"]
    FUN_004c3430 -->|"call"| FUN_00620e30_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c3430 -->|"call"| FUN_0061a5a0_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_004c3430 -->|"call"| FUN_0065c430_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004c3430 -->|"call"| FUN_005df8f0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004c3430 -->|"call"| FUN_0061a5a0_callee
    FUN_0068be70_callee["FUN_0068be70"]
    FUN_004c3430 -->|"call"| FUN_0068be70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c3488` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4c34d6` | No | No |  |
| `FUN_004bc3e0` | `—` | `0x4bc3e0` | `0x4c3509` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c3517` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x4c3540` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c354c` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4c3585` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4c3599` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4c35a8` | No | No |  |
| `FUN_0068be70` | `—` | `0x68be70` | `0x4c35c5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3c37` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004c3430 | — | READ | Yes | Yes |
