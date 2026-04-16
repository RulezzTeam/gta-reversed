# Function: `FUN_006cfac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6cfac0` |
| **Signature** | `undefined FUN_006cfac0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x6cfac0\n0x6cfb12"]
    BB1["Block 1\n0x6cfb18\n0x6cfb1c"]
    BB2["Block 2\n0x6cfb22\n0x6cfb30"]
    BB3["Block 3\n0x6cfb32\n0x6cfb40"]
    BB4["Block 4\n0x6cfb42\n0x6cfb50"]
    BB5["Block 5\n0x6cfb52\n0x6cfb60"]
    BB6["Block 6\n0x6cfb62\n0x6cfb70"]
    BB7["Block 7\n0x6cfb72\n0x6cfb80"]
    BB8["Block 8\n0x6cfb82\n0x6cfb8a"]
    BB9["Block 9\n0x6cfb90\n0x6cfbcc"]
    BB10["Block 10\n0x6cfbce\n0x6cfbd0"]
    BB11["Block 11\n0x6cfbd6\n0x6cfc1c"]
    BB12["Block 12\n0x6cfc1e\n0x6cfc24"]
    BB13["Block 13\n0x6cfc28\n0x6cfc3c"]
    BB14["Block 14\n0x6cfc41\n0x6cfc47"]
    BB15["Block 15\n0x6cfc4d\n0x6cfc5e"]
    BB16["Block 16\n0x6cfc60\n0x6cfc6c"]
    BB17["Block 17\n0x6cfc72\n0x6cfc96"]
    BB18["Block 18\n0x6cfc98\n0x6cfcbd"]
    BB19["Block 19\n0x6cfcc7\n0x6cfce8"]
    BB20["Block 20\n0x6cfcf2\n0x6cfd06"]
    BB21["Block 21\n0x6cfcea\n0x6cfcf0"]
    BB22["Block 22\n0x6cfcbf\n0x6cfcc5"]
    BB23["Block 23\n0x6cfd08\n0x6cfd30"]
    BB24["Block 24\n0x6cfd35\n0x6cfd56"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB14
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB14
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB24
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6cfac0 | 0x6cfb12 | 0 | 2 |
| 1 | 0x6cfb18 | 0x6cfb1c | 1 | 2 |
| 2 | 0x6cfb22 | 0x6cfb30 | 1 | 2 |
| 3 | 0x6cfb32 | 0x6cfb40 | 1 | 2 |
| 4 | 0x6cfb42 | 0x6cfb50 | 1 | 2 |
| 5 | 0x6cfb52 | 0x6cfb60 | 1 | 2 |
| 6 | 0x6cfb62 | 0x6cfb70 | 1 | 2 |
| 7 | 0x6cfb72 | 0x6cfb80 | 1 | 2 |
| 8 | 0x6cfb82 | 0x6cfb8a | 1 | 2 |
| 9 | 0x6cfb90 | 0x6cfbcc | 7 | 2 |
| 10 | 0x6cfbce | 0x6cfbd0 | 1 | 1 |
| 11 | 0x6cfbd6 | 0x6cfc1c | 2 | 2 |
| 12 | 0x6cfc1e | 0x6cfc24 | 1 | 1 |
| 13 | 0x6cfc28 | 0x6cfc3c | 2 | 1 |
| 14 | 0x6cfc41 | 0x6cfc47 | 4 | 2 |
| 15 | 0x6cfc4d | 0x6cfc5e | 1 | 2 |
| 16 | 0x6cfc60 | 0x6cfc6c | 1 | 1 |
| 17 | 0x6cfc72 | 0x6cfc96 | 2 | 2 |
| 18 | 0x6cfc98 | 0x6cfcbd | 1 | 2 |
| 19 | 0x6cfcc7 | 0x6cfce8 | 2 | 2 |
| 20 | 0x6cfcf2 | 0x6cfd06 | 1 | 1 |
| 21 | 0x6cfcea | 0x6cfcf0 | 1 | 1 |
| 22 | 0x6cfcbf | 0x6cfcc5 | 1 | 1 |
| 23 | 0x6cfd08 | 0x6cfd30 | 3 | 1 |
| 24 | 0x6cfd35 | 0x6cfd56 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_20` | local | 1 |
| `fStack_58` | local | 3 |
| `fVar1` | local | 8 |
| `fVar3` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 9 |
| `uStack_24` | local | 1 |
| `uStack_4` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6aab50, 8) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59af40, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x6dba30, 8) |
| call_arg | callee: (ram, 0x59acd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006cfac0["FUN_006cfac0"]
    FUN_006aab50_callee["FUN_006aab50"]
    FUN_006cfac0 -->|"call"| FUN_006aab50_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006cfac0 -->|"call"| FUN_0059bd10_callee
    FUN_0059af40_callee["FUN_0059af40"]
    FUN_006cfac0 -->|"call"| FUN_0059af40_callee
    FUN_0059bbb0_callee["FUN_0059bbb0"]
    FUN_006cfac0 -->|"call"| FUN_0059bbb0_callee
    thunk_FUN_00403907_callee["thunk_FUN_00403907"]
    FUN_006cfac0 -->|"call"| thunk_FUN_00403907_callee
    FUN_0059acd0_callee["FUN_0059acd0"]
    FUN_006cfac0 -->|"call"| FUN_0059acd0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006aab50` | `—` | `0x6aab50` | `0x6cfadc` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6cfb9a` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x6cfc33` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6cfc3c` | No | No |  |
| `thunk_FUN_00403907` | `—` | `0x6dba30` | `0x6cfd30` | No | Yes | FUN_00403907 |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6cfd41` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871c6c` | — | — | DATA | No | Yes |
