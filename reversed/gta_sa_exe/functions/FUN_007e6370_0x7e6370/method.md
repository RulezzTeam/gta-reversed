# Function: `FUN_007e6370`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e6370` |
| **Signature** | `undefined FUN_007e6370(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x7e6370\n0x7e637f"]
    BB1["Block 1\n0x7e6381\n0x7e638c"]
    BB2["Block 2\n0x7e638f\n0x7e6394"]
    BB3["Block 3\n0x7e6396\n0x7e6398"]
    BB4["Block 4\n0x7e639b\n0x7e63cb"]
    BB5["Block 5\n0x7e63e0\n0x7e63e6"]
    BB6["Block 6\n0x7e63cd\n0x7e63dc"]
    BB7["Block 7\n0x7e63e8\n0x7e63e8"]
    BB8["Block 8\n0x7e63ea\n0x7e63fc"]
    BB9["Block 9\n0x7e6402\n0x7e6449"]
    BB10["Block 10\n0x7e64a9\n0x7e64b5"]
    BB11["Block 11\n0x7e64b5\n0x7e64b5"]
    BB12["Block 12\n0x7e64b7\n0x7e64bd"]
    BB13["Block 13\n0x7e64bf\n0x7e64c1"]
    BB14["Block 14\n0x7e64d6\n0x7e64dd"]
    BB15["Block 15\n0x7e64df\n0x7e64ed"]
    BB16["Block 16\n0x7e64ef\n0x7e64ef"]
    BB17["Block 17\n0x7e64c3\n0x7e64d4"]
    BB18["Block 18\n0x7e64f0\n0x7e6550"]
    BB19["Block 19\n0x7e644b\n0x7e6453"]
    BB20["Block 20\n0x7e6455\n0x7e645b"]
    BB21["Block 21\n0x7e645d\n0x7e645f"]
    BB22["Block 22\n0x7e6461\n0x7e6467"]
    BB23["Block 23\n0x7e6489\n0x7e64a8"]
    BB24["Block 24\n0x7e6469\n0x7e6488"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB19
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e6370 | 0x7e637f | 0 | 2 |
| 1 | 0x7e6381 | 0x7e638c | 1 | 1 |
| 2 | 0x7e638f | 0x7e6394 | 2 | 2 |
| 3 | 0x7e6396 | 0x7e6398 | 1 | 1 |
| 4 | 0x7e639b | 0x7e63cb | 2 | 2 |
| 5 | 0x7e63e0 | 0x7e63e6 | 1 | 2 |
| 6 | 0x7e63cd | 0x7e63dc | 1 | 2 |
| 7 | 0x7e63e8 | 0x7e63e8 | 2 | 1 |
| 8 | 0x7e63ea | 0x7e63fc | 3 | 2 |
| 9 | 0x7e6402 | 0x7e6449 | 1 | 2 |
| 10 | 0x7e64a9 | 0x7e64b5 | 2 | 1 |
| 11 | 0x7e64b5 | 0x7e64b5 | 2 | 2 |
| 12 | 0x7e64b7 | 0x7e64bd | 1 | 1 |
| 13 | 0x7e64bf | 0x7e64c1 | 1 | 2 |
| 14 | 0x7e64d6 | 0x7e64dd | 1 | 2 |
| 15 | 0x7e64df | 0x7e64ed | 1 | 1 |
| 16 | 0x7e64ef | 0x7e64ef | 2 | 1 |
| 17 | 0x7e64c3 | 0x7e64d4 | 1 | 1 |
| 18 | 0x7e64f0 | 0x7e6550 | 2 | 0 |
| 19 | 0x7e644b | 0x7e6453 | 1 | 2 |
| 20 | 0x7e6455 | 0x7e645b | 1 | 2 |
| 21 | 0x7e645d | 0x7e645f | 2 | 2 |
| 22 | 0x7e6461 | 0x7e6467 | 1 | 2 |
| 23 | 0x7e6489 | 0x7e64a8 | 2 | 0 |
| 24 | 0x7e6469 | 0x7e6488 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_5` | local | 7 |
| `bVar3` | local | 3 |
| `bVar4` | local | 1 |
| `cVar2` | local | 3 |
| `iVar6` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 20 |
| `pcVar1` | local | 1 |
| `pcVar5` | local | 1 |
| `pcVar9` | local | 5 |
| `puVar7` | local | 1 |
| `uStack_6` | local | 7 |
| `uStack_7` | local | 7 |
| `uStack_8` | local | 7 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7d34f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d2e30, 8) |
| call_arg | callee: (ram, 0x7da850, 8) |
| call_arg | callee: (ram, 0x7d3620, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x7d3550, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7d3510, 8) |
| call_arg | callee: (ram, 0x7e1c90, 8) |
| call_arg | callee: (ram, 0x7debd0, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7d2410, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| call_arg | callee: (ram, 0x7dec70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007e6370["FUN_007e6370"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e6370
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e6370
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e6370 -->|"call"| FUN_007d34f0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007e6370 -->|"call"| FUN_007debd0_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e6370 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e6370 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e6370 -->|"call"| FUN_007da850_callee
    FUN_007d3620_callee["FUN_007d3620"]
    FUN_007e6370 -->|"call"| FUN_007d3620_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007e6370 -->|"call"| FUN_007dec70_callee
    FUN_007d3550_callee["FUN_007d3550"]
    FUN_007e6370 -->|"call"| FUN_007d3550_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007e6370 -->|"call"| FUN_007dec70_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e6370 -->|"call"| FUN_007d3510_callee
    FUN_007d3510_callee["FUN_007d3510"]
    FUN_007e6370 -->|"call"| FUN_007d3510_callee
    FUN_007e1c90_callee["FUN_007e1c90"]
    FUN_007e6370 -->|"call"| FUN_007e1c90_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007e6370 -->|"call"| FUN_007debd0_callee
    FUN_007d2410_callee["FUN_007d2410"]
    FUN_007e6370 -->|"call"| FUN_007d2410_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007e6370 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007e6370 -->|"call"| FUN_007dec70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e6387` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7e63a4` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e63ae` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e63b6` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e63f2` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e646f` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e6479` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e648f` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e6499` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e64cc` | No | No |  |
| `FUN_007d3510` | `—` | `0x7d3510` | `0x7e64e5` | No | No |  |
| `FUN_007e1c90` | `—` | `0x7e1c90` | `0x7e6504` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7e650e` | No | No |  |
| `FUN_007d2410` | `—` | `0x7d2410` | `0x7e6533` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e653a` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e6541` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3da8` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d463a` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
