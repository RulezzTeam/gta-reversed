# Function: `FUN_00519810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x519810` |
| **Signature** | `undefined FUN_00519810(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 87 | **Edges:** 132

```mermaid
flowchart TD
    BB0["Block 0\n0x519810\n0x519840"]
    BB1["Block 1\n0x519846\n0x519857"]
    BB2["Block 2\n0x51985e\n0x51985e"]
    BB3["Block 3\n0x519859\n0x51985c"]
    BB4["Block 4\n0x519861\n0x51987a"]
    BB5["Block 5\n0x51988a\n0x51988a"]
    BB6["Block 6\n0x51987c\n0x519888"]
    BB7["Block 7\n0x51988d\n0x51989f"]
    BB8["Block 8\n0x5198b6\n0x5198c7"]
    BB9["Block 9\n0x5198a1\n0x5198b4"]
    BB10["Block 10\n0x5198c9\n0x5198d4"]
    BB11["Block 11\n0x5198d6\n0x5198d9"]
    BB12["Block 12\n0x5198db\n0x5198ff"]
    BB13["Block 13\n0x519901\n0x519929"]
    BB14["Block 14\n0x51992f\n0x519940"]
    BB15["Block 15\n0x519942\n0x51996d"]
    BB16["Block 16\n0x51996f\n0x519980"]
    BB17["Block 17\n0x51998e\n0x51999f"]
    BB18["Block 18\n0x5199a1\n0x5199a1"]
    BB19["Block 19\n0x519982\n0x51998c"]
    BB20["Block 20\n0x5199ab\n0x519a87"]
    BB21["Block 21\n0x519a8e\n0x519a8e"]
    BB22["Block 22\n0x519a89\n0x519a8c"]
    BB23["Block 23\n0x519a91\n0x519ad7"]
    BB24["Block 24\n0x519add\n0x519aec"]
    BB25["Block 25\n0x519af2\n0x519b01"]
    BB26["Block 26\n0x519b07\n0x519b43"]
    BB27["Block 27\n0x519b4d\n0x519b60"]
    BB28["Block 28\n0x519b62\n0x519b64"]
    BB29["Block 29\n0x519b45\n0x519b4b"]
    BB30["Block 30\n0x519b68\n0x519bb0"]
    BB31["Block 31\n0x519bba\n0x519bcd"]
    BB32["Block 32\n0x519bcf\n0x519bd1"]
    BB33["Block 33\n0x519bb2\n0x519bb8"]
    BB34["Block 34\n0x519bd5\n0x519bdb"]
    BB35["Block 35\n0x519be1\n0x519bff"]
    BB36["Block 36\n0x519c01\n0x519c13"]
    BB37["Block 37\n0x519c17\n0x519c2d"]
    BB38["Block 38\n0x519c2f\n0x519c41"]
    BB39["Block 39\n0x519c45\n0x519c56"]
    BB40["Block 40\n0x519c58\n0x519c7c"]
    BB41["Block 41\n0x519c82\n0x519c93"]
    BB42["Block 42\n0x519c95\n0x519cb9"]
    BB43["Block 43\n0x519cbf\n0x519cce"]
    BB44["Block 44\n0x519cd4\n0x519ce3"]
    BB45["Block 45\n0x519ce9\n0x519ceb"]
    BB46["Block 46\n0x519ced\n0x519d24"]
    BB47["Block 47\n0x519d3a\n0x519d60"]
    BB48["Block 48\n0x519d26\n0x519d38"]
    BB49["Block 49\n0x519d6a\n0x519da8"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB35
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB35
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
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
    BB43 -->|"branch false"| BB49
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB49
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 37 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x519810 | 0x519840 | 0 | 2 |
| 1 | 0x519846 | 0x519857 | 1 | 2 |
| 2 | 0x51985e | 0x51985e | 1 | 1 |
| 3 | 0x519859 | 0x51985c | 1 | 1 |
| 4 | 0x519861 | 0x51987a | 2 | 2 |
| 5 | 0x51988a | 0x51988a | 1 | 1 |
| 6 | 0x51987c | 0x519888 | 1 | 1 |
| 7 | 0x51988d | 0x51989f | 2 | 2 |
| 8 | 0x5198b6 | 0x5198c7 | 1 | 1 |
| 9 | 0x5198a1 | 0x5198b4 | 1 | 1 |
| 10 | 0x5198c9 | 0x5198d4 | 2 | 2 |
| 11 | 0x5198d6 | 0x5198d9 | 1 | 2 |
| 12 | 0x5198db | 0x5198ff | 2 | 2 |
| 13 | 0x519901 | 0x519929 | 1 | 1 |
| 14 | 0x51992f | 0x519940 | 3 | 2 |
| 15 | 0x519942 | 0x51996d | 1 | 1 |
| 16 | 0x51996f | 0x519980 | 2 | 2 |
| 17 | 0x51998e | 0x51999f | 1 | 2 |
| 18 | 0x5199a1 | 0x5199a1 | 1 | 1 |
| 19 | 0x519982 | 0x51998c | 1 | 1 |
| 20 | 0x5199ab | 0x519a87 | 3 | 2 |
| 21 | 0x519a8e | 0x519a8e | 1 | 1 |
| 22 | 0x519a89 | 0x519a8c | 1 | 1 |
| 23 | 0x519a91 | 0x519ad7 | 2 | 2 |
| 24 | 0x519add | 0x519aec | 1 | 2 |
| 25 | 0x519af2 | 0x519b01 | 1 | 2 |
| 26 | 0x519b07 | 0x519b43 | 1 | 2 |
| 27 | 0x519b4d | 0x519b60 | 1 | 2 |
| 28 | 0x519b62 | 0x519b64 | 1 | 1 |
| 29 | 0x519b45 | 0x519b4b | 1 | 1 |
| 30 | 0x519b68 | 0x519bb0 | 3 | 2 |
| 31 | 0x519bba | 0x519bcd | 1 | 2 |
| 32 | 0x519bcf | 0x519bd1 | 1 | 1 |
| 33 | 0x519bb2 | 0x519bb8 | 1 | 1 |
| 34 | 0x519bd5 | 0x519bdb | 3 | 1 |
| 35 | 0x519be1 | 0x519bff | 4 | 2 |
| 36 | 0x519c01 | 0x519c13 | 1 | 1 |
| 37 | 0x519c17 | 0x519c2d | 2 | 2 |
| 38 | 0x519c2f | 0x519c41 | 1 | 1 |
| 39 | 0x519c45 | 0x519c56 | 2 | 2 |
| 40 | 0x519c58 | 0x519c7c | 1 | 1 |
| 41 | 0x519c82 | 0x519c93 | 2 | 2 |
| 42 | 0x519c95 | 0x519cb9 | 1 | 1 |
| 43 | 0x519cbf | 0x519cce | 2 | 2 |
| 44 | 0x519cd4 | 0x519ce3 | 1 | 2 |
| 45 | 0x519ce9 | 0x519ceb | 1 | 2 |
| 46 | 0x519ced | 0x519d24 | 1 | 2 |
| 47 | 0x519d3a | 0x519d60 | 1 | 1 |
| 48 | 0x519d26 | 0x519d38 | 1 | 1 |
| 49 | 0x519d6a | 0x519da8 | 5 | 2 |
| 50 | 0x519daa | 0x519db1 | 1 | 2 |
| 51 | 0x519e09 | 0x519e24 | 2 | 2 |
| 52 | 0x519e26 | 0x519e4a | 1 | 1 |
| 53 | 0x519db3 | 0x519e07 | 1 | 1 |
| 54 | 0x519e50 | 0x519eb1 | 3 | 2 |
| 55 | 0x519eb3 | 0x519eb5 | 1 | 1 |
| 56 | 0x519ebb | 0x519ee6 | 2 | 2 |
| 57 | 0x519eee | 0x519ef7 | 1 | 2 |
| 58 | 0x519efd | 0x519f15 | 2 | 1 |
| 59 | 0x519f19 | 0x519f45 | 2 | 2 |
| 60 | 0x519f4b | 0x519f77 | 1 | 2 |
| 61 | 0x519f79 | 0x519f7b | 1 | 1 |
| 62 | 0x519f81 | 0x519fb7 | 2 | 2 |
| 63 | 0x519fb9 | 0x519fbb | 1 | 1 |
| 64 | 0x519fc1 | 0x519ff2 | 2 | 1 |
| 65 | 0x519ff8 | 0x51a00e | 2 | 2 |
| 66 | 0x51a010 | 0x51a01e | 1 | 1 |
| 67 | 0x51a022 | 0x51a02d | 2 | 2 |
| 68 | 0x51a037 | 0x51a048 | 1 | 2 |
| 69 | 0x51a04a | 0x51a04e | 1 | 1 |
| 70 | 0x51a02f | 0x51a035 | 1 | 1 |
| 71 | 0x51a054 | 0x51a16c | 3 | 2 |
| 72 | 0x51a16e | 0x51a180 | 1 | 1 |
| 73 | 0x51a185 | 0x51a191 | 2 | 2 |
| 74 | 0x51a197 | 0x51a1a1 | 1 | 2 |
| 75 | 0x51a1a7 | 0x51a1bf | 1 | 2 |
| 76 | 0x51a1c5 | 0x51a1d8 | 1 | 2 |
| 77 | 0x51a1de | 0x51a1e4 | 1 | 2 |
| 78 | 0x51a20e | 0x51a2ed | 1 | 1 |
| 79 | 0x51a1e6 | 0x51a1eb | 1 | 2 |
| 80 | 0x51a1f2 | 0x51a1f2 | 1 | 1 |
| 81 | 0x51a1ed | 0x51a1f0 | 1 | 1 |
| 82 | 0x51a1f5 | 0x51a209 | 2 | 1 |
| 83 | 0x51a2f2 | 0x51a2fd | 2 | 2 |
| 84 | 0x51a2ff | 0x51a2ff | 1 | 1 |
| 85 | 0x51a304 | 0x51a428 | 2 | 1 |
| 86 | 0x51a42d | 0x51a445 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 3 |
| `fStack_90` | local | 13 |
| `fStack_94` | local | 12 |
| `fStack_98` | local | 38 |
| `fStack_a4` | local | 32 |
| `fStack_a8` | local | 40 |
| `fStack_ac` | local | 35 |
| `fStack_b0` | local | 49 |
| `fStack_b8` | local | 46 |
| `fStack_bc` | local | 53 |
| `fStack_c0` | local | 52 |
| `fStack_c4` | local | 52 |
| `fStack_cc` | local | 4 |
| `fStack_d0` | local | 3 |
| `fVar1` | local | 6 |
| `fVar10` | local | 5 |
| `fVar17` | local | 1 |
| `fVar18` | local | 28 |
| `fVar19` | local | 2 |
| `fVar2` | local | 8 |
| `fVar3` | local | 4 |
| `iStack_b4` | local | 49 |
| `iVar11` | local | 5 |
| `iVar14` | local | 2 |
| `iVar16` | local | 4 |
| `in_ECX` | local | 1 |
| `pfVar12` | local | 5 |
| `pfVar8` | local | 5 |
| `puStack_8` | local | 47 |
| `puVar15` | local | 3 |
| `pvStack_c` | local | 48 |
| `sVar6` | local | 2 |
| `sVar7` | local | 1 |
| `uStack_20` | local | 4 |
| `uStack_3c` | local | 4 |
| `uStack_4` | local | 49 |
| `uStack_9c` | local | 28 |
| `uStack_a0` | local | 28 |
| `uVar13` | local | 6 |
| `uVar5` | local | 1 |
| `uVar9` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x66, 4) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| call_arg | callee: (ram, 0x53fb70, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x541040, 8) |
| call_arg | callee: (ram, 0x5410c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5e6580, 8) |
| call_arg | callee: (ram, 0x743c60, 8) |
| call_arg | callee: (ram, 0x73e240, 8) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x822130, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x535300, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00519810["FUN_00519810"]
    FUN_00526fc0_caller["FUN_00526fc0"]
    FUN_00526fc0_caller --> FUN_00519810
    None_callee[""]
    FUN_00519810 -->|"call"| None_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00519810 -->|"call"| FUN_0053fb70_callee
    FUN_0053fb70_callee["FUN_0053fb70"]
    FUN_00519810 -->|"call"| FUN_0053fb70_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_00519810 -->|"call"| FUN_00822130_callee
    FUN_00541040_callee["FUN_00541040"]
    FUN_00519810 -->|"call"| FUN_00541040_callee
    FUN_005410c0_callee["FUN_005410c0"]
    FUN_00519810 -->|"call"| FUN_005410c0_callee
    FUN_005e6580_callee["FUN_005e6580"]
    FUN_00519810 -->|"call"| FUN_005e6580_callee
    FUN_00743c60_callee["FUN_00743c60"]
    FUN_00519810 -->|"call"| FUN_00743c60_callee
    FUN_0073e240_callee["FUN_0073e240"]
    FUN_00519810 -->|"call"| FUN_0073e240_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_00519810 -->|"call"| FUN_00822130_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_00519810 -->|"call"| FUN_00822130_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00519810 -->|"call"| FUN_00535300_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_00519810 -->|"call"| FUN_00535300_callee
    FUN_006d1080_callee["FUN_006d1080"]
    FUN_00519810 -->|"call"| FUN_006d1080_callee
    None_callee[""]
    FUN_00519810 -->|"call"| None_callee
    None_callee[""]
    FUN_00519810 -->|"call"| None_callee
    FUN_00822130_callee["FUN_00822130"]
    FUN_00519810 -->|"call"| FUN_00822130_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00526fc0` | `—` | `0x526fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x519886` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5198a3` | No | No |  |
| `FUN_0053fb70` | `—` | `0x53fb70` | `0x5198b8` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x51994e` | No | No |  |
| `FUN_00541040` | `—` | `0x541040` | `0x5199ae` | No | No |  |
| `FUN_005410c0` | `—` | `0x5410c0` | `0x5199c5` | No | No |  |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x519a6f` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x519a76` | No | No |  |
| `FUN_0073e240` | `—` | `0x73e240` | `0x519ac7` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x519b13` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x519b80` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x519d6c` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x519d7a` | No | No |  |
| `FUN_006d1080` | `—` | `0x6d1080` | `0x519da0` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x519ecf` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x519f6f` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x519fd7` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51a05e` | No | No |  |
| `FUN_0050a4f0` | `—` | `0x50a4f0` | `0x51a076` | No | No |  |
| `FUN_00514030` | `—` | `0x514030` | `0x51a0c0` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x51a0df` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x51a0e7` | No | No |  |
| `FUN_00509ce0` | `—` | `0x509ce0` | `0x51a15d` | No | No |  |
| `thunk_FUN_004011cd` | `—` | `0x6d5cf0` | `0x51a165` | No | Yes | FUN_004011cd |
| `FUN_0073db40` | `—` | `0x73db40` | `0x51a180` | No | No |  |
| `FUN_0053ff90` | `—` | `0x53ff90` | `0x51a189` | No | No |  |
| `thunk_FUN_004011cd` | `—` | `0x6d5cf0` | `0x51a19a` | No | Yes | FUN_004011cd |
| `FUN_0073b1c0` | `—` | `0x73b1c0` | `0x51a1b8` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x51a21f` | No | No |  |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x51a244` | No | No |  |
| `(const, 0x67, 4)` | `—` | `(const, 0x67, 4)` | `0x51a250` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x51a265` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x51a284` | No | No |  |
| `FUN_0040fec0` | `—` | `0x40fec0` | `0x51a295` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x51a2a5` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51a2b3` | No | No |  |
| `FUN_0040fef0` | `—` | `0x40fef0` | `0x51a2e3` | No | No |  |
| `FUN_00411a00` | `—` | `0x411a00` | `0x51a2ed` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51a30f` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x51a326` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x51a338` | No | No |  |
| `FUN_00441db0` | `—` | `0x441db0` | `0x51a33e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x51a38e` | No | No |  |
| `FUN_006217d0` | `—` | `0x6217d0` | `0x51a3ae` | No | No |  |
| `FUN_005e6580` | `—` | `0x5e6580` | `0x51a3d8` | No | No |  |
| `FUN_00743c60` | `—` | `0x743c60` | `0x51a3df` | No | No |  |
| `FUN_00627cc0` | `—` | `0x627cc0` | `0x51a3fd` | No | No |  |
| `FUN_0050a970` | `—` | `0x50a970` | `0x51a40e` | No | No |  |
| `FUN_006218c0` | `—` | `0x6218c0` | `0x51a428` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x527b71` | FUN_00526fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
