# Function: `FUN_0069f9a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69f9a0` |
| **Signature** | `undefined FUN_0069f9a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 24 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x69f9a0\n0x69f9d1"]
    BB1["Block 1\n0x69f9d3\n0x69f9d4"]
    BB2["Block 2\n0x69f9df\n0x69f9e9"]
    BB3["Block 3\n0x69f9eb\n0x69f9ec"]
    BB4["Block 4\n0x69f9f6\n0x69fa43"]
    BB5["Block 5\n0x69fa49\n0x69fa5c"]
    BB6["Block 6\n0x69fa62\n0x69fa74"]
    BB7["Block 7\n0x69fa7a\n0x69fa82"]
    BB8["Block 8\n0x69fa88\n0x69fa8e"]
    BB9["Block 9\n0x69fa90\n0x69fa96"]
    BB10["Block 10\n0x69fb64\n0x69fb70"]
    BB11["Block 11\n0x69fb72\n0x69fb7d"]
    BB12["Block 12\n0x69fb7f\n0x69fba6"]
    BB13["Block 13\n0x69fa9c\n0x69fab2"]
    BB14["Block 14\n0x69fab8\n0x69fabe"]
    BB15["Block 15\n0x69fac0\n0x69fad6"]
    BB16["Block 16\n0x69faf2\n0x69fb08"]
    BB17["Block 17\n0x69fb27\n0x69fb2f"]
    BB18["Block 18\n0x69fb35\n0x69fb48"]
    BB19["Block 19\n0x69fbb3\n0x69fbc2"]
    BB20["Block 20\n0x69fb4a\n0x69fb5d"]
    BB21["Block 21\n0x69fb0a\n0x69fb22"]
    BB22["Block 22\n0x69fad8\n0x69faf0"]
    BB23["Block 23\n0x69fba7\n0x69fbb2"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB23
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB23
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB23
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB23
    BB14 -->|"branch false"| BB8
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB22
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB8
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"branch false"| BB8
    BB20 -->|"branch true"| BB18
    BB21 -->|"fallthrough"| BB8
    BB22 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69f9a0 | 0x69f9d1 | 0 | 2 |
| 1 | 0x69f9d3 | 0x69f9d4 | 1 | 0 |
| 2 | 0x69f9df | 0x69f9e9 | 1 | 2 |
| 3 | 0x69f9eb | 0x69f9ec | 1 | 0 |
| 4 | 0x69f9f6 | 0x69fa43 | 1 | 2 |
| 5 | 0x69fa49 | 0x69fa5c | 1 | 2 |
| 6 | 0x69fa62 | 0x69fa74 | 1 | 2 |
| 7 | 0x69fa7a | 0x69fa82 | 1 | 1 |
| 8 | 0x69fa88 | 0x69fa8e | 6 | 2 |
| 9 | 0x69fa90 | 0x69fa96 | 1 | 2 |
| 10 | 0x69fb64 | 0x69fb70 | 1 | 2 |
| 11 | 0x69fb72 | 0x69fb7d | 2 | 2 |
| 12 | 0x69fb7f | 0x69fba6 | 2 | 0 |
| 13 | 0x69fa9c | 0x69fab2 | 2 | 2 |
| 14 | 0x69fab8 | 0x69fabe | 1 | 2 |
| 15 | 0x69fac0 | 0x69fad6 | 1 | 2 |
| 16 | 0x69faf2 | 0x69fb08 | 1 | 2 |
| 17 | 0x69fb27 | 0x69fb2f | 1 | 2 |
| 18 | 0x69fb35 | 0x69fb48 | 2 | 2 |
| 19 | 0x69fbb3 | 0x69fbc2 | 1 | 0 |
| 20 | 0x69fb4a | 0x69fb5d | 1 | 2 |
| 21 | 0x69fb0a | 0x69fb22 | 1 | 1 |
| 22 | 0x69fad8 | 0x69faf0 | 1 | 1 |
| 23 | 0x69fba7 | 0x69fbb2 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `bVar1` | local | 3 |
| `bVar2` | local | 3 |
| `cVar3` | local | 1 |
| `iStack_48` | local | 16 |
| `iStack_4c` | local | 10 |
| `iVar4` | local | 2 |
| `iVar5` | local | 4 |
| `iVar6` | local | 6 |
| `in_ECX` | local | 1 |
| `piVar7` | local | 3 |
| `uStack_40` | local | 16 |
| `uVar8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69edc0, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8213ae, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x538860, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x69f940, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x69f490, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x69f5d0, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069f9a0["FUN_0069f9a0"]
    FUN_006a01a0_caller["FUN_006a01a0"]
    FUN_006a01a0_caller --> FUN_0069f9a0
    FUN_0069edc0_callee["FUN_0069edc0"]
    FUN_0069f9a0 -->|"call"| FUN_0069edc0_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_0069f9a0 -->|"call"| FUN_005387d0_callee
    _free_callee["_free"]
    FUN_0069f9a0 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0069f9a0 -->|"call"| _free_callee
    FUN_00538860_callee["FUN_00538860"]
    FUN_0069f9a0 -->|"call"| FUN_00538860_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_0069f9a0 -->|"call"| FUN_00821bb5_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_0069f9a0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0069f9a0 -->|"call"| FUN_00538950_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0069f9a0 -->|"call"| FUN_00538950_callee
    FUN_0069f940_callee["FUN_0069f940"]
    FUN_0069f9a0 -->|"call"| FUN_0069f940_callee
    _strncmp_callee["_strncmp"]
    FUN_0069f9a0 -->|"call"| _strncmp_callee
    FUN_0069f490_callee["FUN_0069f490"]
    FUN_0069f9a0 -->|"call"| FUN_0069f490_callee
    _strncmp_callee["_strncmp"]
    FUN_0069f9a0 -->|"call"| _strncmp_callee
    FUN_0069f5d0_callee["FUN_0069f5d0"]
    FUN_0069f9a0 -->|"call"| FUN_0069f5d0_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_0069f9a0 -->|"call"| FUN_00538950_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006a01a0` | `—` | `0x6a01a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069edc0` | `—` | `0x69edc0` | `0x69f9b5` | No | No |  |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x69f9bf` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x69f9d4` | No | Yes | _free |
| `_free` | `—` | `0x8213ae` | `0x69f9ec` | No | Yes | _free |
| `FUN_00538860` | `—` | `0x538860` | `0x69fa11` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x69fa28` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x69fa37` | No | Yes | FUN_008232d8 |
| `FUN_00538950` | `—` | `0x538950` | `0x69fa51` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x69fa69` | No | No |  |
| `FUN_0069f940` | `—` | `0x69f940` | `0x69faab` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x69facc` | No | No |  |
| `FUN_0069f490` | `—` | `0x69f490` | `0x69fae6` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x69fafe` | No | No |  |
| `FUN_0069f5d0` | `—` | `0x69f5d0` | `0x69fb18` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x69fb3d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6a0421` | FUN_006a01a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
