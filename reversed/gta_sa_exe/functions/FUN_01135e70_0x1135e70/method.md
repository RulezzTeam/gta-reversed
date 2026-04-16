# Function: `FUN_01135e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1135e70` |
| **Signature** | `undefined FUN_01135e70(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 67 | **Edges:** 92

```mermaid
flowchart TD
    BB0["Block 0\n0x1135e70\n0x1135eae"]
    BB1["Block 1\n0x1135eb4\n0x1135eee"]
    BB2["Block 2\n0x1135ef0\n0x1135f16"]
    BB3["Block 3\n0x1135f18\n0x1136813"]
    BB4["Block 4\n0x1135f1f\n0x1135f68"]
    BB5["Block 5\n0x1135f6e\n0x1136016"]
    BB6["Block 6\n0x1136050\n0x113605e"]
    BB7["Block 7\n0x1136018\n0x113601f"]
    BB8["Block 8\n0x113603d\n0x113604b"]
    BB9["Block 9\n0x1136021\n0x113603b"]
    BB10["Block 10\n0x1136061\n0x11360b7"]
    BB11["Block 11\n0x11360fc\n0x1136110"]
    BB12["Block 12\n0x11360b9\n0x11360c0"]
    BB13["Block 13\n0x11360e4\n0x11360f7"]
    BB14["Block 14\n0x11360c2\n0x11360e2"]
    BB15["Block 15\n0x1136113\n0x1136169"]
    BB16["Block 16\n0x11361af\n0x11361c2"]
    BB17["Block 17\n0x113616b\n0x1136172"]
    BB18["Block 18\n0x1136196\n0x11361aa"]
    BB19["Block 19\n0x1136174\n0x1136194"]
    BB20["Block 20\n0x11361c5\n0x113621b"]
    BB21["Block 21\n0x1136260\n0x1136274"]
    BB22["Block 22\n0x113621d\n0x1136224"]
    BB23["Block 23\n0x1136247\n0x113625b"]
    BB24["Block 24\n0x1136226\n0x1136245"]
    BB25["Block 25\n0x1136277\n0x11362cd"]
    BB26["Block 26\n0x1136312\n0x1136326"]
    BB27["Block 27\n0x11362cf\n0x11362d6"]
    BB28["Block 28\n0x11362fa\n0x113630d"]
    BB29["Block 29\n0x11362d8\n0x11362f8"]
    BB30["Block 30\n0x1136329\n0x113637f"]
    BB31["Block 31\n0x11363c5\n0x11363d8"]
    BB32["Block 32\n0x1136381\n0x1136388"]
    BB33["Block 33\n0x11363ac\n0x11363c0"]
    BB34["Block 34\n0x113638a\n0x11363aa"]
    BB35["Block 35\n0x11363db\n0x1136431"]
    BB36["Block 36\n0x1136476\n0x113648a"]
    BB37["Block 37\n0x1136433\n0x113643a"]
    BB38["Block 38\n0x113645d\n0x1136471"]
    BB39["Block 39\n0x113643c\n0x113645b"]
    BB40["Block 40\n0x113648d\n0x11364e3"]
    BB41["Block 41\n0x1136528\n0x113653c"]
    BB42["Block 42\n0x11364e5\n0x11364ec"]
    BB43["Block 43\n0x1136510\n0x1136523"]
    BB44["Block 44\n0x11364ee\n0x113650e"]
    BB45["Block 45\n0x113653f\n0x1136595"]
    BB46["Block 46\n0x11365db\n0x11365ee"]
    BB47["Block 47\n0x1136597\n0x113659e"]
    BB48["Block 48\n0x11365c2\n0x11365d6"]
    BB49["Block 49\n0x11365a0\n0x11365c0"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB25
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB30
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB40
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB45
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 17 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1135e70 | 0x1135eae | 0 | 2 |
| 1 | 0x1135eb4 | 0x1135eee | 1 | 2 |
| 2 | 0x1135ef0 | 0x1135f16 | 1 | 2 |
| 3 | 0x1135f18 | 0x1136813 | 1 | 0 |
| 4 | 0x1135f1f | 0x1135f68 | 2 | 2 |
| 5 | 0x1135f6e | 0x1136016 | 1 | 2 |
| 6 | 0x1136050 | 0x113605e | 1 | 1 |
| 7 | 0x1136018 | 0x113601f | 1 | 2 |
| 8 | 0x113603d | 0x113604b | 1 | 1 |
| 9 | 0x1136021 | 0x113603b | 1 | 1 |
| 10 | 0x1136061 | 0x11360b7 | 3 | 2 |
| 11 | 0x11360fc | 0x1136110 | 1 | 1 |
| 12 | 0x11360b9 | 0x11360c0 | 1 | 2 |
| 13 | 0x11360e4 | 0x11360f7 | 1 | 1 |
| 14 | 0x11360c2 | 0x11360e2 | 1 | 1 |
| 15 | 0x1136113 | 0x1136169 | 3 | 2 |
| 16 | 0x11361af | 0x11361c2 | 1 | 1 |
| 17 | 0x113616b | 0x1136172 | 1 | 2 |
| 18 | 0x1136196 | 0x11361aa | 1 | 1 |
| 19 | 0x1136174 | 0x1136194 | 1 | 1 |
| 20 | 0x11361c5 | 0x113621b | 3 | 2 |
| 21 | 0x1136260 | 0x1136274 | 1 | 1 |
| 22 | 0x113621d | 0x1136224 | 1 | 2 |
| 23 | 0x1136247 | 0x113625b | 1 | 1 |
| 24 | 0x1136226 | 0x1136245 | 1 | 1 |
| 25 | 0x1136277 | 0x11362cd | 3 | 2 |
| 26 | 0x1136312 | 0x1136326 | 1 | 1 |
| 27 | 0x11362cf | 0x11362d6 | 1 | 2 |
| 28 | 0x11362fa | 0x113630d | 1 | 1 |
| 29 | 0x11362d8 | 0x11362f8 | 1 | 1 |
| 30 | 0x1136329 | 0x113637f | 3 | 2 |
| 31 | 0x11363c5 | 0x11363d8 | 1 | 1 |
| 32 | 0x1136381 | 0x1136388 | 1 | 2 |
| 33 | 0x11363ac | 0x11363c0 | 1 | 1 |
| 34 | 0x113638a | 0x11363aa | 1 | 1 |
| 35 | 0x11363db | 0x1136431 | 3 | 2 |
| 36 | 0x1136476 | 0x113648a | 1 | 1 |
| 37 | 0x1136433 | 0x113643a | 1 | 2 |
| 38 | 0x113645d | 0x1136471 | 1 | 1 |
| 39 | 0x113643c | 0x113645b | 1 | 1 |
| 40 | 0x113648d | 0x11364e3 | 3 | 2 |
| 41 | 0x1136528 | 0x113653c | 1 | 1 |
| 42 | 0x11364e5 | 0x11364ec | 1 | 2 |
| 43 | 0x1136510 | 0x1136523 | 1 | 1 |
| 44 | 0x11364ee | 0x113650e | 1 | 1 |
| 45 | 0x113653f | 0x1136595 | 3 | 2 |
| 46 | 0x11365db | 0x11365ee | 1 | 1 |
| 47 | 0x1136597 | 0x113659e | 1 | 2 |
| 48 | 0x11365c2 | 0x11365d6 | 1 | 1 |
| 49 | 0x11365a0 | 0x11365c0 | 1 | 1 |
| 50 | 0x11365f1 | 0x1136647 | 3 | 2 |
| 51 | 0x113668c | 0x11366a0 | 1 | 1 |
| 52 | 0x1136649 | 0x1136650 | 1 | 2 |
| 53 | 0x1136673 | 0x1136687 | 1 | 1 |
| 54 | 0x1136652 | 0x1136671 | 1 | 1 |
| 55 | 0x11366a3 | 0x11366f9 | 3 | 2 |
| 56 | 0x113673e | 0x1136752 | 1 | 1 |
| 57 | 0x11366fb | 0x1136702 | 1 | 2 |
| 58 | 0x1136726 | 0x1136739 | 1 | 1 |
| 59 | 0x1136704 | 0x1136724 | 1 | 1 |
| 60 | 0x1136755 | 0x11367ab | 3 | 2 |
| 61 | 0x11367f1 | 0x1136804 | 1 | 1 |
| 62 | 0x11367ad | 0x11367b4 | 1 | 2 |
| 63 | 0x11367d8 | 0x11367ec | 1 | 1 |
| 64 | 0x11367b6 | 0x11367d6 | 1 | 1 |
| 65 | 0x1136807 | 0x1136813 | 3 | 0 |
| 66 | 0x113680e | 0x1136813 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Format` | local | 1 |
| `iStack_100c` | local | 109 |
| `iStack_1118` | local | 99 |
| `iVar2` | local | 14 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_111c` | local | 10 |
| `pvStack_1124` | local | 105 |
| `sStack_1010` | local | 103 |
| `sVar1` | local | 1 |
| `uStack_1008` | local | 108 |
| `uStack_1120` | local | 109 |
| `uStack_8` | local | 108 |
| `uVar3` | local | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1166abe, 8) |
| call_arg | callee: (ram, 0x115b620, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x1166ab8, 8) |
| call_arg | callee: (ram, 0x1135c30, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x1166ab2, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x1166ab2, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x1166ab2, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0x115b460, 8) |
| call_arg | callee: (ram, 0xd44440, 8) |
| call_arg | callee: (ram, 0xd446c0, 8) |
| call_arg | callee: (ram, 0x115affb, 8) |
| call_arg | callee: (ram, 0x1166ab2, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_01135e70["FUN_01135e70"]
    FUN_01088c90_caller["FUN_01088c90"]
    FUN_01088c90_caller --> FUN_01135e70
    FUN_01137b00_caller["FUN_01137b00"]
    FUN_01137b00_caller --> FUN_01135e70
    FUN_01166abe_callee["FUN_01166abe"]
    FUN_01135e70 -->|"call"| FUN_01166abe_callee
    _strlen_callee["_strlen"]
    FUN_01135e70 -->|"call"| _strlen_callee
    _sprintf_callee["_sprintf"]
    FUN_01135e70 -->|"call"| _sprintf_callee
    FUN_01166ab8_callee["FUN_01166ab8"]
    FUN_01135e70 -->|"call"| FUN_01166ab8_callee
    FUN_01135c30_callee["FUN_01135c30"]
    FUN_01135e70 -->|"call"| FUN_01135c30_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01135e70 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01135e70 -->|"call"| FUN_00d446c0_callee
    FUN_01166ab2_callee["FUN_01166ab2"]
    FUN_01135e70 -->|"call"| FUN_01166ab2_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01135e70 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01135e70 -->|"call"| FUN_00d446c0_callee
    _sprintf_callee["_sprintf"]
    FUN_01135e70 -->|"call"| _sprintf_callee
    FUN_00d44440_callee["FUN_00d44440"]
    FUN_01135e70 -->|"call"| FUN_00d44440_callee
    FUN_00d446c0_callee["FUN_00d446c0"]
    FUN_01135e70 -->|"call"| FUN_00d446c0_callee
    _sprintf_callee["_sprintf"]
    FUN_01135e70 -->|"call"| _sprintf_callee
    FUN_01166ab2_callee["FUN_01166ab2"]
    FUN_01135e70 -->|"call"| FUN_01166ab2_callee
    _memcpy_callee["_memcpy"]
    FUN_01135e70 -->|"call"| _memcpy_callee
    FUN_0115b460_callee["FUN_0115b460"]
    FUN_01135e70 -->|"call"| FUN_0115b460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01088c90` | `—` | `0x1088c90` |
| `FUN_01137b00` | `—` | `0x1137b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01166abe` | `—` | `0x1166abe` | `0x1135e9c` | No | No |  |
| `_strlen` | `—` | `0x115b620` | `0x1135eb8` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1135ecd` | No | No |  |
| `FUN_01166ab8` | `—` | `0x1166ab8` | `0x1135ee7` | No | No |  |
| `FUN_01135c30` | `—` | `0x1135c30` | `0x1135f0c` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1135f42` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1135f49` | No | No |  |
| `FUN_01166ab2` | `—` | `0x1166ab2` | `0x1135f56` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1135f9a` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1135fa1` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1135fae` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1135fcb` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1135fd2` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1135feb` | No | No |  |
| `FUN_01166ab2` | `—` | `0x1166ab2` | `0x113600f` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1136033` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1136046` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1136059` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x113606c` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136073` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x113608c` | No | No |  |
| `FUN_01166ab2` | `—` | `0x1166ab2` | `0x11360b0` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x11360da` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11360f2` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x113610b` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x113611e` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136125` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x113613e` | No | No |  |
| `FUN_01166ab2` | `—` | `0x1166ab2` | `0x1136162` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x113618c` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11361a5` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11361bd` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x11361d0` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x11361d7` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x11361f0` | No | No |  |
| `FUN_01166ab2` | `—` | `0x1166ab2` | `0x1136214` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x113623d` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1136256` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x113626f` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136282` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136289` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x11362a2` | No | No |  |
| `FUN_01166ab2` | `—` | `0x1166ab2` | `0x11362c6` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x11362f0` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1136308` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1136321` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136334` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x113633b` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1136354` | No | No |  |
| `FUN_01166ab2` | `—` | `0x1166ab2` | `0x1136378` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x11363a2` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11363bb` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11363d3` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x11363e6` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x11363ed` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1136406` | No | No |  |
| `FUN_01166ab2` | `—` | `0x1166ab2` | `0x113642a` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1136453` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x113646c` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1136485` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136498` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x113649f` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x11364b8` | No | No |  |
| `FUN_01166ab2` | `—` | `0x1166ab2` | `0x11364dc` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1136506` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x113651e` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1136537` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x113654a` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136551` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x113656a` | No | No |  |
| `FUN_01166ab2` | `—` | `0x1166ab2` | `0x113658e` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x11365b8` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11365d1` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11365e9` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x11365fc` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136603` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x113661c` | No | No |  |
| `FUN_01166ab2` | `—` | `0x1166ab2` | `0x1136640` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x1136669` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1136682` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x113669b` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x11366ae` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x11366b5` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x11366ce` | No | No |  |
| `FUN_01166ab2` | `—` | `0x1166ab2` | `0x11366f2` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x113671c` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x1136734` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x113674d` | No | No |  |
| `FUN_00d44440` | `—` | `0xd44440` | `0x1136760` | No | No |  |
| `FUN_00d446c0` | `—` | `0xd446c0` | `0x1136767` | No | No |  |
| `_sprintf` | `—` | `0x115affb` | `0x1136780` | No | No |  |
| `FUN_01166ab2` | `—` | `0x1166ab2` | `0x11367a4` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x11367ce` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11367e7` | No | No |  |
| `FUN_0115b460` | `—` | `0x115b460` | `0x11367ff` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1088cb7` | FUN_01088c90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137b9d` | FUN_01137b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1137c14` | FUN_01137b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
