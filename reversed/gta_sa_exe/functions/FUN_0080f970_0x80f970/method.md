# Function: `FUN_0080f970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x80f970` |
| **Signature** | `undefined FUN_0080f970(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 47 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x80f970\n0x80f98a"]
    BB1["Block 1\n0x80f98e\n0x80f997"]
    BB2["Block 2\n0x80f999\n0x80f999"]
    BB3["Block 3\n0x80f99b\n0x80f9a2"]
    BB4["Block 4\n0x80f9ab\n0x80f9ab"]
    BB5["Block 5\n0x80f9a4\n0x80f9a9"]
    BB6["Block 6\n0x80f9ad\n0x80f9b0"]
    BB7["Block 7\n0x80f9b2\n0x80f9be"]
    BB8["Block 8\n0x80f9d5\n0x80f9d5"]
    BB9["Block 9\n0x80f9c0\n0x80f9d3"]
    BB10["Block 10\n0x80f9d7\n0x80f9dc"]
    BB11["Block 11\n0x80fb73\n0x80fb9f"]
    BB12["Block 12\n0x80f9e2\n0x80f9eb"]
    BB13["Block 13\n0x80f9ed\n0x80f9f8"]
    BB14["Block 14\n0x80f9fa\n0x80fa05"]
    BB15["Block 15\n0x80fa0b\n0x80fa14"]
    BB16["Block 16\n0x80fa1a\n0x80fa3b"]
    BB17["Block 17\n0x80fa41\n0x80fa47"]
    BB18["Block 18\n0x80fa54\n0x80fa54"]
    BB19["Block 19\n0x80fa49\n0x80fa52"]
    BB20["Block 20\n0x80fa56\n0x80fa59"]
    BB21["Block 21\n0x80fa5f\n0x80fa6c"]
    BB22["Block 22\n0x80fa72\n0x80fa79"]
    BB23["Block 23\n0x80fa7f\n0x80fa7f"]
    BB24["Block 24\n0x80fa81\n0x80fa83"]
    BB25["Block 25\n0x80fa92\n0x80fa9e"]
    BB26["Block 26\n0x80faa0\n0x80faa5"]
    BB27["Block 27\n0x80fab9\n0x80fac5"]
    BB28["Block 28\n0x80fac5\n0x80fac5"]
    BB29["Block 29\n0x80fac7\n0x80face"]
    BB30["Block 30\n0x80fad0\n0x80fad5"]
    BB31["Block 31\n0x80fad5\n0x80fad5"]
    BB32["Block 32\n0x80fad7\n0x80fade"]
    BB33["Block 33\n0x80fae0\n0x80fae2"]
    BB34["Block 34\n0x80fae4\n0x80faeb"]
    BB35["Block 35\n0x80faeb\n0x80faeb"]
    BB36["Block 36\n0x80faed\n0x80faf4"]
    BB37["Block 37\n0x80faf6\n0x80fb00"]
    BB38["Block 38\n0x80fb00\n0x80fb00"]
    BB39["Block 39\n0x80fb02\n0x80fb0a"]
    BB40["Block 40\n0x80fb0c\n0x80fb15"]
    BB41["Block 41\n0x80faa7\n0x80fab7"]
    BB42["Block 42\n0x80fa85\n0x80fa8b"]
    BB43["Block 43\n0x80fb17\n0x80fb39"]
    BB44["Block 44\n0x80fb43\n0x80fb4d"]
    BB45["Block 45\n0x80fb53\n0x80fb63"]
    BB46["Block 46\n0x80fb69\n0x80fb72"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB13
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB3
    BB14 -->|"branch false"| BB45
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB44
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB44
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB43
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB43
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB43
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB42
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB43
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB41
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB28
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB31
    BB33 -->|"branch false"| BB43
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB35
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB38
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB24
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB19
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB15
    BB45 -->|"branch false"| BB1
    BB45 -->|"branch true"| BB46
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x80f970 | 0x80f98a | 0 | 1 |
| 1 | 0x80f98e | 0x80f997 | 2 | 2 |
| 2 | 0x80f999 | 0x80f999 | 1 | 1 |
| 3 | 0x80f99b | 0x80f9a2 | 2 | 2 |
| 4 | 0x80f9ab | 0x80f9ab | 1 | 1 |
| 5 | 0x80f9a4 | 0x80f9a9 | 1 | 1 |
| 6 | 0x80f9ad | 0x80f9b0 | 2 | 2 |
| 7 | 0x80f9b2 | 0x80f9be | 1 | 2 |
| 8 | 0x80f9d5 | 0x80f9d5 | 1 | 1 |
| 9 | 0x80f9c0 | 0x80f9d3 | 1 | 1 |
| 10 | 0x80f9d7 | 0x80f9dc | 2 | 2 |
| 11 | 0x80fb73 | 0x80fb9f | 1 | 0 |
| 12 | 0x80f9e2 | 0x80f9eb | 1 | 1 |
| 13 | 0x80f9ed | 0x80f9f8 | 2 | 2 |
| 14 | 0x80f9fa | 0x80fa05 | 2 | 2 |
| 15 | 0x80fa0b | 0x80fa14 | 2 | 2 |
| 16 | 0x80fa1a | 0x80fa3b | 1 | 2 |
| 17 | 0x80fa41 | 0x80fa47 | 1 | 2 |
| 18 | 0x80fa54 | 0x80fa54 | 1 | 1 |
| 19 | 0x80fa49 | 0x80fa52 | 2 | 1 |
| 20 | 0x80fa56 | 0x80fa59 | 2 | 2 |
| 21 | 0x80fa5f | 0x80fa6c | 1 | 2 |
| 22 | 0x80fa72 | 0x80fa79 | 1 | 2 |
| 23 | 0x80fa7f | 0x80fa7f | 1 | 1 |
| 24 | 0x80fa81 | 0x80fa83 | 2 | 2 |
| 25 | 0x80fa92 | 0x80fa9e | 1 | 2 |
| 26 | 0x80faa0 | 0x80faa5 | 1 | 2 |
| 27 | 0x80fab9 | 0x80fac5 | 1 | 1 |
| 28 | 0x80fac5 | 0x80fac5 | 2 | 2 |
| 29 | 0x80fac7 | 0x80face | 1 | 1 |
| 30 | 0x80fad0 | 0x80fad5 | 1 | 1 |
| 31 | 0x80fad5 | 0x80fad5 | 2 | 2 |
| 32 | 0x80fad7 | 0x80fade | 1 | 1 |
| 33 | 0x80fae0 | 0x80fae2 | 1 | 2 |
| 34 | 0x80fae4 | 0x80faeb | 1 | 1 |
| 35 | 0x80faeb | 0x80faeb | 2 | 2 |
| 36 | 0x80faed | 0x80faf4 | 1 | 1 |
| 37 | 0x80faf6 | 0x80fb00 | 1 | 1 |
| 38 | 0x80fb00 | 0x80fb00 | 2 | 2 |
| 39 | 0x80fb02 | 0x80fb0a | 1 | 1 |
| 40 | 0x80fb0c | 0x80fb15 | 1 | 1 |
| 41 | 0x80faa7 | 0x80fab7 | 1 | 1 |
| 42 | 0x80fa85 | 0x80fa8b | 1 | 2 |
| 43 | 0x80fb17 | 0x80fb39 | 8 | 2 |
| 44 | 0x80fb43 | 0x80fb4d | 3 | 2 |
| 45 | 0x80fb53 | 0x80fb63 | 2 | 2 |
| 46 | 0x80fb69 | 0x80fb72 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_18` | local | 4 |
| `iStack_8` | local | 13 |
| `iStack_c` | local | 3 |
| `iVar10` | local | 11 |
| `iVar11` | local | 9 |
| `iVar2` | local | 6 |
| `iVar3` | local | 1 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `piVar5` | local | 9 |
| `piVar7` | local | 3 |
| `piVar8` | local | 3 |
| `puVar6` | local | 3 |
| `uStack_10` | local | 3 |
| `uStack_14` | local | 4 |
| `uStack_4` | local | 2 |
| `uVar12` | local | 4 |
| `uVar9` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x805890, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000c6, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x8088d0, 8) |
| call_arg | callee: (ram, 0x808820, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0080f970["FUN_0080f970"]
    FUN_0080f0d0_caller["FUN_0080f0d0"]
    FUN_0080f0d0_caller --> FUN_0080f970
    FUN_00805890_callee["FUN_00805890"]
    FUN_0080f970 -->|"call"| FUN_00805890_callee
    FUN_008088d0_callee["FUN_008088d0"]
    FUN_0080f970 -->|"call"| FUN_008088d0_callee
    FUN_00808820_callee["FUN_00808820"]
    FUN_0080f970 -->|"call"| FUN_00808820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0080f0d0` | `—` | `0x80f0d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00805890` | `—` | `0x805890` | `0x80f9b4` | No | No |  |
| `FUN_008088d0` | `—` | `0x8088d0` | `0x80fb7d` | No | No |  |
| `FUN_00808820` | `—` | `0x808820` | `0x80fb8b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x80f38a` | FUN_0080f0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
