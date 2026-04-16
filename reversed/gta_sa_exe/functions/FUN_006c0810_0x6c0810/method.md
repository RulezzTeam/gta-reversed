# Function: `FUN_006c0810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c0810` |
| **Signature** | `undefined FUN_006c0810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 78 | **Edges:** 118

```mermaid
flowchart TD
    BB0["Block 0\n0x6c0810\n0x6c0852"]
    BB1["Block 1\n0x6c0858\n0x6c0885"]
    BB2["Block 2\n0x6c088f\n0x6c088f"]
    BB3["Block 3\n0x6c0887\n0x6c088d"]
    BB4["Block 4\n0x6c0895\n0x6c08bc"]
    BB5["Block 5\n0x6c08be\n0x6c08c8"]
    BB6["Block 6\n0x6c08ca\n0x6c0905"]
    BB7["Block 7\n0x6c090f\n0x6c090f"]
    BB8["Block 8\n0x6c0907\n0x6c090d"]
    BB9["Block 9\n0x6c0915\n0x6c093c"]
    BB10["Block 10\n0x6c093e\n0x6c0948"]
    BB11["Block 11\n0x6c094a\n0x6c095c"]
    BB12["Block 12\n0x6c0962\n0x6c096a"]
    BB13["Block 13\n0x6c096c\n0x6c096e"]
    BB14["Block 14\n0x6c0970\n0x6c0972"]
    BB15["Block 15\n0x6c0974\n0x6c0976"]
    BB16["Block 16\n0x6c097c\n0x6c099f"]
    BB17["Block 17\n0x6c09a3\n0x6c09a5"]
    BB18["Block 18\n0x6c09d6\n0x6c09ec"]
    BB19["Block 19\n0x6c09ee\n0x6c09ff"]
    BB20["Block 20\n0x6c0a01\n0x6c0a01"]
    BB21["Block 21\n0x6c09a7\n0x6c09ba"]
    BB22["Block 22\n0x6c09bc\n0x6c09cd"]
    BB23["Block 23\n0x6c09cf\n0x6c09d4"]
    BB24["Block 24\n0x6c0a06\n0x6c0a0a"]
    BB25["Block 25\n0x6c0a0c\n0x6c0a13"]
    BB26["Block 26\n0x6c0a15\n0x6c0a15"]
    BB27["Block 27\n0x6c0a1a\n0x6c0a90"]
    BB28["Block 28\n0x6c0a92\n0x6c0a92"]
    BB29["Block 29\n0x6c0a93\n0x6c0a9c"]
    BB30["Block 30\n0x6c0a9e\n0x6c0a9e"]
    BB31["Block 31\n0x6c0aa1\n0x6c0aba"]
    BB32["Block 32\n0x6c0abc\n0x6c0abc"]
    BB33["Block 33\n0x6c0ac4\n0x6c0b06"]
    BB34["Block 34\n0x6c0b10\n0x6c0bb8"]
    BB35["Block 35\n0x6c0bba\n0x6c0bcb"]
    BB36["Block 36\n0x6c0bd1\n0x6c0bfd"]
    BB37["Block 37\n0x6c0c07\n0x6c0c07"]
    BB38["Block 38\n0x6c0bff\n0x6c0c05"]
    BB39["Block 39\n0x6c0c0d\n0x6c0c9b"]
    BB40["Block 40\n0x6c0ca1\n0x6c0cb2"]
    BB41["Block 41\n0x6c0cb4\n0x6c0cc5"]
    BB42["Block 42\n0x6c0ccb\n0x6c0cf7"]
    BB43["Block 43\n0x6c0d01\n0x6c0d01"]
    BB44["Block 44\n0x6c0cf9\n0x6c0cff"]
    BB45["Block 45\n0x6c0d07\n0x6c0d9b"]
    BB46["Block 46\n0x6c0da1\n0x6c0da9"]
    BB47["Block 47\n0x6c0daf\n0x6c0f03"]
    BB48["Block 48\n0x6c0f09\n0x6c0f37"]
    BB49["Block 49\n0x6c0f39\n0x6c0f3b"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB16
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB16
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB34
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB24
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB17
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 28 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c0810 | 0x6c0852 | 0 | 2 |
| 1 | 0x6c0858 | 0x6c0885 | 1 | 2 |
| 2 | 0x6c088f | 0x6c088f | 1 | 1 |
| 3 | 0x6c0887 | 0x6c088d | 1 | 1 |
| 4 | 0x6c0895 | 0x6c08bc | 2 | 2 |
| 5 | 0x6c08be | 0x6c08c8 | 1 | 1 |
| 6 | 0x6c08ca | 0x6c0905 | 2 | 2 |
| 7 | 0x6c090f | 0x6c090f | 1 | 1 |
| 8 | 0x6c0907 | 0x6c090d | 1 | 1 |
| 9 | 0x6c0915 | 0x6c093c | 2 | 2 |
| 10 | 0x6c093e | 0x6c0948 | 1 | 1 |
| 11 | 0x6c094a | 0x6c095c | 2 | 1 |
| 12 | 0x6c0962 | 0x6c096a | 2 | 2 |
| 13 | 0x6c096c | 0x6c096e | 1 | 2 |
| 14 | 0x6c0970 | 0x6c0972 | 1 | 2 |
| 15 | 0x6c0974 | 0x6c0976 | 1 | 2 |
| 16 | 0x6c097c | 0x6c099f | 4 | 1 |
| 17 | 0x6c09a3 | 0x6c09a5 | 2 | 2 |
| 18 | 0x6c09d6 | 0x6c09ec | 1 | 2 |
| 19 | 0x6c09ee | 0x6c09ff | 1 | 2 |
| 20 | 0x6c0a01 | 0x6c0a01 | 1 | 1 |
| 21 | 0x6c09a7 | 0x6c09ba | 1 | 2 |
| 22 | 0x6c09bc | 0x6c09cd | 1 | 2 |
| 23 | 0x6c09cf | 0x6c09d4 | 1 | 1 |
| 24 | 0x6c0a06 | 0x6c0a0a | 6 | 2 |
| 25 | 0x6c0a0c | 0x6c0a13 | 1 | 2 |
| 26 | 0x6c0a15 | 0x6c0a15 | 2 | 1 |
| 27 | 0x6c0a1a | 0x6c0a90 | 2 | 2 |
| 28 | 0x6c0a92 | 0x6c0a92 | 1 | 1 |
| 29 | 0x6c0a93 | 0x6c0a9c | 2 | 2 |
| 30 | 0x6c0a9e | 0x6c0a9e | 1 | 1 |
| 31 | 0x6c0aa1 | 0x6c0aba | 2 | 2 |
| 32 | 0x6c0abc | 0x6c0abc | 1 | 1 |
| 33 | 0x6c0ac4 | 0x6c0b06 | 2 | 2 |
| 34 | 0x6c0b10 | 0x6c0bb8 | 2 | 2 |
| 35 | 0x6c0bba | 0x6c0bcb | 1 | 2 |
| 36 | 0x6c0bd1 | 0x6c0bfd | 2 | 2 |
| 37 | 0x6c0c07 | 0x6c0c07 | 1 | 1 |
| 38 | 0x6c0bff | 0x6c0c05 | 1 | 1 |
| 39 | 0x6c0c0d | 0x6c0c9b | 2 | 1 |
| 40 | 0x6c0ca1 | 0x6c0cb2 | 2 | 2 |
| 41 | 0x6c0cb4 | 0x6c0cc5 | 1 | 2 |
| 42 | 0x6c0ccb | 0x6c0cf7 | 2 | 2 |
| 43 | 0x6c0d01 | 0x6c0d01 | 1 | 1 |
| 44 | 0x6c0cf9 | 0x6c0cff | 1 | 1 |
| 45 | 0x6c0d07 | 0x6c0d9b | 2 | 1 |
| 46 | 0x6c0da1 | 0x6c0da9 | 2 | 2 |
| 47 | 0x6c0daf | 0x6c0f03 | 1 | 2 |
| 48 | 0x6c0f09 | 0x6c0f37 | 1 | 2 |
| 49 | 0x6c0f39 | 0x6c0f3b | 1 | 2 |
| 50 | 0x6c0f4b | 0x6c0f85 | 2 | 1 |
| 51 | 0x6c0f3d | 0x6c0f49 | 1 | 1 |
| 52 | 0x6c0f89 | 0x6c0f8d | 2 | 1 |
| 53 | 0x6c0f92 | 0x6c0fa1 | 2 | 1 |
| 54 | 0x6c0fa6 | 0x6c0fae | 2 | 2 |
| 55 | 0x6c0fb4 | 0x6c1037 | 1 | 1 |
| 56 | 0x6c103c | 0x6c106f | 2 | 2 |
| 57 | 0x6c1071 | 0x6c10aa | 1 | 1 |
| 58 | 0x6c10ae | 0x6c10b5 | 2 | 2 |
| 59 | 0x6c10dc | 0x6c10e7 | 1 | 1 |
| 60 | 0x6c10b7 | 0x6c10da | 1 | 1 |
| 61 | 0x6c10ec | 0x6c114c | 2 | 2 |
| 62 | 0x6c114e | 0x6c1154 | 1 | 2 |
| 63 | 0x6c1156 | 0x6c115c | 1 | 1 |
| 64 | 0x6c1160 | 0x6c1167 | 3 | 2 |
| 65 | 0x6c118e | 0x6c1199 | 1 | 1 |
| 66 | 0x6c1169 | 0x6c118c | 1 | 1 |
| 67 | 0x6c119e | 0x6c11d3 | 2 | 2 |
| 68 | 0x6c11d9 | 0x6c11f1 | 1 | 2 |
| 69 | 0x6c11f3 | 0x6c1239 | 1 | 1 |
| 70 | 0x6c123d | 0x6c12ed | 2 | 1 |
| 71 | 0x6c12f2 | 0x6c12fa | 2 | 2 |
| 72 | 0x6c12fc | 0x6c135c | 1 | 1 |
| 73 | 0x6c1361 | 0x6c1369 | 2 | 2 |
| 74 | 0x6c136b | 0x6c13cb | 1 | 1 |
| 75 | 0x6c13d0 | 0x6c13d8 | 2 | 2 |
| 76 | 0x6c13da | 0x6c143a | 1 | 1 |
| 77 | 0x6c143f | 0x6c146b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 2 |
| `fStack_118` | local | 63 |
| `fStack_11c` | local | 63 |
| `fStack_120` | local | 63 |
| `fStack_124` | local | 76 |
| `fStack_134` | local | 81 |
| `fStack_138` | local | 81 |
| `fStack_13c` | local | 81 |
| `fStack_170` | local | 73 |
| `fStack_174` | local | 78 |
| `fStack_178` | local | 88 |
| `fStack_17c` | local | 86 |
| `fStack_180` | local | 84 |
| `fVar12` | local | 4 |
| `fVar14` | local | 11 |
| `fVar15` | local | 2 |
| `fVar3` | local | 7 |
| `fVar4` | local | 14 |
| `iStack_108` | local | 70 |
| `iVar10` | local | 7 |
| `iVar11` | local | 8 |
| `iVar13` | local | 5 |
| `iVar7` | local | 1 |
| `in_ECX` | local | 1 |
| `pcVar2` | local | 1 |
| `pfVar1` | local | 1 |
| `pfVar5` | local | 1 |
| `puStack_8` | local | 72 |
| `puStack_9c` | local | 72 |
| `puVar8` | local | 2 |
| `pvStack_c` | local | 72 |
| `uStack_100` | local | 61 |
| `uStack_104` | local | 61 |
| `uStack_10c` | local | 73 |
| `uStack_110` | local | 73 |
| `uStack_114` | local | 73 |
| `uStack_128` | local | 62 |
| `uStack_12c` | local | 62 |
| `uStack_4` | local | 66 |
| `uStack_98` | local | 72 |
| `uStack_fc` | local | 61 |
| `uVar9` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d6480, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (ram, 0x6de880, 8) |
| global_write | addr: (unique, 0x10000bf4, 4) |
| call_arg | callee: (ram, 0x6b7150, 8) |
| call_arg | callee: (ram, 0x70bda0, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x59c790, 8) |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x6d1230, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x542ce0, 8) |
| call_arg | callee: (ram, 0x6d1230, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x59bd10, 8) |
| call_arg | callee: (ram, 0x59ae70, 8) |
| call_arg | callee: (ram, 0x59bbb0, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c600, 8) |
| call_arg | callee: (ram, 0x59c080, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_006c0810["FUN_006c0810"]
    FUN_006d6480_callee["FUN_006d6480"]
    FUN_006c0810 -->|"call"| FUN_006d6480_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_006c0810 -->|"call"| FUN_00535300_callee
    None_callee[""]
    FUN_006c0810 --->|"indirect"| None_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_006c0810 -->|"call"| FUN_00535300_callee
    None_callee[""]
    FUN_006c0810 -->|"call"| None_callee
    thunk_FUN_00405876_callee["thunk_FUN_00405876"]
    FUN_006c0810 -->|"call"| thunk_FUN_00405876_callee
    thunk_FUN_004019fc_callee["thunk_FUN_004019fc"]
    FUN_006c0810 -->|"call"| thunk_FUN_004019fc_callee
    FUN_0070bda0_callee["FUN_0070bda0"]
    FUN_006c0810 -->|"call"| FUN_0070bda0_callee
    None_callee[""]
    FUN_006c0810 -->|"call"| None_callee
    None_callee[""]
    FUN_006c0810 -->|"call"| None_callee
    FUN_0059c790_callee["FUN_0059c790"]
    FUN_006c0810 -->|"call"| FUN_0059c790_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_006c0810 -->|"call"| FUN_00542ce0_callee
    FUN_006d1230_callee["FUN_006d1230"]
    FUN_006c0810 -->|"call"| FUN_006d1230_callee
    FUN_00542ce0_callee["FUN_00542ce0"]
    FUN_006c0810 -->|"call"| FUN_00542ce0_callee
    FUN_006d1230_callee["FUN_006d1230"]
    FUN_006c0810 -->|"call"| FUN_006d1230_callee
    FUN_0059bd10_callee["FUN_0059bd10"]
    FUN_006c0810 -->|"call"| FUN_0059bd10_callee
    FUN_0059ae70_callee["FUN_0059ae70"]
    FUN_006c0810 -->|"call"| FUN_0059ae70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006d6480` | `—` | `0x6d6480` | `0x6c0831` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6c0838` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6c085c` | Yes | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x6c0a1c` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6c0a27` | No | No |  |
| `thunk_FUN_00405876` | `—` | `0x6de880` | `0x6c0afd` | No | Yes | FUN_00405876 |
| `thunk_FUN_004019fc` | `—` | `0x6b7150` | `0x6c0b19` | No | Yes | FUN_004019fc |
| `FUN_0070bda0` | `—` | `0x70bda0` | `0x6c0b21` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6c0b36` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6c0b68` | No | No |  |
| `FUN_0059c790` | `—` | `0x59c790` | `0x6c0b7c` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6c0c45` | No | No |  |
| `FUN_006d1230` | `—` | `0x6d1230` | `0x6c0c84` | No | No |  |
| `FUN_00542ce0` | `—` | `0x542ce0` | `0x6c0d3f` | No | No |  |
| `FUN_006d1230` | `—` | `0x6d1230` | `0x6c0d84` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c0db8` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x6c0df9` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c0e05` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6c0e1e` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6c0e32` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x6c0e40` | No | No |  |
| `FUN_0059c600` | `—` | `0x59c600` | `0x6c0e5d` | No | No |  |
| `FUN_0059c080` | `—` | `0x59c080` | `0x6c0e71` | No | No |  |
| `FUN_0059bb60` | `—` | `0x59bb60` | `0x6c0e7d` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x6c0e86` | No | No |  |
| `FUN_0059be30` | `—` | `0x59be30` | `0x6c0ea0` | No | No |  |
| `FUN_0059bbc0` | `—` | `0x59bbc0` | `0x6c0eb5` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6c0ec9` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c0ef6` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c0f12` | No | No |  |
| `FUN_0059af40` | `—` | `0x59af40` | `0x6c0f44` | No | No |  |
| `FUN_0059ae70` | `—` | `0x59ae70` | `0x6c0f4f` | No | No |  |
| `thunk_FUN_0156ff00` | `—` | `0x411a80` | `0x6c0f60` | No | Yes | FUN_0156ff00 |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c0f8d` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6c0fa1` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x6c0fca` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c0fe2` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x6c100a` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c1037` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c104b` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6c10c3` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x6c10d5` | No | No |  |
| `FUN_0059b060` | `—` | `0x59b060` | `0x6c10e7` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c1114` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c1128` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x6c1175` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x6c1187` | No | No |  |
| `FUN_0059b060` | `—` | `0x59b060` | `0x6c1199` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c11c6` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x6c1235` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c1246` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x6c1251` | No | No |  |
| `FUN_0059b060` | `—` | `0x59b060` | `0x6c12a7` | No | No |  |
| `FUN_0059b2c0` | `—` | `0x59b2c0` | `0x6c12c0` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c12ed` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c1305` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x6c132f` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c135c` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c1374` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x6c139e` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c13cb` | No | No |  |
| `FUN_0059bd10` | `—` | `0x59bd10` | `0x6c13e3` | No | No |  |
| `FUN_0059b120` | `—` | `0x59b120` | `0x6c140d` | No | No |  |
| `FUN_0059bbb0` | `—` | `0x59bbb0` | `0x6c143a` | No | No |  |
| `FUN_0059acd0` | `—` | `0x59acd0` | `0x6c144e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87156c` | — | — | DATA | No | Yes |
