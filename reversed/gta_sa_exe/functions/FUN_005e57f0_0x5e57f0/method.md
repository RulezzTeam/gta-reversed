# Function: `FUN_005e57f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e57f0` |
| **Signature** | `undefined FUN_005e57f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 93 | **Edges:** 149

```mermaid
flowchart TD
    BB0["Block 0\n0x5e57f0\n0x5e582d"]
    BB1["Block 1\n0x5e582f\n0x5e5832"]
    BB2["Block 2\n0x5e5834\n0x5e5837"]
    BB3["Block 3\n0x5e5839\n0x5e5839"]
    BB4["Block 4\n0x5e583e\n0x5e5863"]
    BB5["Block 5\n0x5e5865\n0x5e586d"]
    BB6["Block 6\n0x5e586f\n0x5e5875"]
    BB7["Block 7\n0x5e5877\n0x5e5880"]
    BB8["Block 8\n0x5e5882\n0x5e5888"]
    BB9["Block 9\n0x5e588e\n0x5e5895"]
    BB10["Block 10\n0x5e5eba\n0x5e5eca"]
    BB11["Block 11\n0x5e58a1\n0x5e58a8"]
    BB12["Block 12\n0x5e58b9\n0x5e58c1"]
    BB13["Block 13\n0x5e58c3\n0x5e58c9"]
    BB14["Block 14\n0x5e58cb\n0x5e58d1"]
    BB15["Block 15\n0x5e58d3\n0x5e58d9"]
    BB16["Block 16\n0x5e58db\n0x5e58e2"]
    BB17["Block 17\n0x5e58aa\n0x5e58b7"]
    BB18["Block 18\n0x5e58e6\n0x5e58f1"]
    BB19["Block 19\n0x5e58f3\n0x5e58f5"]
    BB20["Block 20\n0x5e58fb\n0x5e590a"]
    BB21["Block 21\n0x5e5910\n0x5e591f"]
    BB22["Block 22\n0x5e5925\n0x5e594c"]
    BB23["Block 23\n0x5e594e\n0x5e595e"]
    BB24["Block 24\n0x5e5962\n0x5e5968"]
    BB25["Block 25\n0x5e596e\n0x5e597d"]
    BB26["Block 26\n0x5e597f\n0x5e597f"]
    BB27["Block 27\n0x5e5987\n0x5e599c"]
    BB28["Block 28\n0x5e5a10\n0x5e5a17"]
    BB29["Block 29\n0x5e5a19\n0x5e5a37"]
    BB30["Block 30\n0x5e5a3d\n0x5e5a3d"]
    BB31["Block 31\n0x5e599e\n0x5e599f"]
    BB32["Block 32\n0x5e59da\n0x5e59e1"]
    BB33["Block 33\n0x5e59e7\n0x5e5a0b"]
    BB34["Block 34\n0x5e59a1\n0x5e59a2"]
    BB35["Block 35\n0x5e59b1\n0x5e59d5"]
    BB36["Block 36\n0x5e59a4\n0x5e59ac"]
    BB37["Block 37\n0x5e5a45\n0x5e5a53"]
    BB38["Block 38\n0x5e5a55\n0x5e5a66"]
    BB39["Block 39\n0x5e5abe\n0x5e5acd"]
    BB40["Block 40\n0x5e5ad3\n0x5e5adf"]
    BB41["Block 41\n0x5e5ae5\n0x5e5af4"]
    BB42["Block 42\n0x5e5afa\n0x5e5b02"]
    BB43["Block 43\n0x5e5b08\n0x5e5b15"]
    BB44["Block 44\n0x5e5b17\n0x5e5b17"]
    BB45["Block 45\n0x5e5b1f\n0x5e5b4b"]
    BB46["Block 46\n0x5e5a68\n0x5e5a70"]
    BB47["Block 47\n0x5e5a76\n0x5e5a83"]
    BB48["Block 48\n0x5e5a85\n0x5e5a85"]
    BB49["Block 49\n0x5e5a8d\n0x5e5ab9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB11
    BB19 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB31
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB37
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB46
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 43 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e57f0 | 0x5e582d | 0 | 2 |
| 1 | 0x5e582f | 0x5e5832 | 1 | 2 |
| 2 | 0x5e5834 | 0x5e5837 | 1 | 2 |
| 3 | 0x5e5839 | 0x5e5839 | 3 | 1 |
| 4 | 0x5e583e | 0x5e5863 | 2 | 2 |
| 5 | 0x5e5865 | 0x5e586d | 1 | 2 |
| 6 | 0x5e586f | 0x5e5875 | 1 | 2 |
| 7 | 0x5e5877 | 0x5e5880 | 1 | 2 |
| 8 | 0x5e5882 | 0x5e5888 | 1 | 1 |
| 9 | 0x5e588e | 0x5e5895 | 5 | 2 |
| 10 | 0x5e5eba | 0x5e5eca | 1 | 0 |
| 11 | 0x5e58a1 | 0x5e58a8 | 2 | 2 |
| 12 | 0x5e58b9 | 0x5e58c1 | 1 | 2 |
| 13 | 0x5e58c3 | 0x5e58c9 | 1 | 2 |
| 14 | 0x5e58cb | 0x5e58d1 | 1 | 2 |
| 15 | 0x5e58d3 | 0x5e58d9 | 1 | 2 |
| 16 | 0x5e58db | 0x5e58e2 | 2 | 1 |
| 17 | 0x5e58aa | 0x5e58b7 | 1 | 1 |
| 18 | 0x5e58e6 | 0x5e58f1 | 5 | 2 |
| 19 | 0x5e58f3 | 0x5e58f5 | 1 | 2 |
| 20 | 0x5e58fb | 0x5e590a | 1 | 2 |
| 21 | 0x5e5910 | 0x5e591f | 1 | 2 |
| 22 | 0x5e5925 | 0x5e594c | 1 | 2 |
| 23 | 0x5e594e | 0x5e595e | 1 | 1 |
| 24 | 0x5e5962 | 0x5e5968 | 2 | 2 |
| 25 | 0x5e596e | 0x5e597d | 1 | 2 |
| 26 | 0x5e597f | 0x5e597f | 1 | 1 |
| 27 | 0x5e5987 | 0x5e599c | 2 | 2 |
| 28 | 0x5e5a10 | 0x5e5a17 | 1 | 2 |
| 29 | 0x5e5a19 | 0x5e5a37 | 1 | 1 |
| 30 | 0x5e5a3d | 0x5e5a3d | 2 | 1 |
| 31 | 0x5e599e | 0x5e599f | 1 | 2 |
| 32 | 0x5e59da | 0x5e59e1 | 1 | 2 |
| 33 | 0x5e59e7 | 0x5e5a0b | 1 | 1 |
| 34 | 0x5e59a1 | 0x5e59a2 | 1 | 2 |
| 35 | 0x5e59b1 | 0x5e59d5 | 1 | 1 |
| 36 | 0x5e59a4 | 0x5e59ac | 1 | 1 |
| 37 | 0x5e5a45 | 0x5e5a53 | 2 | 2 |
| 38 | 0x5e5a55 | 0x5e5a66 | 1 | 2 |
| 39 | 0x5e5abe | 0x5e5acd | 2 | 2 |
| 40 | 0x5e5ad3 | 0x5e5adf | 1 | 2 |
| 41 | 0x5e5ae5 | 0x5e5af4 | 1 | 2 |
| 42 | 0x5e5afa | 0x5e5b02 | 1 | 2 |
| 43 | 0x5e5b08 | 0x5e5b15 | 1 | 2 |
| 44 | 0x5e5b17 | 0x5e5b17 | 1 | 1 |
| 45 | 0x5e5b1f | 0x5e5b4b | 2 | 1 |
| 46 | 0x5e5a68 | 0x5e5a70 | 1 | 2 |
| 47 | 0x5e5a76 | 0x5e5a83 | 1 | 2 |
| 48 | 0x5e5a85 | 0x5e5a85 | 1 | 1 |
| 49 | 0x5e5a8d | 0x5e5ab9 | 2 | 1 |
| 50 | 0x5e5b50 | 0x5e5b58 | 1 | 2 |
| 51 | 0x5e5b5e | 0x5e5b71 | 1 | 2 |
| 52 | 0x5e5d8e | 0x5e5d9a | 2 | 2 |
| 53 | 0x5e5da0 | 0x5e5daf | 1 | 2 |
| 54 | 0x5e5db5 | 0x5e5dbf | 1 | 2 |
| 55 | 0x5e5dd3 | 0x5e5ddc | 1 | 2 |
| 56 | 0x5e5dfd | 0x5e5e05 | 1 | 1 |
| 57 | 0x5e5dde | 0x5e5ddf | 1 | 2 |
| 58 | 0x5e5df3 | 0x5e5dfb | 1 | 1 |
| 59 | 0x5e5de1 | 0x5e5df1 | 1 | 1 |
| 60 | 0x5e5e0d | 0x5e5e14 | 3 | 2 |
| 61 | 0x5e5e16 | 0x5e5e2e | 1 | 1 |
| 62 | 0x5e5dc1 | 0x5e5dd1 | 1 | 1 |
| 63 | 0x5e5e32 | 0x5e5e3a | 3 | 2 |
| 64 | 0x5e5e3c | 0x5e5e56 | 1 | 1 |
| 65 | 0x5e5e5b | 0x5e5e60 | 2 | 1 |
| 66 | 0x5e5b77 | 0x5e5b80 | 1 | 2 |
| 67 | 0x5e5b86 | 0x5e5b8e | 1 | 2 |
| 68 | 0x5e5b94 | 0x5e5bad | 1 | 2 |
| 69 | 0x5e5bb3 | 0x5e5bb6 | 1 | 2 |
| 70 | 0x5e5bd7 | 0x5e5beb | 1 | 2 |
| 71 | 0x5e5bf1 | 0x5e5bf3 | 1 | 2 |
| 72 | 0x5e5bf9 | 0x5e5c07 | 1 | 2 |
| 73 | 0x5e5cb6 | 0x5e5cc4 | 2 | 2 |
| 74 | 0x5e5cc6 | 0x5e5cd5 | 1 | 1 |
| 75 | 0x5e5c0d | 0x5e5c16 | 1 | 1 |
| 76 | 0x5e5c1c | 0x5e5c31 | 2 | 2 |
| 77 | 0x5e5bb8 | 0x5e5bbb | 1 | 2 |
| 78 | 0x5e5c33 | 0x5e5c88 | 3 | 1 |
| 79 | 0x5e5c8d | 0x5e5c9f | 7 | 2 |
| 80 | 0x5e5cf8 | 0x5e5d01 | 1 | 2 |
| 81 | 0x5e5d22 | 0x5e5d2a | 1 | 1 |
| 82 | 0x5e5d03 | 0x5e5d04 | 1 | 2 |
| 83 | 0x5e5d18 | 0x5e5d20 | 1 | 1 |
| 84 | 0x5e5d06 | 0x5e5d16 | 1 | 1 |
| 85 | 0x5e5d32 | 0x5e5d39 | 3 | 2 |
| 86 | 0x5e5d3b | 0x5e5d53 | 1 | 1 |
| 87 | 0x5e5ca1 | 0x5e5cb1 | 1 | 1 |
| 88 | 0x5e5d57 | 0x5e5d5f | 3 | 2 |
| 89 | 0x5e5d61 | 0x5e5d7b | 1 | 1 |
| 90 | 0x5e5d80 | 0x5e5d87 | 2 | 1 |
| 91 | 0x5e5e62 | 0x5e5e64 | 2 | 1 |
| 92 | 0x5e5e6a | 0x5e5e6a | 16 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar5` | local | 2 |
| `fStack_4c` | local | 24 |
| `fStack_50` | local | 21 |
| `fVar4` | local | 8 |
| `iVar3` | local | 1 |
| `iVar6` | local | 4 |
| `iVar7` | local | 1 |
| `iVar9` | local | 6 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 25 |
| `puVar10` | local | 2 |
| `pvStack_c` | local | 25 |
| `sVar1` | local | 1 |
| `uStack_4` | local | 27 |
| `uStack_48` | local | 9 |
| `uVar11` | local | 5 |
| `uVar2` | local | 1 |
| `uVar8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d15e0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d6ab0, 8) |
| call_arg | callee: (ram, 0x55e5c0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4e2bb0, 8) |
| call_arg | callee: (ram, 0x4e2bb0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5a7950, 8) |
| call_arg | callee: (ram, 0x5e05b0, 8) |
| call_arg | callee: (ram, 0x4aba50, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x5dea00, 8) |
| call_arg | callee: (ram, 0x4e2bb0, 8) |
| call_arg | callee: (ram, 0x4e2bb0, 8) |
| call_arg | callee: (ram, 0x5e5380, 8) |
| call_arg | callee: (ram, 0x4072b1, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e57f0["FUN_005e57f0"]
    FUN_005e8cd0_caller["FUN_005e8cd0"]
    FUN_005e8cd0_caller --> FUN_005e57f0
    FUN_004d15e0_callee["FUN_004d15e0"]
    FUN_005e57f0 -->|"call"| FUN_004d15e0_callee
    FUN_004d6ab0_callee["FUN_004d6ab0"]
    FUN_005e57f0 -->|"call"| FUN_004d6ab0_callee
    FUN_0055e5c0_callee["FUN_0055e5c0"]
    FUN_005e57f0 -->|"call"| FUN_0055e5c0_callee
    _rand_callee["_rand"]
    FUN_005e57f0 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_005e57f0 -->|"call"| _rand_callee
    FUN_004e2bb0_callee["FUN_004e2bb0"]
    FUN_005e57f0 -->|"call"| FUN_004e2bb0_callee
    FUN_004e2bb0_callee["FUN_004e2bb0"]
    FUN_005e57f0 -->|"call"| FUN_004e2bb0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_005e57f0 -->|"call"| FUN_005df8f0_callee
    FUN_005a7950_callee["FUN_005a7950"]
    FUN_005e57f0 -->|"call"| FUN_005a7950_callee
    FUN_005e05b0_callee["FUN_005e05b0"]
    FUN_005e57f0 -->|"call"| FUN_005e05b0_callee
    FUN_004aba50_callee["FUN_004aba50"]
    FUN_005e57f0 -->|"call"| FUN_004aba50_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_005e57f0 -->|"call"| FUN_004ab420_callee
    FUN_005dea00_callee["FUN_005dea00"]
    FUN_005e57f0 -->|"call"| FUN_005dea00_callee
    FUN_004e2bb0_callee["FUN_004e2bb0"]
    FUN_005e57f0 -->|"call"| FUN_004e2bb0_callee
    FUN_004e2bb0_callee["FUN_004e2bb0"]
    FUN_005e57f0 -->|"call"| FUN_004e2bb0_callee
    FUN_005e5380_callee["FUN_005e5380"]
    FUN_005e57f0 -->|"call"| FUN_005e5380_callee
    FUN_004072b1_callee["FUN_004072b1"]
    FUN_005e57f0 -->|"call"| FUN_004072b1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005e8cd0` | `—` | `0x5e8cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d15e0` | `—` | `0x4d15e0` | `0x5e5810` | No | No |  |
| `FUN_004d6ab0` | `—` | `0x4d6ab0` | `0x5e58e7` | No | No |  |
| `FUN_0055e5c0` | `—` | `0x55e5c0` | `0x5e5994` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e59da` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x5e5a10` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x5e5ab4` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x5e5b46` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x5e5b79` | No | No |  |
| `FUN_005a7950` | `—` | `0x5a7950` | `0x5e5b99` | No | No |  |
| `FUN_005e05b0` | `—` | `0x5e05b0` | `0x5e5c5c` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x5e5c70` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x5e5c77` | No | No |  |
| `FUN_005dea00` | `—` | `0x5dea00` | `0x5e5c88` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x5e5d7b` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x5e5e56` | No | No |  |
| `FUN_005e5380` | `—` | `0x5e5380` | `0x5e5e64` | No | No |  |
| `FUN_004072b1` | `—` | `0x4072b1` | `0x5e5e6a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e92c8` | FUN_005e8cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
