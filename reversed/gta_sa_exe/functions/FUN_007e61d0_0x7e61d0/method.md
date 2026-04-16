# Function: `FUN_007e61d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7e61d0` |
| **Signature** | `undefined FUN_007e61d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 37

```mermaid
flowchart TD
    BB0["Block 0\n0x7e61d0\n0x7e61df"]
    BB1["Block 1\n0x7e61e1\n0x7e61ec"]
    BB2["Block 2\n0x7e61ef\n0x7e61f4"]
    BB3["Block 3\n0x7e61f6\n0x7e61f8"]
    BB4["Block 4\n0x7e61fb\n0x7e622b"]
    BB5["Block 5\n0x7e6240\n0x7e6246"]
    BB6["Block 6\n0x7e622d\n0x7e623c"]
    BB7["Block 7\n0x7e6248\n0x7e6248"]
    BB8["Block 8\n0x7e624a\n0x7e625c"]
    BB9["Block 9\n0x7e6262\n0x7e62a9"]
    BB10["Block 10\n0x7e62ab\n0x7e62b3"]
    BB11["Block 11\n0x7e62b5\n0x7e62bb"]
    BB12["Block 12\n0x7e62bd\n0x7e62bf"]
    BB13["Block 13\n0x7e62c1\n0x7e62c7"]
    BB14["Block 14\n0x7e62e9\n0x7e6308"]
    BB15["Block 15\n0x7e62c9\n0x7e62e8"]
    BB16["Block 16\n0x7e6309\n0x7e6316"]
    BB17["Block 17\n0x7e6316\n0x7e6316"]
    BB18["Block 18\n0x7e6318\n0x7e631e"]
    BB19["Block 19\n0x7e6320\n0x7e6322"]
    BB20["Block 20\n0x7e6324\n0x7e6324"]
    BB21["Block 21\n0x7e6325\n0x7e6342"]
    BB22["Block 22\n0x7e6343\n0x7e6343"]
    BB23["Block 23\n0x7e6343\n0x7e6343"]
    BB24["Block 24\n0x7e6345\n0x7e636e"]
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
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB17
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7e61d0 | 0x7e61df | 0 | 2 |
| 1 | 0x7e61e1 | 0x7e61ec | 1 | 1 |
| 2 | 0x7e61ef | 0x7e61f4 | 2 | 2 |
| 3 | 0x7e61f6 | 0x7e61f8 | 1 | 1 |
| 4 | 0x7e61fb | 0x7e622b | 2 | 2 |
| 5 | 0x7e6240 | 0x7e6246 | 1 | 2 |
| 6 | 0x7e622d | 0x7e623c | 1 | 2 |
| 7 | 0x7e6248 | 0x7e6248 | 2 | 1 |
| 8 | 0x7e624a | 0x7e625c | 3 | 2 |
| 9 | 0x7e6262 | 0x7e62a9 | 1 | 2 |
| 10 | 0x7e62ab | 0x7e62b3 | 1 | 2 |
| 11 | 0x7e62b5 | 0x7e62bb | 1 | 2 |
| 12 | 0x7e62bd | 0x7e62bf | 2 | 2 |
| 13 | 0x7e62c1 | 0x7e62c7 | 1 | 2 |
| 14 | 0x7e62e9 | 0x7e6308 | 2 | 0 |
| 15 | 0x7e62c9 | 0x7e62e8 | 2 | 0 |
| 16 | 0x7e6309 | 0x7e6316 | 2 | 1 |
| 17 | 0x7e6316 | 0x7e6316 | 2 | 2 |
| 18 | 0x7e6318 | 0x7e631e | 1 | 1 |
| 19 | 0x7e6320 | 0x7e6322 | 1 | 2 |
| 20 | 0x7e6324 | 0x7e6324 | 1 | 1 |
| 21 | 0x7e6325 | 0x7e6342 | 2 | 1 |
| 22 | 0x7e6343 | 0x7e6343 | 2 | 2 |
| 23 | 0x7e6343 | 0x7e6343 | 1 | 2 |
| 24 | 0x7e6345 | 0x7e636e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_5` | local | 7 |
| `bVar3` | local | 3 |
| `bVar4` | local | 1 |
| `cVar2` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar1` | local | 1 |
| `pcVar5` | local | 1 |
| `pcVar8` | local | 8 |
| `puVar6` | local | 1 |
| `uStack_6` | local | 7 |
| `uStack_7` | local | 7 |
| `uStack_8` | local | 7 |
| `uVar7` | local | 4 |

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
    FUN_007e61d0["FUN_007e61d0"]
    FUN_007d43e0_caller["FUN_007d43e0"]
    FUN_007d43e0_caller --> FUN_007e61d0
    FUN_007d3ab0_caller["FUN_007d3ab0"]
    FUN_007d3ab0_caller --> FUN_007e61d0
    FUN_007d34f0_callee["FUN_007d34f0"]
    FUN_007e61d0 -->|"call"| FUN_007d34f0_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007e61d0 -->|"call"| FUN_007debd0_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e61d0 -->|"call"| FUN_007da850_callee
    FUN_007d2e30_callee["FUN_007d2e30"]
    FUN_007e61d0 -->|"call"| FUN_007d2e30_callee
    FUN_007da850_callee["FUN_007da850"]
    FUN_007e61d0 -->|"call"| FUN_007da850_callee
    FUN_007d3620_callee["FUN_007d3620"]
    FUN_007e61d0 -->|"call"| FUN_007d3620_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007e61d0 -->|"call"| FUN_007dec70_callee
    FUN_007d3550_callee["FUN_007d3550"]
    FUN_007e61d0 -->|"call"| FUN_007d3550_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007e61d0 -->|"call"| FUN_007dec70_callee
    FUN_007debd0_callee["FUN_007debd0"]
    FUN_007e61d0 -->|"call"| FUN_007debd0_callee
    FUN_007d2410_callee["FUN_007d2410"]
    FUN_007e61d0 -->|"call"| FUN_007d2410_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007e61d0 -->|"call"| FUN_007dec70_callee
    FUN_007dec70_callee["FUN_007dec70"]
    FUN_007e61d0 -->|"call"| FUN_007dec70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007d43e0` | `—` | `0x7d43e0` |
| `FUN_007d3ab0` | `—` | `0x7d3ab0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007d34f0` | `—` | `0x7d34f0` | `0x7e61e7` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7e6204` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e620e` | No | No |  |
| `FUN_007d2e30` | `—` | `0x7d2e30` | `0x7e6216` | No | No |  |
| `FUN_007da850` | `—` | `0x7da850` | `0x7e6252` | No | No |  |
| `FUN_007d3620` | `—` | `0x7d3620` | `0x7e62cf` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e62d9` | No | No |  |
| `FUN_007d3550` | `—` | `0x7d3550` | `0x7e62ef` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e62f9` | No | No |  |
| `FUN_007debd0` | `—` | `0x7debd0` | `0x7e6328` | No | No |  |
| `FUN_007d2410` | `—` | `0x7d2410` | `0x7e6351` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e6358` | No | No |  |
| `FUN_007dec70` | `—` | `0x7dec70` | `0x7e635f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7d3d60` | FUN_007d3ab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7d4604` | FUN_007d43e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
