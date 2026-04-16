# Function: `FUN_0045b730`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45b730` |
| **Signature** | `undefined FUN_0045b730(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x45b730\n0x45b793"]
    BB1["Block 1\n0x45b7a0\n0x45b7a0"]
    BB2["Block 2\n0x45b795\n0x45b79e"]
    BB3["Block 3\n0x45b7a7\n0x45b90b"]
    BB4["Block 4\n0x45b90d\n0x45b914"]
    BB5["Block 5\n0x45b916\n0x45b916"]
    BB6["Block 6\n0x45b91a\n0x45b94c"]
    BB7["Block 7\n0x45b952\n0x45ba24"]
    BB8["Block 8\n0x45ba26\n0x45ba26"]
    BB9["Block 9\n0x45ba2a\n0x45ba30"]
    BB10["Block 10\n0x45ba32\n0x45ba32"]
    BB11["Block 11\n0x45ba36\n0x45ba3c"]
    BB12["Block 12\n0x45ba3e\n0x45ba3e"]
    BB13["Block 13\n0x45ba41\n0x45ba47"]
    BB14["Block 14\n0x45ba49\n0x45ba49"]
    BB15["Block 15\n0x45ba4d\n0x45ba53"]
    BB16["Block 16\n0x45ba55\n0x45ba55"]
    BB17["Block 17\n0x45ba59\n0x45ba5f"]
    BB18["Block 18\n0x45ba61\n0x45ba61"]
    BB19["Block 19\n0x45ba65\n0x45ba86"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x45b730 | 0x45b793 | 0 | 2 |
| 1 | 0x45b7a0 | 0x45b7a0 | 1 | 1 |
| 2 | 0x45b795 | 0x45b79e | 1 | 1 |
| 3 | 0x45b7a7 | 0x45b90b | 2 | 2 |
| 4 | 0x45b90d | 0x45b914 | 1 | 2 |
| 5 | 0x45b916 | 0x45b916 | 1 | 1 |
| 6 | 0x45b91a | 0x45b94c | 3 | 2 |
| 7 | 0x45b952 | 0x45ba24 | 1 | 2 |
| 8 | 0x45ba26 | 0x45ba26 | 1 | 1 |
| 9 | 0x45ba2a | 0x45ba30 | 2 | 2 |
| 10 | 0x45ba32 | 0x45ba32 | 1 | 1 |
| 11 | 0x45ba36 | 0x45ba3c | 2 | 2 |
| 12 | 0x45ba3e | 0x45ba3e | 1 | 1 |
| 13 | 0x45ba41 | 0x45ba47 | 2 | 2 |
| 14 | 0x45ba49 | 0x45ba49 | 1 | 1 |
| 15 | 0x45ba4d | 0x45ba53 | 2 | 2 |
| 16 | 0x45ba55 | 0x45ba55 | 1 | 1 |
| 17 | 0x45ba59 | 0x45ba5f | 2 | 2 |
| 18 | 0x45ba61 | 0x45ba61 | 1 | 1 |
| 19 | 0x45ba65 | 0x45ba86 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 2 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined1 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x59bad0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0045b730["FUN_0045b730"]
    FUN_0045bf90_caller["FUN_0045bf90"]
    FUN_0045bf90_caller --> FUN_0045b730
    FUN_0156a610_caller["FUN_0156a610"]
    FUN_0156a610_caller --> FUN_0045b730
    FUN_0045c070_caller["FUN_0045c070"]
    FUN_0045c070_caller --> FUN_0045b730
    FUN_0045e300_caller["FUN_0045e300"]
    FUN_0045e300_caller --> FUN_0045b730
    FUN_0059bad0_callee["FUN_0059bad0"]
    FUN_0045b730 -->|"call"| FUN_0059bad0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b730 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b730 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b730 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b730 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b730 -->|"call"| FUN_00821b40_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0045b730 -->|"call"| FUN_0056e0d0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b730 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b730 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b730 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b730 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b730 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b730 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b730 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b730 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b730 -->|"call"| FUN_00821b40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0045b730 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045bf90` | `—` | `0x45bf90` |
| `FUN_0156a610` | `—` | `0x156a610` |
| `FUN_0045c070` | `—` | `0x45c070` |
| `FUN_0045e300` | `—` | `0x45e300` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059bad0` | `—` | `0x59bad0` | `0x45b747` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b76f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b783` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b7f4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b849` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b89e` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x45b901` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b93c` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b95e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b972` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b986` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b99a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b9ae` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b9c2` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b9d6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b9ea` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45b9fe` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x45ba12` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45e5ec` | FUN_0045e300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bfa1` | FUN_0045bf90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c081` | FUN_0045c070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e658` | FUN_0045e300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45e690` | FUN_0045e300 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a621` | FUN_0156a610 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45bf73` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c161` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x45c1c1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
