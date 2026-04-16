# Function: `FUN_006479b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6479b0` |
| **Signature** | `undefined FUN_006479b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 58

```mermaid
flowchart TD
    BB0["Block 0\n0x6479b0\n0x6479c0"]
    BB1["Block 1\n0x6479c2\n0x6479ca"]
    BB2["Block 2\n0x6479d0\n0x6479d5"]
    BB3["Block 3\n0x6479e7\n0x6479ea"]
    BB4["Block 4\n0x6479d7\n0x6479e5"]
    BB5["Block 5\n0x6479ee\n0x647a05"]
    BB6["Block 6\n0x647a11\n0x647a15"]
    BB7["Block 7\n0x647a07\n0x647a0f"]
    BB8["Block 8\n0x647a18\n0x647a1f"]
    BB9["Block 9\n0x647bd2\n0x647bdf"]
    BB10["Block 10\n0x647be6\n0x647be6"]
    BB11["Block 11\n0x647be1\n0x647be4"]
    BB12["Block 12\n0x647be9\n0x647c36"]
    BB13["Block 13\n0x647c38\n0x647c3e"]
    BB14["Block 14\n0x647c40\n0x647c40"]
    BB15["Block 15\n0x647c42\n0x647c47"]
    BB16["Block 16\n0x647c4e\n0x647c4e"]
    BB17["Block 17\n0x647c49\n0x647c4c"]
    BB18["Block 18\n0x647c51\n0x647c9e"]
    BB19["Block 19\n0x647ca0\n0x647ca6"]
    BB20["Block 20\n0x647ca8\n0x647ca8"]
    BB21["Block 21\n0x647caa\n0x647cb2"]
    BB22["Block 22\n0x647cb4\n0x647cb4"]
    BB23["Block 23\n0x647cb7\n0x647cbc"]
    BB24["Block 24\n0x647cc3\n0x647cc3"]
    BB25["Block 25\n0x647cbe\n0x647cc1"]
    BB26["Block 26\n0x647cc6\n0x647ce0"]
    BB27["Block 27\n0x647ce2\n0x647ce4"]
    BB28["Block 28\n0x647ce6\n0x647cf0"]
    BB29["Block 29\n0x647cf5\n0x647cf5"]
    BB30["Block 30\n0x647a25\n0x647a34"]
    BB31["Block 31\n0x647a36\n0x647a74"]
    BB32["Block 32\n0x647a77\n0x647a82"]
    BB33["Block 33\n0x647a88\n0x647a96"]
    BB34["Block 34\n0x647a98\n0x647aab"]
    BB35["Block 35\n0x647ab1\n0x647ad5"]
    BB36["Block 36\n0x647cff\n0x647d05"]
    BB37["Block 37\n0x647ad6\n0x647b1a"]
    BB38["Block 38\n0x647b1c\n0x647b53"]
    BB39["Block 39\n0x647b54\n0x647bbb"]
    BB40["Block 40\n0x647bc1\n0x647bd1"]
    BB41["Block 41\n0x647cff\n0x647d05"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB41
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB30
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB41
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB39
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB41
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6479b0 | 0x6479c0 | 0 | 2 |
| 1 | 0x6479c2 | 0x6479ca | 1 | 2 |
| 2 | 0x6479d0 | 0x6479d5 | 2 | 2 |
| 3 | 0x6479e7 | 0x6479ea | 1 | 1 |
| 4 | 0x6479d7 | 0x6479e5 | 1 | 1 |
| 5 | 0x6479ee | 0x647a05 | 2 | 2 |
| 6 | 0x647a11 | 0x647a15 | 1 | 1 |
| 7 | 0x647a07 | 0x647a0f | 1 | 1 |
| 8 | 0x647a18 | 0x647a1f | 2 | 2 |
| 9 | 0x647bd2 | 0x647bdf | 1 | 2 |
| 10 | 0x647be6 | 0x647be6 | 1 | 1 |
| 11 | 0x647be1 | 0x647be4 | 1 | 1 |
| 12 | 0x647be9 | 0x647c36 | 2 | 2 |
| 13 | 0x647c38 | 0x647c3e | 1 | 2 |
| 14 | 0x647c40 | 0x647c40 | 1 | 1 |
| 15 | 0x647c42 | 0x647c47 | 3 | 2 |
| 16 | 0x647c4e | 0x647c4e | 1 | 1 |
| 17 | 0x647c49 | 0x647c4c | 1 | 1 |
| 18 | 0x647c51 | 0x647c9e | 2 | 2 |
| 19 | 0x647ca0 | 0x647ca6 | 1 | 2 |
| 20 | 0x647ca8 | 0x647ca8 | 1 | 1 |
| 21 | 0x647caa | 0x647cb2 | 3 | 2 |
| 22 | 0x647cb4 | 0x647cb4 | 1 | 1 |
| 23 | 0x647cb7 | 0x647cbc | 2 | 2 |
| 24 | 0x647cc3 | 0x647cc3 | 1 | 1 |
| 25 | 0x647cbe | 0x647cc1 | 1 | 1 |
| 26 | 0x647cc6 | 0x647ce0 | 2 | 2 |
| 27 | 0x647ce2 | 0x647ce4 | 1 | 2 |
| 28 | 0x647ce6 | 0x647cf0 | 2 | 1 |
| 29 | 0x647cf5 | 0x647cf5 | 2 | 1 |
| 30 | 0x647a25 | 0x647a34 | 1 | 2 |
| 31 | 0x647a36 | 0x647a74 | 1 | 1 |
| 32 | 0x647a77 | 0x647a82 | 2 | 2 |
| 33 | 0x647a88 | 0x647a96 | 1 | 2 |
| 34 | 0x647a98 | 0x647aab | 1 | 2 |
| 35 | 0x647ab1 | 0x647ad5 | 1 | 0 |
| 36 | 0x647cff | 0x647d05 | 1 | 0 |
| 37 | 0x647ad6 | 0x647b1a | 1 | 2 |
| 38 | 0x647b1c | 0x647b53 | 1 | 0 |
| 39 | 0x647b54 | 0x647bbb | 2 | 2 |
| 40 | 0x647bc1 | 0x647bd1 | 1 | 0 |
| 41 | 0x647cff | 0x647d05 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 5 |
| `cVar5` | local | 4 |
| `fVar1` | local | 2 |
| `fVar10` | local | 1 |
| `fVar2` | local | 2 |
| `iVar3` | local | 1 |
| `iVar8` | local | 8 |
| `iVar9` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `piVar7` | local | 9 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | float |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59b020, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5e0820, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x40fe90, 8) |
| call_arg | callee: (ram, 0x411a00, 8) |
| call_arg | callee: (ram, 0x5e0820, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006479b0["FUN_006479b0"]
    FUN_0063e040_caller["FUN_0063e040"]
    FUN_0063e040_caller --> FUN_006479b0
    FUN_00647d10_caller["FUN_00647d10"]
    FUN_00647d10_caller --> FUN_006479b0
    None_callee[""]
    FUN_006479b0 -->|"call"| None_callee
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_006479b0 -->|"call"| FUN_0059b020_callee
    None_callee[""]
    FUN_006479b0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_006479b0 --->|"indirect"| None_callee
    FUN_005e0820_callee["FUN_005e0820"]
    FUN_006479b0 -->|"call"| FUN_005e0820_callee
    None_callee[""]
    FUN_006479b0 --->|"indirect"| None_callee
    FUN_0040fe90_callee["FUN_0040fe90"]
    FUN_006479b0 -->|"call"| FUN_0040fe90_callee
    FUN_00411a00_callee["FUN_00411a00"]
    FUN_006479b0 -->|"call"| FUN_00411a00_callee
    FUN_005e0820_callee["FUN_005e0820"]
    FUN_006479b0 -->|"call"| FUN_005e0820_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_006479b0 -->|"call"| FUN_00571b70_callee
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_006479b0 -->|"call"| FUN_00569e20_callee
    FUN_00569e20_callee["FUN_00569e20"]
    FUN_006479b0 -->|"call"| FUN_00569e20_callee
    FUN_0056a490_callee["FUN_0056a490"]
    FUN_006479b0 -->|"call"| FUN_0056a490_callee
    FUN_005e0820_callee["FUN_005e0820"]
    FUN_006479b0 -->|"call"| FUN_005e0820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0063e040` | `—` | `0x63e040` |
| `FUN_00647d10` | `—` | `0x647d10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6479df` | No | No |  |
| `FUN_0059b020` | `—` | `0x59b020` | `0x647a0a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x647a7d` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x647aa6` | Yes | No |  |
| `FUN_005e0820` | `—` | `0x5e0820` | `0x647aca` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x647b15` | Yes | No |  |
| `FUN_0040fe90` | `—` | `0x40fe90` | `0x647b2d` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x647b39` | No | No |  |
| `FUN_005e0820` | `—` | `0x5e0820` | `0x647b48` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x647bc6` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x647c2c` | No | No |  |
| `FUN_00569e20` | `—` | `0x569e20` | `0x647c94` | No | No |  |
| `FUN_0056a490` | `—` | `0x56a490` | `0x647cd6` | No | No |  |
| `FUN_005e0820` | `—` | `0x5e0820` | `0x647cf0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x647d65` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e1c1` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63e6a0` | FUN_0063e040 | — | UNCONDITIONAL_CALL | Yes | Yes |
