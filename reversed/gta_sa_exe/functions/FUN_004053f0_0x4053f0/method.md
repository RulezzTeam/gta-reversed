# Function: `FUN_004053f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4053f0` |
| **Signature** | `undefined FUN_004053f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x4053f0\n0x4053fa"]
    BB1["Block 1\n0x405400\n0x40540c"]
    BB2["Block 2\n0x40540e\n0x40541c"]
    BB3["Block 3\n0x405423\n0x405429"]
    BB4["Block 4\n0x40542f\n0x405456"]
    BB5["Block 5\n0x405460\n0x405467"]
    BB6["Block 6\n0x40546d\n0x405471"]
    BB7["Block 7\n0x405477\n0x40547c"]
    BB8["Block 8\n0x405482\n0x405487"]
    BB9["Block 9\n0x405489\n0x4054ad"]
    BB10["Block 10\n0x4054af\n0x4054b3"]
    BB11["Block 11\n0x4054b5\n0x4054d2"]
    BB12["Block 12\n0x4054d4\n0x4054e0"]
    BB13["Block 13\n0x4054e5\n0x4054f4"]
    BB14["Block 14\n0x4054f9\n0x4054fd"]
    BB15["Block 15\n0x405502\n0x40550f"]
    BB16["Block 16\n0x405519\n0x40551c"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB16
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB15
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB15
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4053f0 | 0x4053fa | 0 | 2 |
| 1 | 0x405400 | 0x40540c | 1 | 2 |
| 2 | 0x40540e | 0x40541c | 1 | 1 |
| 3 | 0x405423 | 0x405429 | 2 | 2 |
| 4 | 0x40542f | 0x405456 | 1 | 1 |
| 5 | 0x405460 | 0x405467 | 2 | 2 |
| 6 | 0x40546d | 0x405471 | 1 | 2 |
| 7 | 0x405477 | 0x40547c | 1 | 2 |
| 8 | 0x405482 | 0x405487 | 1 | 2 |
| 9 | 0x405489 | 0x4054ad | 1 | 2 |
| 10 | 0x4054af | 0x4054b3 | 1 | 2 |
| 11 | 0x4054b5 | 0x4054d2 | 1 | 2 |
| 12 | 0x4054d4 | 0x4054e0 | 1 | 1 |
| 13 | 0x4054e5 | 0x4054f4 | 2 | 1 |
| 14 | 0x4054f9 | 0x4054fd | 3 | 1 |
| 15 | 0x405502 | 0x40550f | 5 | 2 |
| 16 | 0x405519 | 0x40551c | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 5 |
| `iVar4` | local | 1 |
| `iVar7` | local | 1 |
| `iVar8` | local | 3 |
| `param_1` | param | 1 |
| `pcVar6` | local | 3 |
| `piVar5` | local | 8 |
| `uStack_4` | local | 9 |
| `uStack_8` | local | 9 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x404700, 8) |
| call_arg | callee: (ram, 0x4042d0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x50ae20, 8) |
| call_arg | callee: (ram, 0x579330, 8) |
| call_arg | callee: (ram, 0x5619d0, 8) |
| call_arg | callee: (ram, 0x40ea10, 8) |
| call_arg | callee: (ram, 0x561a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004053f0["FUN_004053f0"]
    FUN_0040e670_caller["FUN_0040e670"]
    FUN_0040e670_caller --> FUN_004053f0
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004053f0 -->|"call"| FUN_0056e210_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_004053f0 -->|"call"| FUN_0056e210_callee
    FUN_00404700_callee["FUN_00404700"]
    FUN_004053f0 -->|"call"| FUN_00404700_callee
    FUN_004042d0_callee["FUN_004042d0"]
    FUN_004053f0 -->|"call"| FUN_004042d0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_004053f0 -->|"call"| FUN_004087e0_callee
    FUN_0050ae20_callee["FUN_0050ae20"]
    FUN_004053f0 -->|"call"| FUN_0050ae20_callee
    FUN_00579330_callee["FUN_00579330"]
    FUN_004053f0 -->|"call"| FUN_00579330_callee
    FUN_005619d0_callee["FUN_005619d0"]
    FUN_004053f0 -->|"call"| FUN_005619d0_callee
    thunk_FUN_0040ea15_callee["thunk_FUN_0040ea15"]
    FUN_004053f0 -->|"call"| thunk_FUN_0040ea15_callee
    FUN_00561a00_callee["FUN_00561a00"]
    FUN_004053f0 -->|"call"| FUN_00561a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040e670` | `—` | `0x40e670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x405402` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x405410` | No | No |  |
| `FUN_00404700` | `—` | `0x404700` | `0x40543a` | No | No |  |
| `FUN_004042d0` | `—` | `0x4042d0` | `0x4054a6` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x4054be` | No | No |  |
| `FUN_0050ae20` | `—` | `0x50ae20` | `0x4054cb` | No | No |  |
| `FUN_00579330` | `—` | `0x579330` | `0x4054e0` | No | No |  |
| `FUN_005619d0` | `—` | `0x5619d0` | `0x4054e5` | No | No |  |
| `thunk_FUN_0040ea15` | `—` | `0x40ea10` | `0x4054ec` | No | Yes | FUN_0040ea15 |
| `FUN_00561a00` | `—` | `0x561a00` | `0x4054f4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e8ca` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e8d8` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e934` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9654b0` | — | FUN_004053f0 | — | READ | Yes | Yes |
