# Function: `FUN_0061c9b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x61c9b0` |
| **Signature** | `undefined FUN_0061c9b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 37 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x61c9b0\n0x61c9ff"]
    BB1["Block 1\n0x61ca01\n0x61ca06"]
    BB2["Block 2\n0x61ca08\n0x61ca2f"]
    BB3["Block 3\n0x61ca6c\n0x61caa1"]
    BB4["Block 4\n0x61cacc\n0x61cadb"]
    BB5["Block 5\n0x61cadd\n0x61cadf"]
    BB6["Block 6\n0x61cae1\n0x61cae1"]
    BB7["Block 7\n0x61cae8\n0x61caea"]
    BB8["Block 8\n0x61caec\n0x61cafb"]
    BB9["Block 9\n0x61cafd\n0x61cb03"]
    BB10["Block 10\n0x61caa3\n0x61caa5"]
    BB11["Block 11\n0x61caa7\n0x61caa7"]
    BB12["Block 12\n0x61caae\n0x61cab0"]
    BB13["Block 13\n0x61cab2\n0x61cac1"]
    BB14["Block 14\n0x61cac3\n0x61caca"]
    BB15["Block 15\n0x61cb06\n0x61cb15"]
    BB16["Block 16\n0x61cb42\n0x61cb51"]
    BB17["Block 17\n0x61cb53\n0x61cb55"]
    BB18["Block 18\n0x61cb57\n0x61cb57"]
    BB19["Block 19\n0x61cb5e\n0x61cb60"]
    BB20["Block 20\n0x61cb62\n0x61cb71"]
    BB21["Block 21\n0x61cb73\n0x61cb77"]
    BB22["Block 22\n0x61cb17\n0x61cb19"]
    BB23["Block 23\n0x61cb1b\n0x61cb1b"]
    BB24["Block 24\n0x61cb22\n0x61cb24"]
    BB25["Block 25\n0x61cb26\n0x61cb35"]
    BB26["Block 26\n0x61cb37\n0x61cb40"]
    BB27["Block 27\n0x61cb7a\n0x61cb93"]
    BB28["Block 28\n0x61ca35\n0x61ca3c"]
    BB29["Block 29\n0x61ca3e\n0x61ca3e"]
    BB30["Block 30\n0x61ca41\n0x61ca43"]
    BB31["Block 31\n0x61ca45\n0x61ca45"]
    BB32["Block 32\n0x61ca48\n0x61ca4a"]
    BB33["Block 33\n0x61ca4c\n0x61ca4c"]
    BB34["Block 34\n0x61ca4f\n0x61ca51"]
    BB35["Block 35\n0x61ca53\n0x61ca53"]
    BB36["Block 36\n0x61ca56\n0x61ca69"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB28
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB28
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB10
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB15
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x61c9b0 | 0x61c9ff | 0 | 2 |
| 1 | 0x61ca01 | 0x61ca06 | 1 | 2 |
| 2 | 0x61ca08 | 0x61ca2f | 2 | 2 |
| 3 | 0x61ca6c | 0x61caa1 | 1 | 2 |
| 4 | 0x61cacc | 0x61cadb | 1 | 2 |
| 5 | 0x61cadd | 0x61cadf | 1 | 2 |
| 6 | 0x61cae1 | 0x61cae1 | 1 | 1 |
| 7 | 0x61cae8 | 0x61caea | 2 | 2 |
| 8 | 0x61caec | 0x61cafb | 1 | 1 |
| 9 | 0x61cafd | 0x61cb03 | 2 | 1 |
| 10 | 0x61caa3 | 0x61caa5 | 1 | 2 |
| 11 | 0x61caa7 | 0x61caa7 | 1 | 1 |
| 12 | 0x61caae | 0x61cab0 | 2 | 2 |
| 13 | 0x61cab2 | 0x61cac1 | 1 | 1 |
| 14 | 0x61cac3 | 0x61caca | 2 | 1 |
| 15 | 0x61cb06 | 0x61cb15 | 3 | 2 |
| 16 | 0x61cb42 | 0x61cb51 | 1 | 2 |
| 17 | 0x61cb53 | 0x61cb55 | 1 | 2 |
| 18 | 0x61cb57 | 0x61cb57 | 1 | 1 |
| 19 | 0x61cb5e | 0x61cb60 | 2 | 2 |
| 20 | 0x61cb62 | 0x61cb71 | 1 | 1 |
| 21 | 0x61cb73 | 0x61cb77 | 2 | 1 |
| 22 | 0x61cb17 | 0x61cb19 | 1 | 2 |
| 23 | 0x61cb1b | 0x61cb1b | 1 | 1 |
| 24 | 0x61cb22 | 0x61cb24 | 2 | 2 |
| 25 | 0x61cb26 | 0x61cb35 | 1 | 1 |
| 26 | 0x61cb37 | 0x61cb40 | 2 | 1 |
| 27 | 0x61cb7a | 0x61cb93 | 3 | 0 |
| 28 | 0x61ca35 | 0x61ca3c | 2 | 2 |
| 29 | 0x61ca3e | 0x61ca3e | 1 | 1 |
| 30 | 0x61ca41 | 0x61ca43 | 2 | 2 |
| 31 | 0x61ca45 | 0x61ca45 | 1 | 1 |
| 32 | 0x61ca48 | 0x61ca4a | 2 | 2 |
| 33 | 0x61ca4c | 0x61ca4c | 1 | 1 |
| 34 | 0x61ca4f | 0x61ca51 | 2 | 2 |
| 35 | 0x61ca53 | 0x61ca53 | 1 | 1 |
| 36 | 0x61ca56 | 0x61ca69 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar2` | local | 2 |
| `fVar3` | local | 1 |
| `iVar1` | local | 1 |
| `iVar4` | local | 3 |
| `iVar5` | local | 3 |
| `iVar6` | local | 3 |
| `iVar7` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3aa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3aa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3aa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d3aa0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0061c9b0["FUN_0061c9b0"]
    FUN_006239f0_caller["FUN_006239f0"]
    FUN_006239f0_caller --> FUN_0061c9b0
    FUN_00623b10_caller["FUN_00623b10"]
    FUN_00623b10_caller --> FUN_0061c9b0
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061c9b0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061c9b0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061c9b0 -->|"call"| FUN_004d68b0_callee
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_0061c9b0 -->|"call"| FUN_004d68b0_callee
    FUN_004d3aa0_callee["FUN_004d3aa0"]
    FUN_0061c9b0 -->|"call"| FUN_004d3aa0_callee
    FUN_004d3aa0_callee["FUN_004d3aa0"]
    FUN_0061c9b0 -->|"call"| FUN_004d3aa0_callee
    FUN_004d3aa0_callee["FUN_004d3aa0"]
    FUN_0061c9b0 -->|"call"| FUN_004d3aa0_callee
    FUN_004d3aa0_callee["FUN_004d3aa0"]
    FUN_0061c9b0 -->|"call"| FUN_004d3aa0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006239f0` | `—` | `0x6239f0` |
| `FUN_00623b10` | `—` | `0x623b10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61c9c5` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61c9d2` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61c9df` | No | No |  |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x61c9ec` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x61cab9` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x61caf3` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x61cb2d` | No | No |  |
| `FUN_004d3aa0` | `—` | `0x4d3aa0` | `0x61cb69` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x623afb` | FUN_006239f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x629c23` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623e07` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x623f81` | FUN_00623b10 | — | UNCONDITIONAL_CALL | Yes | Yes |
