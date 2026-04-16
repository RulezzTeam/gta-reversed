# Function: `FUN_00554fe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x554fe0` |
| **Signature** | `undefined FUN_00554fe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 25

```mermaid
flowchart TD
    BB0["Block 0\n0x554fe0\n0x554fed"]
    BB1["Block 1\n0x554fef\n0x554ff2"]
    BB2["Block 2\n0x554ff7\n0x554ff9"]
    BB3["Block 3\n0x554ffb\n0x554ffe"]
    BB4["Block 4\n0x555003\n0x555096"]
    BB5["Block 5\n0x55509a\n0x55509a"]
    BB6["Block 6\n0x55509c\n0x5550b5"]
    BB7["Block 7\n0x5550c0\n0x5550c5"]
    BB8["Block 8\n0x5550b7\n0x5550be"]
    BB9["Block 9\n0x5550ce\n0x5550d9"]
    BB10["Block 10\n0x5550db\n0x5550db"]
    BB11["Block 11\n0x5550e0\n0x55511b"]
    BB12["Block 12\n0x55511d\n0x555157"]
    BB13["Block 13\n0x555159\n0x555159"]
    BB14["Block 14\n0x555160\n0x555165"]
    BB15["Block 15\n0x555167\n0x555167"]
    BB16["Block 16\n0x55516c\n0x555676"]
    BB17["Block 17\n0x55509a\n0x55509a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB17
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x554fe0 | 0x554fed | 0 | 2 |
| 1 | 0x554fef | 0x554ff2 | 1 | 1 |
| 2 | 0x554ff7 | 0x554ff9 | 2 | 2 |
| 3 | 0x554ffb | 0x554ffe | 1 | 1 |
| 4 | 0x555003 | 0x555096 | 2 | 1 |
| 5 | 0x55509a | 0x55509a | 2 | 2 |
| 6 | 0x55509c | 0x5550b5 | 1 | 2 |
| 7 | 0x5550c0 | 0x5550c5 | 1 | 1 |
| 8 | 0x5550b7 | 0x5550be | 1 | 1 |
| 9 | 0x5550ce | 0x5550d9 | 2 | 2 |
| 10 | 0x5550db | 0x5550db | 1 | 1 |
| 11 | 0x5550e0 | 0x55511b | 2 | 2 |
| 12 | 0x55511d | 0x555157 | 1 | 2 |
| 13 | 0x555159 | 0x555159 | 2 | 1 |
| 14 | 0x555160 | 0x555165 | 2 | 2 |
| 15 | 0x555167 | 0x555167 | 1 | 1 |
| 16 | 0x55516c | 0x555676 | 2 | 0 |
| 17 | 0x55509a | 0x55509a | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_88` | local | 4 |
| `fStack_10` | local | 4 |
| `fStack_14` | local | 4 |
| `fStack_18` | local | 4 |
| `fStack_1c` | local | 4 |
| `fStack_20` | local | 4 |
| `fStack_24` | local | 4 |
| `fStack_28` | local | 4 |
| `fStack_2c` | local | 4 |
| `fStack_30` | local | 4 |
| `fStack_34` | local | 4 |
| `fStack_38` | local | 4 |
| `fStack_3c` | local | 4 |
| `fStack_4` | local | 4 |
| `fStack_40` | local | 4 |
| `fStack_44` | local | 4 |
| `fStack_48` | local | 4 |
| `fStack_4c` | local | 4 |
| `fStack_50` | local | 4 |
| `fStack_54` | local | 4 |
| `fStack_58` | local | 4 |
| `fStack_5c` | local | 4 |
| `fStack_60` | local | 4 |
| `fStack_64` | local | 4 |
| `fStack_68` | local | 4 |
| `fStack_6c` | local | 4 |
| `fStack_70` | local | 4 |
| `fStack_74` | local | 4 |
| `fStack_78` | local | 4 |
| `fStack_8` | local | 4 |
| `fStack_8c` | local | 7 |
| `fStack_90` | local | 7 |
| `fStack_94` | local | 7 |
| `fStack_98` | local | 7 |
| `fStack_9c` | local | 7 |
| `fStack_a0` | local | 7 |
| `fStack_a4` | local | 7 |
| `fStack_a8` | local | 7 |
| `fStack_ac` | local | 7 |
| `fStack_b0` | local | 7 |
| `fStack_b4` | local | 7 |
| `fStack_b8` | local | 7 |
| `fStack_c` | local | 4 |
| `fStack_c0` | local | 7 |
| `fStack_c4` | local | 7 |
| `fVar1` | local | 2 |
| `iVar4` | local | 4 |
| `pfVar2` | local | 6 |
| `puVar3` | local | 3 |
| `uStack_bc` | local | 7 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x734540, 8) |
| call_arg | callee: (ram, 0x563470, 8) |
| call_arg | callee: (ram, 0x7edd90, 8) |
| call_arg | callee: (ram, 0x72cae0, 8) |
| call_arg | callee: (ram, 0x72cae0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00554fe0["FUN_00554fe0"]
    FUN_005556e0_caller["FUN_005556e0"]
    FUN_005556e0_caller --> FUN_00554fe0
    FUN_00734540_callee["FUN_00734540"]
    FUN_00554fe0 -->|"call"| FUN_00734540_callee
    thunk_FUN_00408258_callee["thunk_FUN_00408258"]
    FUN_00554fe0 -->|"call"| thunk_FUN_00408258_callee
    FUN_007edd90_callee["FUN_007edd90"]
    FUN_00554fe0 -->|"call"| FUN_007edd90_callee
    FUN_0072cae0_callee["FUN_0072cae0"]
    FUN_00554fe0 -->|"call"| FUN_0072cae0_callee
    FUN_0072cae0_callee["FUN_0072cae0"]
    FUN_00554fe0 -->|"call"| FUN_0072cae0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005556e0` | `—` | `0x5556e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00734540` | `—` | `0x734540` | `0x5550a7` | No | No |  |
| `thunk_FUN_00408258` | `—` | `0x563470` | `0x5550c0` | No | Yes | FUN_00408258 |
| `FUN_007edd90` | `—` | `0x7edd90` | `0x555445` | No | No |  |
| `FUN_0072cae0` | `—` | `0x72cae0` | `0x55555e` | No | No |  |
| `FUN_0072cae0` | `—` | `0x72cae0` | `0x555664` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5558dd` | FUN_005556e0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb76894` | — | FUN_00554fe0 | — | READ | Yes | Yes |
