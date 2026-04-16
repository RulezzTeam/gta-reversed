# Function: `FUN_00409210`

| Property | Value |
| -------- | ----- |
| **Address** | `0x409210` |
| **Signature** | `undefined FUN_00409210(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x409210\n0x409262"]
    BB1["Block 1\n0x409266\n0x40927c"]
    BB2["Block 2\n0x409280\n0x40928f"]
    BB3["Block 3\n0x409295\n0x4092b0"]
    BB4["Block 4\n0x4092b6\n0x4092c7"]
    BB5["Block 5\n0x4092c9\n0x4092c9"]
    BB6["Block 6\n0x4092ce\n0x4092dd"]
    BB7["Block 7\n0x4092df\n0x4092df"]
    BB8["Block 8\n0x4092e4\n0x4092f2"]
    BB9["Block 9\n0x4092f2\n0x4092f2"]
    BB10["Block 10\n0x4092f4\n0x4092ff"]
    BB11["Block 11\n0x409301\n0x409303"]
    BB12["Block 12\n0x40930e\n0x409329"]
    BB13["Block 13\n0x409329\n0x409329"]
    BB14["Block 14\n0x409330\n0x40933b"]
    BB15["Block 15\n0x40933d\n0x40933f"]
    BB16["Block 16\n0x40934a\n0x40934f"]
    BB17["Block 17\n0x409351\n0x409351"]
    BB18["Block 18\n0x409356\n0x40935b"]
    BB19["Block 19\n0x40935d\n0x40935d"]
    BB20["Block 20\n0x409362\n0x409370"]
    BB21["Block 21\n0x409370\n0x409370"]
    BB22["Block 22\n0x409372\n0x40937d"]
    BB23["Block 23\n0x40937f\n0x409381"]
    BB24["Block 24\n0x40938c\n0x409390"]
    BB25["Block 25\n0x409396\n0x40939e"]
    BB26["Block 26\n0x4093a4\n0x4093ab"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB24
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB24
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB9
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB9
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB13
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB13
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB21
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB21
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB2
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x409210 | 0x409262 | 0 | 1 |
| 1 | 0x409266 | 0x40927c | 2 | 1 |
| 2 | 0x409280 | 0x40928f | 2 | 2 |
| 3 | 0x409295 | 0x4092b0 | 1 | 2 |
| 4 | 0x4092b6 | 0x4092c7 | 1 | 2 |
| 5 | 0x4092c9 | 0x4092c9 | 1 | 1 |
| 6 | 0x4092ce | 0x4092dd | 2 | 2 |
| 7 | 0x4092df | 0x4092df | 1 | 1 |
| 8 | 0x4092e4 | 0x4092f2 | 2 | 1 |
| 9 | 0x4092f2 | 0x4092f2 | 3 | 2 |
| 10 | 0x4092f4 | 0x4092ff | 1 | 2 |
| 11 | 0x409301 | 0x409303 | 1 | 1 |
| 12 | 0x40930e | 0x409329 | 1 | 1 |
| 13 | 0x409329 | 0x409329 | 3 | 2 |
| 14 | 0x409330 | 0x40933b | 1 | 2 |
| 15 | 0x40933d | 0x40933f | 1 | 1 |
| 16 | 0x40934a | 0x40934f | 1 | 2 |
| 17 | 0x409351 | 0x409351 | 1 | 1 |
| 18 | 0x409356 | 0x40935b | 2 | 2 |
| 19 | 0x40935d | 0x40935d | 1 | 1 |
| 20 | 0x409362 | 0x409370 | 2 | 1 |
| 21 | 0x409370 | 0x409370 | 3 | 2 |
| 22 | 0x409372 | 0x40937d | 1 | 2 |
| 23 | 0x40937f | 0x409381 | 1 | 1 |
| 24 | 0x40938c | 0x409390 | 3 | 2 |
| 25 | 0x409396 | 0x40939e | 1 | 2 |
| 26 | 0x4093a4 | 0x4093ab | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `iVar4` | local | 1 |
| `param_1` | param | 4 |
| `piVar1` | local | 9 |
| `piVar2` | local | 3 |
| `uVar5` | local | 3 |
| `uVar6` | local | 3 |
| `uVar7` | local | 3 |
| `uVar8` | local | 3 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00409210["FUN_00409210"]
    FUN_00441440_caller["FUN_00441440"]
    FUN_00441440_caller --> FUN_00409210
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00409210 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00409210 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_00409210 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00409210 -->|"call"| FUN_00821b40_callee
    None_callee[""]
    FUN_00409210 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00409210 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00409210 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00441440` | `—` | `0x441440` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40922f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x409234` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x40924f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x409257` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x409303` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40933f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x409381` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x441482` | FUN_00441440 | — | UNCONDITIONAL_CALL | Yes | Yes |
