# Function: `FUN_0061eb10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61eb10` |
| **Signature** | `undefined FUN_0061eb10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 22 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x61eb10\n0x61eb56"]
    BB1["Block 1\n0x61ebb9\n0x61ebc7"]
    BB2["Block 2\n0x61ec05\n0x61ec3b"]
    BB3["Block 3\n0x61ec3d\n0x61ec3d"]
    BB4["Block 4\n0x61ebc9\n0x61ebff"]
    BB5["Block 5\n0x61ec01\n0x61ec03"]
    BB6["Block 6\n0x61ec3f\n0x61ec52"]
    BB7["Block 7\n0x61ec59\n0x61ec59"]
    BB8["Block 8\n0x61ec54\n0x61ec57"]
    BB9["Block 9\n0x61eb58\n0x61eb5d"]
    BB10["Block 10\n0x61eb64\n0x61eb64"]
    BB11["Block 11\n0x61eb5f\n0x61eb62"]
    BB12["Block 12\n0x61eb67\n0x61eba5"]
    BB13["Block 13\n0x61ebab\n0x61ebb4"]
    BB14["Block 14\n0x61ec5c\n0x61ec5c"]
    BB15["Block 15\n0x61ec62\n0x61ec73"]
    BB16["Block 16\n0x61ec75\n0x61ec83"]
    BB17["Block 17\n0x61eca9\n0x61ecc5"]
    BB18["Block 18\n0x61ec85\n0x61eca7"]
    BB19["Block 19\n0x61eccc\n0x61ece4"]
    BB20["Block 20\n0x61ece6\n0x61ecf5"]
    BB21["Block 21\n0x61ecfa\n0x61ecff"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB9
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB15
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB15
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB14
    BB8 -->|"fallthrough"| BB14
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61eb10 | 0x61eb56 | 0 | 2 |
| 1 | 0x61ebb9 | 0x61ebc7 | 1 | 2 |
| 2 | 0x61ec05 | 0x61ec3b | 1 | 2 |
| 3 | 0x61ec3d | 0x61ec3d | 1 | 1 |
| 4 | 0x61ebc9 | 0x61ebff | 1 | 2 |
| 5 | 0x61ec01 | 0x61ec03 | 1 | 1 |
| 6 | 0x61ec3f | 0x61ec52 | 2 | 2 |
| 7 | 0x61ec59 | 0x61ec59 | 1 | 1 |
| 8 | 0x61ec54 | 0x61ec57 | 1 | 1 |
| 9 | 0x61eb58 | 0x61eb5d | 1 | 2 |
| 10 | 0x61eb64 | 0x61eb64 | 1 | 1 |
| 11 | 0x61eb5f | 0x61eb62 | 1 | 1 |
| 12 | 0x61eb67 | 0x61eba5 | 2 | 2 |
| 13 | 0x61ebab | 0x61ebb4 | 1 | 1 |
| 14 | 0x61ec5c | 0x61ec5c | 3 | 1 |
| 15 | 0x61ec62 | 0x61ec73 | 4 | 2 |
| 16 | 0x61ec75 | 0x61ec83 | 1 | 2 |
| 17 | 0x61eca9 | 0x61ecc5 | 2 | 1 |
| 18 | 0x61ec85 | 0x61eca7 | 1 | 1 |
| 19 | 0x61eccc | 0x61ece4 | 2 | 2 |
| 20 | 0x61ece6 | 0x61ecf5 | 1 | 1 |
| 21 | 0x61ecfa | 0x61ecff | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `fStack_10` | local | 14 |
| `fStack_4` | local | 12 |
| `iVar4` | local | 4 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar2` | local | 3 |
| `uStack_14` | local | 12 |
| `uStack_18` | local | 12 |
| `uStack_8` | local | 12 |
| `uStack_c` | local | 12 |
| `uVar3` | local | 4 |
| `uVar5` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x5e01c0, 8) |
| call_arg | callee: (ram, 0x5e4280, 8) |
| call_arg | callee: (ram, 0x5e01c0, 8) |
| call_arg | callee: (ram, 0x618330, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x742300, 8) |
| call_arg | callee: (ram, 0x5df340, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061eb10["FUN_0061eb10"]
    FUN_00624ed0_caller["FUN_00624ed0"]
    FUN_00624ed0_caller --> FUN_0061eb10
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_0061eb10 -->|"call"| FUN_005e4280_callee
    FUN_005e01c0_callee["FUN_005e01c0"]
    FUN_0061eb10 -->|"call"| FUN_005e01c0_callee
    FUN_005e4280_callee["FUN_005e4280"]
    FUN_0061eb10 -->|"call"| FUN_005e4280_callee
    FUN_005e01c0_callee["FUN_005e01c0"]
    FUN_0061eb10 -->|"call"| FUN_005e01c0_callee
    FUN_00618330_callee["FUN_00618330"]
    FUN_0061eb10 -->|"call"| FUN_00618330_callee
    FUN_00742300_callee["FUN_00742300"]
    FUN_0061eb10 -->|"call"| FUN_00742300_callee
    FUN_005df340_callee["FUN_005df340"]
    FUN_0061eb10 -->|"call"| FUN_005df340_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00624ed0` | `—` | `0x624ed0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x61ebcc` | No | No |  |
| `FUN_005e01c0` | `—` | `0x5e01c0` | `0x61ebee` | No | No |  |
| `FUN_005e4280` | `—` | `0x5e4280` | `0x61ec08` | No | No |  |
| `FUN_005e01c0` | `—` | `0x5e01c0` | `0x61ec2a` | No | No |  |
| `FUN_00618330` | `—` | `0x618330` | `0x61ec45` | No | No |  |
| `FUN_00742300` | `—` | `0x742300` | `0x61eccd` | No | No |  |
| `FUN_005df340` | `—` | `0x5df340` | `0x61ecf5` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x624f0d` | FUN_00624ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x624f1d` | FUN_00624ed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
