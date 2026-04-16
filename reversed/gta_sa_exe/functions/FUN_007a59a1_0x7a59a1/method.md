# Function: `FUN_007a59a1`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a59a1` |
| **Signature** | `undefined FUN_007a59a1(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 100 | **Edges:** 165

```mermaid
flowchart TD
    BB0["Block 0\n0x7a59a1\n0x7a59f5"]
    BB1["Block 1\n0x7a59f7\n0x7a5a0c"]
    BB2["Block 2\n0x7a5a0e\n0x7a5a12"]
    BB3["Block 3\n0x7a5a14\n0x7a5a14"]
    BB4["Block 4\n0x7a5a17\n0x7a5a24"]
    BB5["Block 5\n0x7a5a26\n0x7a5a30"]
    BB6["Block 6\n0x7a5a32\n0x7a5a32"]
    BB7["Block 7\n0x7a5a35\n0x7a5a39"]
    BB8["Block 8\n0x7a5a3b\n0x7a5a45"]
    BB9["Block 9\n0x7a5a47\n0x7a5a63"]
    BB10["Block 10\n0x7a5a65\n0x7a5a6b"]
    BB11["Block 11\n0x7a5a6d\n0x7a5a73"]
    BB12["Block 12\n0x7a5a75\n0x7a5a7b"]
    BB13["Block 13\n0x7a5a7d\n0x7a5a82"]
    BB14["Block 14\n0x7a5a84\n0x7a5aa7"]
    BB15["Block 15\n0x7a5aa9\n0x7a5ab6"]
    BB16["Block 16\n0x7a5ab8\n0x7a5abd"]
    BB17["Block 17\n0x7a5abf\n0x7a5ada"]
    BB18["Block 18\n0x7a5adc\n0x7a5ae1"]
    BB19["Block 19\n0x7a5ae3\n0x7a5ae8"]
    BB20["Block 20\n0x7a5b3c\n0x7a5b43"]
    BB21["Block 21\n0x7a5aea\n0x7a5aef"]
    BB22["Block 22\n0x7a5af1\n0x7a5af3"]
    BB23["Block 23\n0x7a5af8\n0x7a5afa"]
    BB24["Block 24\n0x7a5e4a\n0x7a5e4e"]
    BB25["Block 25\n0x7a5b00\n0x7a5b04"]
    BB26["Block 26\n0x7a5b06\n0x7a5b10"]
    BB27["Block 27\n0x7a5b12\n0x7a5b2d"]
    BB28["Block 28\n0x7a5b45\n0x7a5b47"]
    BB29["Block 29\n0x7a5b2f\n0x7a5b31"]
    BB30["Block 30\n0x7a5b33\n0x7a5b3a"]
    BB31["Block 31\n0x7a5b4c\n0x7a5b4e"]
    BB32["Block 32\n0x7a5e4a\n0x7a5e4e"]
    BB33["Block 33\n0x7a5b54\n0x7a5b58"]
    BB34["Block 34\n0x7a5b5a\n0x7a5b66"]
    BB35["Block 35\n0x7a5b68\n0x7a5b80"]
    BB36["Block 36\n0x7a5bc9\n0x7a5bcb"]
    BB37["Block 37\n0x7a5b82\n0x7a5b87"]
    BB38["Block 38\n0x7a5ba9\n0x7a5bc7"]
    BB39["Block 39\n0x7a5b89\n0x7a5b8e"]
    BB40["Block 40\n0x7a5ba0\n0x7a5ba7"]
    BB41["Block 41\n0x7a5bd0\n0x7a5bd2"]
    BB42["Block 42\n0x7a5b90\n0x7a5b95"]
    BB43["Block 43\n0x7a5b97\n0x7a5b9e"]
    BB44["Block 44\n0x7a5bd7\n0x7a5bd9"]
    BB45["Block 45\n0x7a5e4a\n0x7a5e4e"]
    BB46["Block 46\n0x7a5bdf\n0x7a5be3"]
    BB47["Block 47\n0x7a5be5\n0x7a5bf3"]
    BB48["Block 48\n0x7a5bf5\n0x7a5c10"]
    BB49["Block 49\n0x7a5c12\n0x7a5c17"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB9
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB23
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB17
    BB26 -->|"branch false"| BB34
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB27
    BB34 -->|"branch false"| BB47
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB41
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB44
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB35
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 50 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a59a1 | 0x7a59f5 | 0 | 2 |
| 1 | 0x7a59f7 | 0x7a5a0c | 2 | 2 |
| 2 | 0x7a5a0e | 0x7a5a12 | 1 | 2 |
| 3 | 0x7a5a14 | 0x7a5a14 | 1 | 1 |
| 4 | 0x7a5a17 | 0x7a5a24 | 2 | 2 |
| 5 | 0x7a5a26 | 0x7a5a30 | 1 | 2 |
| 6 | 0x7a5a32 | 0x7a5a32 | 1 | 1 |
| 7 | 0x7a5a35 | 0x7a5a39 | 4 | 2 |
| 8 | 0x7a5a3b | 0x7a5a45 | 2 | 2 |
| 9 | 0x7a5a47 | 0x7a5a63 | 2 | 2 |
| 10 | 0x7a5a65 | 0x7a5a6b | 1 | 2 |
| 11 | 0x7a5a6d | 0x7a5a73 | 1 | 2 |
| 12 | 0x7a5a75 | 0x7a5a7b | 1 | 2 |
| 13 | 0x7a5a7d | 0x7a5a82 | 4 | 2 |
| 14 | 0x7a5a84 | 0x7a5aa7 | 2 | 2 |
| 15 | 0x7a5aa9 | 0x7a5ab6 | 3 | 2 |
| 16 | 0x7a5ab8 | 0x7a5abd | 2 | 2 |
| 17 | 0x7a5abf | 0x7a5ada | 2 | 2 |
| 18 | 0x7a5adc | 0x7a5ae1 | 1 | 2 |
| 19 | 0x7a5ae3 | 0x7a5ae8 | 1 | 2 |
| 20 | 0x7a5b3c | 0x7a5b43 | 1 | 1 |
| 21 | 0x7a5aea | 0x7a5aef | 1 | 2 |
| 22 | 0x7a5af1 | 0x7a5af3 | 3 | 1 |
| 23 | 0x7a5af8 | 0x7a5afa | 2 | 2 |
| 24 | 0x7a5e4a | 0x7a5e4e | 1 | 0 |
| 25 | 0x7a5b00 | 0x7a5b04 | 2 | 2 |
| 26 | 0x7a5b06 | 0x7a5b10 | 2 | 2 |
| 27 | 0x7a5b12 | 0x7a5b2d | 2 | 2 |
| 28 | 0x7a5b45 | 0x7a5b47 | 1 | 1 |
| 29 | 0x7a5b2f | 0x7a5b31 | 1 | 2 |
| 30 | 0x7a5b33 | 0x7a5b3a | 1 | 1 |
| 31 | 0x7a5b4c | 0x7a5b4e | 2 | 2 |
| 32 | 0x7a5e4a | 0x7a5e4e | 1 | 0 |
| 33 | 0x7a5b54 | 0x7a5b58 | 2 | 2 |
| 34 | 0x7a5b5a | 0x7a5b66 | 2 | 2 |
| 35 | 0x7a5b68 | 0x7a5b80 | 2 | 2 |
| 36 | 0x7a5bc9 | 0x7a5bcb | 1 | 1 |
| 37 | 0x7a5b82 | 0x7a5b87 | 1 | 2 |
| 38 | 0x7a5ba9 | 0x7a5bc7 | 1 | 1 |
| 39 | 0x7a5b89 | 0x7a5b8e | 1 | 2 |
| 40 | 0x7a5ba0 | 0x7a5ba7 | 1 | 1 |
| 41 | 0x7a5bd0 | 0x7a5bd2 | 2 | 1 |
| 42 | 0x7a5b90 | 0x7a5b95 | 1 | 2 |
| 43 | 0x7a5b97 | 0x7a5b9e | 1 | 1 |
| 44 | 0x7a5bd7 | 0x7a5bd9 | 3 | 2 |
| 45 | 0x7a5e4a | 0x7a5e4e | 1 | 0 |
| 46 | 0x7a5bdf | 0x7a5be3 | 2 | 2 |
| 47 | 0x7a5be5 | 0x7a5bf3 | 2 | 2 |
| 48 | 0x7a5bf5 | 0x7a5c10 | 2 | 2 |
| 49 | 0x7a5c12 | 0x7a5c17 | 1 | 2 |
| 50 | 0x7a5c19 | 0x7a5c22 | 2 | 2 |
| 51 | 0x7a5e4a | 0x7a5e4e | 1 | 0 |
| 52 | 0x7a5c28 | 0x7a5c2c | 2 | 2 |
| 53 | 0x7a5c2e | 0x7a5c3a | 2 | 2 |
| 54 | 0x7a5c3c | 0x7a5c57 | 2 | 2 |
| 55 | 0x7a5c59 | 0x7a5c64 | 1 | 2 |
| 56 | 0x7a5e4a | 0x7a5e4e | 1 | 0 |
| 57 | 0x7a5c6a | 0x7a5c74 | 1 | 2 |
| 58 | 0x7a5e4a | 0x7a5e4e | 1 | 0 |
| 59 | 0x7a5c7a | 0x7a5c7e | 2 | 2 |
| 60 | 0x7a5c80 | 0x7a5c8c | 2 | 2 |
| 61 | 0x7a5c8e | 0x7a5ca9 | 2 | 2 |
| 62 | 0x7a5cd2 | 0x7a5cd4 | 1 | 1 |
| 63 | 0x7a5cab | 0x7a5cb0 | 1 | 2 |
| 64 | 0x7a5cc2 | 0x7a5cd0 | 1 | 1 |
| 65 | 0x7a5cb2 | 0x7a5cb7 | 1 | 2 |
| 66 | 0x7a5cb9 | 0x7a5cc0 | 1 | 1 |
| 67 | 0x7a5cd9 | 0x7a5cdb | 3 | 2 |
| 68 | 0x7a5e4a | 0x7a5e4e | 1 | 0 |
| 69 | 0x7a5ce1 | 0x7a5ce5 | 2 | 2 |
| 70 | 0x7a5ce7 | 0x7a5cf3 | 2 | 2 |
| 71 | 0x7a5cf5 | 0x7a5d10 | 2 | 2 |
| 72 | 0x7a5d12 | 0x7a5d1b | 1 | 2 |
| 73 | 0x7a5e4a | 0x7a5e4e | 1 | 0 |
| 74 | 0x7a5d21 | 0x7a5d25 | 2 | 2 |
| 75 | 0x7a5d27 | 0x7a5d2e | 2 | 2 |
| 76 | 0x7a5d30 | 0x7a5d4b | 2 | 2 |
| 77 | 0x7a5e4a | 0x7a5e4e | 1 | 0 |
| 78 | 0x7a5d51 | 0x7a5d54 | 1 | 2 |
| 79 | 0x7a5d56 | 0x7a5d5f | 2 | 2 |
| 80 | 0x7a5d65 | 0x7a5d6e | 1 | 2 |
| 81 | 0x7a5d74 | 0x7a5d7d | 1 | 2 |
| 82 | 0x7a5d83 | 0x7a5d8b | 1 | 2 |
| 83 | 0x7a5d8d | 0x7a5d96 | 1 | 2 |
| 84 | 0x7a5d9c | 0x7a5d9e | 1 | 2 |
| 85 | 0x7a5da0 | 0x7a5db1 | 1 | 2 |
| 86 | 0x7a5db3 | 0x7a5dbc | 1 | 2 |
| 87 | 0x7a5dce | 0x7a5dd4 | 4 | 2 |
| 88 | 0x7a5dd6 | 0x7a5ddd | 1 | 2 |
| 89 | 0x7a5ddf | 0x7a5de8 | 1 | 2 |
| 90 | 0x7a5dea | 0x7a5df3 | 1 | 2 |
| 91 | 0x7a5df5 | 0x7a5dfe | 3 | 2 |
| 92 | 0x7a5e00 | 0x7a5e09 | 1 | 2 |
| 93 | 0x7a5e0b | 0x7a5e21 | 1 | 2 |
| 94 | 0x7a5e23 | 0x7a5e2c | 1 | 2 |
| 95 | 0x7a5e2e | 0x7a5e34 | 1 | 2 |
| 96 | 0x7a5e36 | 0x7a5e3d | 1 | 2 |
| 97 | 0x7a5e3f | 0x7a5e46 | 1 | 2 |
| 98 | 0x7a5e48 | 0x7a5e48 | 3 | 1 |
| 99 | 0x7a5e4a | 0x7a5e4e | 13 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar5` | local | 34 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `puVar2` | local | 8 |
| `uVar3` | local | 2 |
| `uVar4` | local | 1 |
| `uVar6` | local | 28 |
| `uVar7` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x784ecf, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7b0316, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x79d74a, 8) |
| call_arg | callee: (ram, 0x79d402, 8) |
| call_arg | callee: (ram, 0x79d629, 8) |
| call_arg | callee: (ram, 0x7b00be, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x7adfe1, 8) |
| call_arg | callee: (ram, 0x7b18ac, 8) |
| call_arg | callee: (ram, 0x7b1c14, 8) |
| call_arg | callee: (ram, 0x7b15ce, 8) |
| call_arg | callee: (ram, 0x7b19fd, 8) |
| call_arg | callee: (ram, 0x7b18ac, 8) |
| call_arg | callee: (ram, 0x7b1253, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a59a1["FUN_007a59a1"]
    FUN_00784ecf_callee["FUN_00784ecf"]
    FUN_007a59a1 -->|"call"| FUN_00784ecf_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007a59a1 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007a59a1 -->|"call"| FUN_00784f26_callee
    FUN_007b0316_callee["FUN_007b0316"]
    FUN_007a59a1 -->|"call"| FUN_007b0316_callee
    FUN_0079d74a_callee["FUN_0079d74a"]
    FUN_007a59a1 -->|"call"| FUN_0079d74a_callee
    FUN_0079d402_callee["FUN_0079d402"]
    FUN_007a59a1 -->|"call"| FUN_0079d402_callee
    FUN_0079d629_callee["FUN_0079d629"]
    FUN_007a59a1 -->|"call"| FUN_0079d629_callee
    FUN_007b00be_callee["FUN_007b00be"]
    FUN_007a59a1 -->|"call"| FUN_007b00be_callee
    FUN_007adfe1_callee["FUN_007adfe1"]
    FUN_007a59a1 -->|"call"| FUN_007adfe1_callee
    FUN_007b18ac_callee["FUN_007b18ac"]
    FUN_007a59a1 -->|"call"| FUN_007b18ac_callee
    FUN_007b1c14_callee["FUN_007b1c14"]
    FUN_007a59a1 -->|"call"| FUN_007b1c14_callee
    FUN_007b15ce_callee["FUN_007b15ce"]
    FUN_007a59a1 -->|"call"| FUN_007b15ce_callee
    FUN_007b19fd_callee["FUN_007b19fd"]
    FUN_007a59a1 -->|"call"| FUN_007b19fd_callee
    FUN_007b18ac_callee["FUN_007b18ac"]
    FUN_007a59a1 -->|"call"| FUN_007b18ac_callee
    FUN_007b1253_callee["FUN_007b1253"]
    FUN_007a59a1 -->|"call"| FUN_007b1253_callee
    FUN_007b1b7f_callee["FUN_007b1b7f"]
    FUN_007a59a1 -->|"call"| FUN_007b1b7f_callee
    FUN_007b00be_callee["FUN_007b00be"]
    FUN_007a59a1 -->|"call"| FUN_007b00be_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00784ecf` | `—` | `0x784ecf` | `0x7a59b5` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a59ca` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a59e2` | No | No |  |
| `FUN_007b0316` | `—` | `0x7b0316` | `0x7a5af3` | No | No |  |
| `FUN_0079d74a` | `—` | `0x79d74a` | `0x7a5b35` | No | No |  |
| `FUN_0079d402` | `—` | `0x79d402` | `0x7a5b3e` | No | No |  |
| `FUN_0079d629` | `—` | `0x79d629` | `0x7a5b47` | No | No |  |
| `FUN_007b00be` | `—` | `0x7b00be` | `0x7a5b5c` | No | No |  |
| `FUN_007adfe1` | `—` | `0x7adfe1` | `0x7a5b99` | No | No |  |
| `FUN_007b18ac` | `—` | `0x7b18ac` | `0x7a5ba2` | No | No |  |
| `FUN_007b1c14` | `—` | `0x7b1c14` | `0x7a5bab` | No | No |  |
| `FUN_007b15ce` | `—` | `0x7b15ce` | `0x7a5bb2` | No | No |  |
| `FUN_007b19fd` | `—` | `0x7b19fd` | `0x7a5bbb` | No | No |  |
| `FUN_007b18ac` | `—` | `0x7b18ac` | `0x7a5bc2` | No | No |  |
| `FUN_007b1253` | `—` | `0x7b1253` | `0x7a5bcb` | No | No |  |
| `FUN_007b1b7f` | `—` | `0x7b1b7f` | `0x7a5bd2` | No | No |  |
| `FUN_007b00be` | `—` | `0x7b00be` | `0x7a5be7` | No | No |  |
| `FUN_0079f184` | `—` | `0x79f184` | `0x7a5c1b` | No | No |  |
| `FUN_007b00be` | `—` | `0x7b00be` | `0x7a5c30` | No | No |  |
| `FUN_0079e96a` | `—` | `0x79e96a` | `0x7a5c5d` | No | No |  |
| `FUN_0079e96a` | `—` | `0x79e96a` | `0x7a5c6d` | No | No |  |
| `FUN_007b00be` | `—` | `0x7b00be` | `0x7a5c82` | No | No |  |
| `FUN_007b23a7` | `—` | `0x7b23a7` | `0x7a5cbb` | No | No |  |
| `FUN_007b207b` | `—` | `0x7b207b` | `0x7a5cc4` | No | No |  |
| `FUN_0079ef3f` | `—` | `0x79ef3f` | `0x7a5ccb` | No | No |  |
| `FUN_007b1da3` | `—` | `0x7b1da3` | `0x7a5cd4` | No | No |  |
| `FUN_007b00be` | `—` | `0x7b00be` | `0x7a5ce9` | No | No |  |
| `FUN_007b1f01` | `—` | `0x7b1f01` | `0x7a5d14` | No | No |  |
| `FUN_0079e3be` | `—` | `0x79e3be` | `0x7a5d44` | No | No |  |
| `FUN_0079edb5` | `—` | `0x79edb5` | `0x7a5d58` | No | No |  |
| `FUN_0079dd0a` | `—` | `0x79dd0a` | `0x7a5d67` | No | No |  |
| `FUN_007a0301` | `—` | `0x7a0301` | `0x7a5d76` | No | No |  |
| `FUN_0079db62` | `—` | `0x79db62` | `0x7a5d8f` | No | No |  |
| `FUN_007a5345` | `—` | `0x7a5345` | `0x7a5db5` | No | No |  |
| `FUN_0079e025` | `—` | `0x79e025` | `0x7a5de1` | No | No |  |
| `FUN_007a4be2` | `—` | `0x7a4be2` | `0x7a5dec` | No | No |  |
| `FUN_007a17e5` | `—` | `0x7a17e5` | `0x7a5df7` | No | No |  |
| `FUN_007a0c35` | `—` | `0x7a0c35` | `0x7a5e02` | No | No |  |
| `FUN_007a45c9` | `—` | `0x7a45c9` | `0x7a5e1a` | No | No |  |
| `FUN_0079d941` | `—` | `0x79d941` | `0x7a5e25` | No | No |  |
| `FUN_0079d329` | `—` | `0x79d329` | `0x7a5e3f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8807ac` | — | — | DATA | No | Yes |
