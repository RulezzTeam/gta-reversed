# Function: `FUN_00405c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x405c00` |
| **Signature** | `undefined FUN_00405c00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x405c00\n0x405c16"]
    BB1["Block 1\n0x405c1c\n0x405c21"]
    BB2["Block 2\n0x405c18\n0x405c1a"]
    BB3["Block 3\n0x405c23\n0x405c35"]
    BB4["Block 4\n0x405c37\n0x405c41"]
    BB5["Block 5\n0x405c45\n0x405c5b"]
    BB6["Block 6\n0x405d86\n0x405d9a"]
    BB7["Block 7\n0x405d9a\n0x405d9a"]
    BB8["Block 8\n0x405da0\n0x405da4"]
    BB9["Block 9\n0x405daa\n0x405dad"]
    BB10["Block 10\n0x405db3\n0x405db5"]
    BB11["Block 11\n0x405de8\n0x405deb"]
    BB12["Block 12\n0x405ded\n0x405df1"]
    BB13["Block 13\n0x405df3\n0x405df7"]
    BB14["Block 14\n0x405e00\n0x405e21"]
    BB15["Block 15\n0x405e45\n0x405e45"]
    BB16["Block 16\n0x405e23\n0x405e37"]
    BB17["Block 17\n0x405e39\n0x405e43"]
    BB18["Block 18\n0x405e4c\n0x405e65"]
    BB19["Block 19\n0x405e67\n0x405e67"]
    BB20["Block 20\n0x405e6b\n0x405e8f"]
    BB21["Block 21\n0x405df9\n0x405dfb"]
    BB22["Block 22\n0x405db7\n0x405dba"]
    BB23["Block 23\n0x405dc0\n0x405dc4"]
    BB24["Block 24\n0x405dca\n0x405dce"]
    BB25["Block 25\n0x405dd4\n0x405dd8"]
    BB26["Block 26\n0x405dde\n0x405de3"]
    BB27["Block 27\n0x405e94\n0x405ea8"]
    BB28["Block 28\n0x405c61\n0x405c6f"]
    BB29["Block 29\n0x405c75\n0x405c88"]
    BB30["Block 30\n0x405c8e\n0x405c8f"]
    BB31["Block 31\n0x405c91\n0x405cb0"]
    BB32["Block 32\n0x405cd4\n0x405cd4"]
    BB33["Block 33\n0x405cb2\n0x405cc6"]
    BB34["Block 34\n0x405cc8\n0x405cd2"]
    BB35["Block 35\n0x405cdb\n0x405cf4"]
    BB36["Block 36\n0x405cf6\n0x405cf6"]
    BB37["Block 37\n0x405cfa\n0x405d26"]
    BB38["Block 38\n0x405d28\n0x405d2a"]
    BB39["Block 39\n0x405d2c\n0x405d37"]
    BB40["Block 40\n0x405d39\n0x405d3c"]
    BB41["Block 41\n0x405d3f\n0x405d4a"]
    BB42["Block 42\n0x405d4c\n0x405d4f"]
    BB43["Block 43\n0x405d52\n0x405d5d"]
    BB44["Block 44\n0x405d5f\n0x405d62"]
    BB45["Block 45\n0x405d65\n0x405d76"]
    BB46["Block 46\n0x405d7c\n0x405d85"]
    BB47["Block 47\n0x405eae\n0x405eb6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB28
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB47
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB22
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB21
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB27
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB7
    BB28 -->|"branch false"| BB47
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB47
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x405c00 | 0x405c16 | 0 | 2 |
| 1 | 0x405c1c | 0x405c21 | 1 | 1 |
| 2 | 0x405c18 | 0x405c1a | 1 | 1 |
| 3 | 0x405c23 | 0x405c35 | 2 | 2 |
| 4 | 0x405c37 | 0x405c41 | 1 | 1 |
| 5 | 0x405c45 | 0x405c5b | 2 | 2 |
| 6 | 0x405d86 | 0x405d9a | 1 | 1 |
| 7 | 0x405d9a | 0x405d9a | 2 | 2 |
| 8 | 0x405da0 | 0x405da4 | 1 | 2 |
| 9 | 0x405daa | 0x405dad | 1 | 2 |
| 10 | 0x405db3 | 0x405db5 | 1 | 2 |
| 11 | 0x405de8 | 0x405deb | 1 | 2 |
| 12 | 0x405ded | 0x405df1 | 1 | 2 |
| 13 | 0x405df3 | 0x405df7 | 1 | 2 |
| 14 | 0x405e00 | 0x405e21 | 3 | 2 |
| 15 | 0x405e45 | 0x405e45 | 1 | 1 |
| 16 | 0x405e23 | 0x405e37 | 1 | 2 |
| 17 | 0x405e39 | 0x405e43 | 1 | 1 |
| 18 | 0x405e4c | 0x405e65 | 3 | 2 |
| 19 | 0x405e67 | 0x405e67 | 1 | 1 |
| 20 | 0x405e6b | 0x405e8f | 2 | 1 |
| 21 | 0x405df9 | 0x405dfb | 1 | 1 |
| 22 | 0x405db7 | 0x405dba | 1 | 2 |
| 23 | 0x405dc0 | 0x405dc4 | 1 | 2 |
| 24 | 0x405dca | 0x405dce | 1 | 2 |
| 25 | 0x405dd4 | 0x405dd8 | 1 | 2 |
| 26 | 0x405dde | 0x405de3 | 1 | 1 |
| 27 | 0x405e94 | 0x405ea8 | 9 | 1 |
| 28 | 0x405c61 | 0x405c6f | 1 | 2 |
| 29 | 0x405c75 | 0x405c88 | 1 | 2 |
| 30 | 0x405c8e | 0x405c8f | 1 | 1 |
| 31 | 0x405c91 | 0x405cb0 | 2 | 2 |
| 32 | 0x405cd4 | 0x405cd4 | 1 | 1 |
| 33 | 0x405cb2 | 0x405cc6 | 1 | 2 |
| 34 | 0x405cc8 | 0x405cd2 | 1 | 1 |
| 35 | 0x405cdb | 0x405cf4 | 3 | 2 |
| 36 | 0x405cf6 | 0x405cf6 | 1 | 1 |
| 37 | 0x405cfa | 0x405d26 | 2 | 2 |
| 38 | 0x405d28 | 0x405d2a | 1 | 1 |
| 39 | 0x405d2c | 0x405d37 | 2 | 2 |
| 40 | 0x405d39 | 0x405d3c | 1 | 1 |
| 41 | 0x405d3f | 0x405d4a | 2 | 2 |
| 42 | 0x405d4c | 0x405d4f | 1 | 1 |
| 43 | 0x405d52 | 0x405d5d | 2 | 2 |
| 44 | 0x405d5f | 0x405d62 | 1 | 1 |
| 45 | 0x405d65 | 0x405d76 | 2 | 2 |
| 46 | 0x405d7c | 0x405d85 | 1 | 0 |
| 47 | 0x405eae | 0x405eb6 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 5 |
| `cVar3` | local | 1 |
| `iStack_18` | local | 3 |
| `iVar5` | local | 1 |
| `iVar7` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 16 |
| `pcVar11` | local | 5 |
| `pcVar2` | local | 1 |
| `pfVar10` | local | 1 |
| `pfVar13` | local | 3 |
| `piVar9` | local | 2 |
| `psVar1` | local | 1 |
| `uStack_14` | local | 3 |
| `uVar12` | local | 1 |
| `uVar4` | local | 1 |
| `uVar8` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8214d0, 8) |
| global_write | addr: (unique, 0x10000285, 4) |
| call_arg | callee: (ram, 0x538090, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (ram, 0x8e3efc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x404c90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x536fe0, 8) |
| call_arg | callee: (ram, 0x538690, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (ram, 0x8e3efc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x404c90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x404200, 8) |
| call_arg | callee: (ram, 0x536fe0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00405c00["FUN_00405c00"]
    FUN_00406080_caller["FUN_00406080"]
    FUN_00406080_caller --> FUN_00405c00
    _strncmp_callee["_strncmp"]
    FUN_00405c00 -->|"call"| _strncmp_callee
    FUN_00538090_callee["FUN_00538090"]
    FUN_00405c00 -->|"call"| FUN_00538090_callee
    None_callee[""]
    FUN_00405c00 --->|"indirect"| None_callee
    thunk_FUN_01563730_callee["thunk_FUN_01563730"]
    FUN_00405c00 -->|"call"| thunk_FUN_01563730_callee
    None_callee[""]
    FUN_00405c00 --->|"indirect"| None_callee
    FUN_00536fe0_callee["FUN_00536fe0"]
    FUN_00405c00 -->|"call"| FUN_00536fe0_callee
    FUN_00538690_callee["FUN_00538690"]
    FUN_00405c00 -->|"call"| FUN_00538690_callee
    None_callee[""]
    FUN_00405c00 --->|"indirect"| None_callee
    thunk_FUN_01563730_callee["thunk_FUN_01563730"]
    FUN_00405c00 -->|"call"| thunk_FUN_01563730_callee
    None_callee[""]
    FUN_00405c00 --->|"indirect"| None_callee
    FUN_00404200_callee["FUN_00404200"]
    FUN_00405c00 -->|"call"| FUN_00404200_callee
    FUN_00536fe0_callee["FUN_00536fe0"]
    FUN_00405c00 -->|"call"| FUN_00536fe0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406080` | `—` | `0x406080` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strncmp` | `—` | `0x8214d0` | `0x405c51` | No | No |  |
| `FUN_00538090` | `—` | `0x538090` | `0x405c99` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x405cfe` | Yes | No |  |
| `thunk_FUN_01563730` | `—` | `0x404c90` | `0x405d07` | No | Yes | FUN_01563730 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x405d18` | Yes | No |  |
| `FUN_00536fe0` | `—` | `0x536fe0` | `0x405d90` | No | No |  |
| `FUN_00538690` | `—` | `0x538690` | `0x405e0a` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x405e6f` | Yes | No |  |
| `thunk_FUN_01563730` | `—` | `0x404c90` | `0x405e78` | No | Yes | FUN_01563730 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x405e89` | Yes | No |  |
| `FUN_00404200` | `—` | `0x404200` | `0x405e8f` | No | No |  |
| `FUN_00536fe0` | `—` | `0x536fe0` | `0x405e9e` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_008e3fb0` | `0x8e3fb0` | .data | 9 |

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_008e3efc` | `0x8e3efc` | .data | 99 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4060da` | FUN_00406080 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3fb0` | — | FUN_00405c00 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 2 |
