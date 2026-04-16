# Function: `FUN_00763a80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x763a80` |
| **Signature** | `undefined FUN_00763a80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 74

```mermaid
flowchart TD
    BB0["Block 0\n0x763a80\n0x763aa8"]
    BB1["Block 1\n0x763aae\n0x763ab7"]
    BB2["Block 2\n0x763abd\n0x763ac2"]
    BB3["Block 3\n0x763e72\n0x763e92"]
    BB4["Block 4\n0x763ac8\n0x763ade"]
    BB5["Block 5\n0x763ae4\n0x763af5"]
    BB6["Block 6\n0x763afb\n0x763b0c"]
    BB7["Block 7\n0x763b12\n0x763b8a"]
    BB8["Block 8\n0x763b90\n0x763baa"]
    BB9["Block 9\n0x763bb0\n0x763bba"]
    BB10["Block 10\n0x763bbc\n0x763bd6"]
    BB11["Block 11\n0x763bdc\n0x763c10"]
    BB12["Block 12\n0x763e95\n0x763ea1"]
    BB13["Block 13\n0x763c16\n0x763c38"]
    BB14["Block 14\n0x763c3a\n0x763c46"]
    BB15["Block 15\n0x763c60\n0x763c64"]
    BB16["Block 16\n0x763c66\n0x763c87"]
    BB17["Block 17\n0x763c89\n0x763ca4"]
    BB18["Block 18\n0x763ca7\n0x763cad"]
    BB19["Block 19\n0x763c48\n0x763c5f"]
    BB20["Block 20\n0x763caf\n0x763cb7"]
    BB21["Block 21\n0x763cbb\n0x763ccb"]
    BB22["Block 22\n0x763cce\n0x763ce4"]
    BB23["Block 23\n0x763cea\n0x763cf8"]
    BB24["Block 24\n0x763cfe\n0x763d1d"]
    BB25["Block 25\n0x763d2f\n0x763d3f"]
    BB26["Block 26\n0x763d1f\n0x763d2d"]
    BB27["Block 27\n0x763d42\n0x763d44"]
    BB28["Block 28\n0x763d46\n0x763d4c"]
    BB29["Block 29\n0x763d4e\n0x763d63"]
    BB30["Block 30\n0x763d6c\n0x763d6c"]
    BB31["Block 31\n0x763d65\n0x763d6a"]
    BB32["Block 32\n0x763d71\n0x763d9d"]
    BB33["Block 33\n0x763d9f\n0x763dad"]
    BB34["Block 34\n0x763db5\n0x763dc4"]
    BB35["Block 35\n0x763dca\n0x763dd0"]
    BB36["Block 36\n0x763dea\n0x763df5"]
    BB37["Block 37\n0x763e15\n0x763e1f"]
    BB38["Block 38\n0x763e22\n0x763e36"]
    BB39["Block 39\n0x763df7\n0x763dfd"]
    BB40["Block 40\n0x763dff\n0x763dff"]
    BB41["Block 41\n0x763e02\n0x763e05"]
    BB42["Block 42\n0x763e08\n0x763e11"]
    BB43["Block 43\n0x763e38\n0x763e3d"]
    BB44["Block 44\n0x763e3f\n0x763e49"]
    BB45["Block 45\n0x763e4c\n0x763e5e"]
    BB46["Block 46\n0x763e60\n0x763e71"]
    BB47["Block 47\n0x763dd2\n0x763de9"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB12
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB21
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB47
    BB23 -->|"branch false"| BB34
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB29
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB22
    BB35 -->|"branch false"| BB47
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB43
    BB38 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x763a80 | 0x763aa8 | 0 | 2 |
| 1 | 0x763aae | 0x763ab7 | 1 | 2 |
| 2 | 0x763abd | 0x763ac2 | 1 | 2 |
| 3 | 0x763e72 | 0x763e92 | 2 | 1 |
| 4 | 0x763ac8 | 0x763ade | 1 | 2 |
| 5 | 0x763ae4 | 0x763af5 | 1 | 2 |
| 6 | 0x763afb | 0x763b0c | 1 | 2 |
| 7 | 0x763b12 | 0x763b8a | 1 | 2 |
| 8 | 0x763b90 | 0x763baa | 1 | 1 |
| 9 | 0x763bb0 | 0x763bba | 2 | 2 |
| 10 | 0x763bbc | 0x763bd6 | 1 | 2 |
| 11 | 0x763bdc | 0x763c10 | 1 | 2 |
| 12 | 0x763e95 | 0x763ea1 | 8 | 0 |
| 13 | 0x763c16 | 0x763c38 | 1 | 2 |
| 14 | 0x763c3a | 0x763c46 | 1 | 2 |
| 15 | 0x763c60 | 0x763c64 | 2 | 2 |
| 16 | 0x763c66 | 0x763c87 | 1 | 2 |
| 17 | 0x763c89 | 0x763ca4 | 1 | 1 |
| 18 | 0x763ca7 | 0x763cad | 2 | 2 |
| 19 | 0x763c48 | 0x763c5f | 2 | 0 |
| 20 | 0x763caf | 0x763cb7 | 1 | 1 |
| 21 | 0x763cbb | 0x763ccb | 2 | 1 |
| 22 | 0x763cce | 0x763ce4 | 2 | 2 |
| 23 | 0x763cea | 0x763cf8 | 1 | 2 |
| 24 | 0x763cfe | 0x763d1d | 1 | 2 |
| 25 | 0x763d2f | 0x763d3f | 1 | 1 |
| 26 | 0x763d1f | 0x763d2d | 1 | 1 |
| 27 | 0x763d42 | 0x763d44 | 2 | 2 |
| 28 | 0x763d46 | 0x763d4c | 1 | 2 |
| 29 | 0x763d4e | 0x763d63 | 2 | 2 |
| 30 | 0x763d6c | 0x763d6c | 1 | 1 |
| 31 | 0x763d65 | 0x763d6a | 1 | 1 |
| 32 | 0x763d71 | 0x763d9d | 2 | 2 |
| 33 | 0x763d9f | 0x763dad | 1 | 1 |
| 34 | 0x763db5 | 0x763dc4 | 4 | 2 |
| 35 | 0x763dca | 0x763dd0 | 1 | 2 |
| 36 | 0x763dea | 0x763df5 | 1 | 2 |
| 37 | 0x763e15 | 0x763e1f | 1 | 1 |
| 38 | 0x763e22 | 0x763e36 | 2 | 2 |
| 39 | 0x763df7 | 0x763dfd | 1 | 2 |
| 40 | 0x763dff | 0x763dff | 1 | 1 |
| 41 | 0x763e02 | 0x763e05 | 2 | 1 |
| 42 | 0x763e08 | 0x763e11 | 2 | 2 |
| 43 | 0x763e38 | 0x763e3d | 2 | 2 |
| 44 | 0x763e3f | 0x763e49 | 1 | 1 |
| 45 | 0x763e4c | 0x763e5e | 2 | 2 |
| 46 | 0x763e60 | 0x763e71 | 2 | 0 |
| 47 | 0x763dd2 | 0x763de9 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_a4` | local | 3 |
| `iStack_a8` | local | 7 |
| `iStack_c0` | local | 6 |
| `iStack_c8` | local | 34 |
| `iStack_cc` | local | 39 |
| `iVar2` | local | 5 |
| `iVar4` | local | 4 |
| `iVar5` | local | 18 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piStack_bc` | local | 27 |
| `piVar1` | local | 1 |
| `piVar6` | local | 10 |
| `piVar7` | local | 4 |
| `puVar3` | local | 10 |
| `uStack_10` | local | 25 |
| `uStack_ac` | local | 2 |
| `uStack_b0` | local | 2 |
| `uStack_b4` | local | 18 |
| `uStack_c4` | local | 32 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (ram, 0x7faa30, 8) |
| call_arg | callee: (ram, 0x4c9970, 8) |
| call_arg | callee: (ram, 0x4c9990, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ec9d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f5a00, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7f5500, 8) |
| call_arg | callee: (unique, 0x17200, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00763a80["FUN_00763a80"]
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_00763a80 -->|"call"| FUN_007ed2d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_00763a80 -->|"call"| FUN_007ec9d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_00763a80 -->|"call"| FUN_007ec9d0_callee
    None_callee[""]
    FUN_00763a80 --->|"indirect"| None_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_00763a80 -->|"call"| FUN_007ec9d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_00763a80 -->|"call"| FUN_007ec9d0_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_00763a80 -->|"call"| FUN_007ec9d0_callee
    FUN_007faa30_callee["FUN_007faa30"]
    FUN_00763a80 -->|"call"| FUN_007faa30_callee
    FUN_004c9970_callee["FUN_004c9970"]
    FUN_00763a80 -->|"call"| FUN_004c9970_callee
    FUN_004c9990_callee["FUN_004c9990"]
    FUN_00763a80 -->|"call"| FUN_004c9990_callee
    None_callee[""]
    FUN_00763a80 --->|"indirect"| None_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_00763a80 -->|"call"| FUN_007ec9d0_callee
    None_callee[""]
    FUN_00763a80 --->|"indirect"| None_callee
    FUN_007ec9d0_callee["FUN_007ec9d0"]
    FUN_00763a80 -->|"call"| FUN_007ec9d0_callee
    FUN_007f5a00_callee["FUN_007f5a00"]
    FUN_00763a80 -->|"call"| FUN_007f5a00_callee
    FUN_007f5500_callee["FUN_007f5500"]
    FUN_00763a80 -->|"call"| FUN_007f5500_callee
    None_callee[""]
    FUN_00763a80 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x763a9e` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x763ad4` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x763b02` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x763b2f` | Yes | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x763b7c` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x763bcb` | No | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x763c06` | No | No |  |
| `FUN_007faa30` | `—` | `0x7faa30` | `0x763c29` | No | No |  |
| `FUN_004c9970` | `—` | `0x4c9970` | `0x763c3c` | No | No |  |
| `FUN_004c9990` | `—` | `0x4c9990` | `0x763c4b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x763c79` | Yes | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x763c93` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x763ca4` | Yes | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x763cd9` | No | No |  |
| `FUN_007f5a00` | `—` | `0x7f5a00` | `0x763d25` | No | No |  |
| `FUN_007f5500` | `—` | `0x7f5500` | `0x763d3a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x763d78` | Yes | No |  |
| `FUN_007ec9d0` | `—` | `0x7ec9d0` | `0x763d89` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x763d98` | Yes | No |  |
| `FUN_004c9990` | `—` | `0x4c9990` | `0x763dd5` | No | No |  |
| `FUN_0074e2b0` | `—` | `0x74e2b0` | `0x763e50` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x763e7f` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x763e8d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x750e2b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
