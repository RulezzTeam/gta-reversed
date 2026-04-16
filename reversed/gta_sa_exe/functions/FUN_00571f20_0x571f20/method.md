# Function: `FUN_00571f20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x571f20` |
| **Signature** | `undefined FUN_00571f20(void)` |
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
    BB0["Block 0\n0x571f20\n0x571f42"]
    BB1["Block 1\n0x571f6f\n0x571f74"]
    BB2["Block 2\n0x571f7b\n0x571f7b"]
    BB3["Block 3\n0x571f76\n0x571f79"]
    BB4["Block 4\n0x571f7e\n0x571f9c"]
    BB5["Block 5\n0x571f44\n0x571f4f"]
    BB6["Block 6\n0x571f56\n0x571f56"]
    BB7["Block 7\n0x571f51\n0x571f54"]
    BB8["Block 8\n0x571f59\n0x571f6d"]
    BB9["Block 9\n0x571f9f\n0x571fb0"]
    BB10["Block 10\n0x571fb2\n0x571fb4"]
    BB11["Block 11\n0x571fb8\n0x571fbc"]
    BB12["Block 12\n0x571fbe\n0x571fc6"]
    BB13["Block 13\n0x571fc8\n0x571fca"]
    BB14["Block 14\n0x571fcc\n0x571fce"]
    BB15["Block 15\n0x571fd0\n0x571fd2"]
    BB16["Block 16\n0x571fd4\n0x571fda"]
    BB17["Block 17\n0x571fdc\n0x571fe2"]
    BB18["Block 18\n0x571fee\n0x571ff7"]
    BB19["Block 19\n0x571ff9\n0x571ffa"]
    BB20["Block 20\n0x571fe4\n0x571fec"]
    BB21["Block 21\n0x571ffe\n0x572003"]
    BB22["Block 22\n0x572016\n0x572025"]
    BB23["Block 23\n0x572005\n0x572015"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x571f20 | 0x571f42 | 0 | 2 |
| 1 | 0x571f6f | 0x571f74 | 1 | 2 |
| 2 | 0x571f7b | 0x571f7b | 1 | 1 |
| 3 | 0x571f76 | 0x571f79 | 1 | 1 |
| 4 | 0x571f7e | 0x571f9c | 2 | 1 |
| 5 | 0x571f44 | 0x571f4f | 1 | 2 |
| 6 | 0x571f56 | 0x571f56 | 1 | 1 |
| 7 | 0x571f51 | 0x571f54 | 1 | 1 |
| 8 | 0x571f59 | 0x571f6d | 2 | 1 |
| 9 | 0x571f9f | 0x571fb0 | 2 | 2 |
| 10 | 0x571fb2 | 0x571fb4 | 1 | 1 |
| 11 | 0x571fb8 | 0x571fbc | 2 | 2 |
| 12 | 0x571fbe | 0x571fc6 | 1 | 2 |
| 13 | 0x571fc8 | 0x571fca | 2 | 2 |
| 14 | 0x571fcc | 0x571fce | 2 | 2 |
| 15 | 0x571fd0 | 0x571fd2 | 1 | 2 |
| 16 | 0x571fd4 | 0x571fda | 1 | 2 |
| 17 | 0x571fdc | 0x571fe2 | 1 | 2 |
| 18 | 0x571fee | 0x571ff7 | 2 | 2 |
| 19 | 0x571ff9 | 0x571ffa | 1 | 1 |
| 20 | 0x571fe4 | 0x571fec | 4 | 1 |
| 21 | 0x571ffe | 0x572003 | 3 | 2 |
| 22 | 0x572016 | 0x572025 | 1 | 0 |
| 23 | 0x572005 | 0x572015 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `puVar2` | local | 6 |
| `uStack_10` | local | 1 |
| `uStack_4` | local | 8 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 8 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x43f150, 8) |
| call_arg | callee: (ram, 0x572360, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x100000d0, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x100000e8, 4) |
| global_write | addr: (unique, 0x100000e4, 4) |
| call_arg | callee: (ram, 0x5720c0, 8) |
| call_arg | callee: (ram, 0x588bb0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x588bb0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00571f20["FUN_00571f20"]
    FUN_005720a0_caller["FUN_005720a0"]
    FUN_005720a0_caller --> FUN_00571f20
    thunk_FUN_01566880_callee["thunk_FUN_01566880"]
    FUN_00571f20 -->|"call"| thunk_FUN_01566880_callee
    FUN_00572360_callee["FUN_00572360"]
    FUN_00571f20 -->|"call"| FUN_00572360_callee
    FUN_005720c0_callee["FUN_005720c0"]
    FUN_00571f20 -->|"call"| FUN_005720c0_callee
    FUN_00588bb0_callee["FUN_00588bb0"]
    FUN_00571f20 -->|"call"| FUN_00588bb0_callee
    FUN_00588bb0_callee["FUN_00588bb0"]
    FUN_00571f20 -->|"call"| FUN_00588bb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005720a0` | `—` | `0x5720a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01566880` | `—` | `0x43f150` | `0x571f97` | No | Yes | FUN_01566880 |
| `FUN_00572360` | `—` | `0x572360` | `0x571fa6` | No | No |  |
| `FUN_005720c0` | `—` | `0x5720c0` | `0x572005` | No | No |  |
| `FUN_00588bb0` | `—` | `0x588bb0` | `0x57200d` | No | No |  |
| `FUN_00588bb0` | `—` | `0x588bb0` | `0x57201d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5720a5` | FUN_005720a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb7cd74` | — | FUN_00571f20 | — | READ | Yes | Yes |
