# Function: `FUN_0083319e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x83319e` |
| **Signature** | `undefined FUN_0083319e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 38 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x83319e\n0x8331b9"]
    BB1["Block 1\n0x8331bf\n0x8331c1"]
    BB2["Block 2\n0x8331c3\n0x8331c9"]
    BB3["Block 3\n0x8331cb\n0x8331d4"]
    BB4["Block 4\n0x8331d6\n0x8331e4"]
    BB5["Block 5\n0x83330b\n0x833311"]
    BB6["Block 6\n0x833321\n0x833333"]
    BB7["Block 7\n0x8331ea\n0x8331f3"]
    BB8["Block 8\n0x8331f8\n0x8331f8"]
    BB9["Block 9\n0x8331f8\n0x8331f8"]
    BB10["Block 10\n0x8331fa\n0x833207"]
    BB11["Block 11\n0x8332f9\n0x8332f9"]
    BB12["Block 12\n0x83320d\n0x833211"]
    BB13["Block 13\n0x833217\n0x833217"]
    BB14["Block 14\n0x83321a\n0x83321e"]
    BB15["Block 15\n0x833224\n0x83322b"]
    BB16["Block 16\n0x8332c1\n0x8332c3"]
    BB17["Block 17\n0x8332b9\n0x8332c0"]
    BB18["Block 18\n0x8332c5\n0x8332cb"]
    BB19["Block 19\n0x8332d1\n0x8332d4"]
    BB20["Block 20\n0x8332d6\n0x8332e3"]
    BB21["Block 21\n0x8332e5\n0x8332f7"]
    BB22["Block 22\n0x8332ff\n0x833309"]
    BB23["Block 23\n0x833230\n0x833235"]
    BB24["Block 24\n0x83323a\n0x83323a"]
    BB25["Block 25\n0x83323a\n0x83323a"]
    BB26["Block 26\n0x83323c\n0x833246"]
    BB27["Block 27\n0x83324c\n0x833250"]
    BB28["Block 28\n0x83327b\n0x83327d"]
    BB29["Block 29\n0x833252\n0x833257"]
    BB30["Block 30\n0x833259\n0x833261"]
    BB31["Block 31\n0x833263\n0x833266"]
    BB32["Block 32\n0x83326c\n0x833275"]
    BB33["Block 33\n0x833277\n0x833279"]
    BB34["Block 34\n0x83327f\n0x833289"]
    BB35["Block 35\n0x83328b\n0x8332b7"]
    BB36["Block 36\n0x833313\n0x833313"]
    BB37["Block 37\n0x833318\n0x833333"]
    BB0 -->|"branch false"| BB36
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB23
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB36
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB22
    BB12 -->|"branch false"| BB19
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB16
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB14
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB37
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB28
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB27
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x83319e | 0x8331b9 | 0 | 2 |
| 1 | 0x8331bf | 0x8331c1 | 1 | 1 |
| 2 | 0x8331c3 | 0x8331c9 | 2 | 2 |
| 3 | 0x8331cb | 0x8331d4 | 1 | 2 |
| 4 | 0x8331d6 | 0x8331e4 | 1 | 2 |
| 5 | 0x83330b | 0x833311 | 1 | 2 |
| 6 | 0x833321 | 0x833333 | 1 | 0 |
| 7 | 0x8331ea | 0x8331f3 | 1 | 1 |
| 8 | 0x8331f8 | 0x8331f8 | 2 | 2 |
| 9 | 0x8331f8 | 0x8331f8 | 1 | 1 |
| 10 | 0x8331fa | 0x833207 | 1 | 2 |
| 11 | 0x8332f9 | 0x8332f9 | 1 | 1 |
| 12 | 0x83320d | 0x833211 | 1 | 2 |
| 13 | 0x833217 | 0x833217 | 1 | 1 |
| 14 | 0x83321a | 0x83321e | 2 | 2 |
| 15 | 0x833224 | 0x83322b | 1 | 1 |
| 16 | 0x8332c1 | 0x8332c3 | 2 | 2 |
| 17 | 0x8332b9 | 0x8332c0 | 1 | 1 |
| 18 | 0x8332c5 | 0x8332cb | 1 | 2 |
| 19 | 0x8332d1 | 0x8332d4 | 3 | 1 |
| 20 | 0x8332d6 | 0x8332e3 | 2 | 2 |
| 21 | 0x8332e5 | 0x8332f7 | 1 | 1 |
| 22 | 0x8332ff | 0x833309 | 2 | 1 |
| 23 | 0x833230 | 0x833235 | 1 | 1 |
| 24 | 0x83323a | 0x83323a | 2 | 2 |
| 25 | 0x83323a | 0x83323a | 1 | 1 |
| 26 | 0x83323c | 0x833246 | 1 | 1 |
| 27 | 0x83324c | 0x833250 | 2 | 1 |
| 28 | 0x83327b | 0x83327d | 2 | 2 |
| 29 | 0x833252 | 0x833257 | 1 | 2 |
| 30 | 0x833259 | 0x833261 | 1 | 2 |
| 31 | 0x833263 | 0x833266 | 1 | 1 |
| 32 | 0x83326c | 0x833275 | 2 | 2 |
| 33 | 0x833277 | 0x833279 | 2 | 1 |
| 34 | 0x83327f | 0x833289 | 2 | 2 |
| 35 | 0x83328b | 0x8332b7 | 1 | 1 |
| 36 | 0x833313 | 0x833313 | 2 | 1 |
| 37 | 0x833318 | 0x833333 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar6` | local | 1 |
| `_Stack_20` | local | 2 |
| `bVar3` | local | 1 |
| `bVar4` | local | 5 |
| `extraout_ECX` | local | 1 |
| `extraout_ECX_00` | local | 1 |
| `iVar8` | local | 3 |
| `iVar9` | local | 6 |
| `pBVar1` | local | 1 |
| `pBVar7` | local | 3 |
| `param_1` | param | 1 |
| `pbVar10` | local | 5 |
| `pbVar11` | local | 3 |
| `pbVar2` | local | 1 |
| `puVar12` | local | 6 |
| `uStack_8` | local | 9 |
| `uStack_c` | local | 12 |
| `uVar5` | local | 12 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | typedef UINT uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858058, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000142, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000156, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x832f45, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x832f45, 8) |
| call_arg | callee: (ram, 0x832f74, 8) |
| call_arg | callee: (ram, 0x832f9d, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0083319e["FUN_0083319e"]
    FUN_00833344_caller["FUN_00833344"]
    FUN_00833344_caller --> FUN_0083319e
    None_callee[""]
    FUN_0083319e -->|"call"| None_callee
    FUN_00832f45_callee["FUN_00832f45"]
    FUN_0083319e -->|"call"| FUN_00832f45_callee
    FUN_00832f45_callee["FUN_00832f45"]
    FUN_0083319e -->|"call"| FUN_00832f45_callee
    setSBCS_callee["setSBCS"]
    FUN_0083319e -->|"call"| setSBCS_callee
    FUN_00832f9d_callee["FUN_00832f9d"]
    FUN_0083319e -->|"call"| FUN_00832f9d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00833344` | `—` | `0x833344` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858058` | `—` | `0x858058` | `0x8331db` | No | No |  |
| `FUN_00832f45` | `—` | `0x832f45` | `0x83329d` | No | No |  |
| `FUN_00832f45` | `—` | `0x832f45` | `0x8332e7` | No | No |  |
| `setSBCS` | `—` | `0x832f74` | `0x833313` | No | No |  |
| `FUN_00832f9d` | `—` | `0x832f9d` | `0x833318` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8333e3` | FUN_00833344 | — | UNCONDITIONAL_CALL | Yes | Yes |
