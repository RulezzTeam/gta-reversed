# Function: `FUN_00688a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x688a90` |
| **Signature** | `undefined FUN_00688a90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 146 | **Edges:** 224

```mermaid
flowchart TD
    BB0["Block 0\n0x688a90\n0x688aa0"]
    BB1["Block 1\n0x688aa6\n0x688aab"]
    BB2["Block 2\n0x68960a\n0x68961e"]
    BB3["Block 3\n0x688ab1\n0x688b17"]
    BB4["Block 4\n0x688b19\n0x688b22"]
    BB5["Block 5\n0x688b2c\n0x688b36"]
    BB6["Block 6\n0x688b38\n0x688b44"]
    BB7["Block 7\n0x688b24\n0x688b2a"]
    BB8["Block 8\n0x688b47\n0x688b54"]
    BB9["Block 9\n0x688b7b\n0x688b82"]
    BB10["Block 10\n0x688d64\n0x688d73"]
    BB11["Block 11\n0x688d79\n0x688db8"]
    BB12["Block 12\n0x688dc8\n0x688dd3"]
    BB13["Block 13\n0x688dd5\n0x688de1"]
    BB14["Block 14\n0x688dba\n0x688dc6"]
    BB15["Block 15\n0x688de5\n0x688e1f"]
    BB16["Block 16\n0x688e21\n0x688e2c"]
    BB17["Block 17\n0x688e2e\n0x688e3f"]
    BB18["Block 18\n0x688e42\n0x688e58"]
    BB19["Block 19\n0x688e5a\n0x688e6b"]
    BB20["Block 20\n0x688e77\n0x688e84"]
    BB21["Block 21\n0x688e86\n0x688e88"]
    BB22["Block 22\n0x688e6d\n0x688e75"]
    BB23["Block 23\n0x688e8e\n0x688ea7"]
    BB24["Block 24\n0x688ea9\n0x688eb6"]
    BB25["Block 25\n0x688eb8\n0x688ec0"]
    BB26["Block 26\n0x688b88\n0x688bbf"]
    BB27["Block 27\n0x688bdb\n0x688bdb"]
    BB28["Block 28\n0x688bc1\n0x688bd9"]
    BB29["Block 29\n0x688bdf\n0x688c00"]
    BB30["Block 30\n0x688c0a\n0x688c15"]
    BB31["Block 31\n0x688c17\n0x688c17"]
    BB32["Block 32\n0x688c02\n0x688c08"]
    BB33["Block 33\n0x688c1d\n0x688cb6"]
    BB34["Block 34\n0x688cb8\n0x688cc3"]
    BB35["Block 35\n0x688cc5\n0x688cd6"]
    BB36["Block 36\n0x688cd9\n0x688cef"]
    BB37["Block 37\n0x688cf1\n0x688d02"]
    BB38["Block 38\n0x688d0e\n0x688d1b"]
    BB39["Block 39\n0x688d1d\n0x688d1f"]
    BB40["Block 40\n0x688d04\n0x688d0c"]
    BB41["Block 41\n0x688d25\n0x688d3e"]
    BB42["Block 42\n0x688ec2\n0x688ec4"]
    BB43["Block 43\n0x688d44\n0x688d51"]
    BB44["Block 44\n0x688d57\n0x688d5f"]
    BB45["Block 45\n0x688eca\n0x688ede"]
    BB46["Block 46\n0x688ee0\n0x688eff"]
    BB47["Block 47\n0x688f01\n0x688f12"]
    BB48["Block 48\n0x688f1e\n0x688f2b"]
    BB49["Block 49\n0x688f2d\n0x688f2f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"switch case"| BB9
    BB9 -->|"branch false"| BB26
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB46
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB42
    BB24 -->|"branch false"| BB45
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB45
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB45
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 96 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x688a90 | 0x688aa0 | 0 | 2 |
| 1 | 0x688aa6 | 0x688aab | 1 | 2 |
| 2 | 0x68960a | 0x68961e | 2 | 0 |
| 3 | 0x688ab1 | 0x688b17 | 1 | 2 |
| 4 | 0x688b19 | 0x688b22 | 1 | 2 |
| 5 | 0x688b2c | 0x688b36 | 1 | 2 |
| 6 | 0x688b38 | 0x688b44 | 1 | 1 |
| 7 | 0x688b24 | 0x688b2a | 1 | 1 |
| 8 | 0x688b47 | 0x688b54 | 4 | 4 |
| 9 | 0x688b7b | 0x688b82 | 1 | 2 |
| 10 | 0x688d64 | 0x688d73 | 1 | 2 |
| 11 | 0x688d79 | 0x688db8 | 1 | 2 |
| 12 | 0x688dc8 | 0x688dd3 | 1 | 2 |
| 13 | 0x688dd5 | 0x688de1 | 1 | 1 |
| 14 | 0x688dba | 0x688dc6 | 1 | 1 |
| 15 | 0x688de5 | 0x688e1f | 3 | 2 |
| 16 | 0x688e21 | 0x688e2c | 1 | 2 |
| 17 | 0x688e2e | 0x688e3f | 2 | 1 |
| 18 | 0x688e42 | 0x688e58 | 2 | 2 |
| 19 | 0x688e5a | 0x688e6b | 1 | 2 |
| 20 | 0x688e77 | 0x688e84 | 2 | 2 |
| 21 | 0x688e86 | 0x688e88 | 1 | 1 |
| 22 | 0x688e6d | 0x688e75 | 1 | 1 |
| 23 | 0x688e8e | 0x688ea7 | 3 | 2 |
| 24 | 0x688ea9 | 0x688eb6 | 1 | 2 |
| 25 | 0x688eb8 | 0x688ec0 | 1 | 1 |
| 26 | 0x688b88 | 0x688bbf | 1 | 2 |
| 27 | 0x688bdb | 0x688bdb | 1 | 1 |
| 28 | 0x688bc1 | 0x688bd9 | 1 | 1 |
| 29 | 0x688bdf | 0x688c00 | 2 | 2 |
| 30 | 0x688c0a | 0x688c15 | 1 | 2 |
| 31 | 0x688c17 | 0x688c17 | 1 | 1 |
| 32 | 0x688c02 | 0x688c08 | 1 | 1 |
| 33 | 0x688c1d | 0x688cb6 | 3 | 2 |
| 34 | 0x688cb8 | 0x688cc3 | 1 | 2 |
| 35 | 0x688cc5 | 0x688cd6 | 2 | 1 |
| 36 | 0x688cd9 | 0x688cef | 2 | 2 |
| 37 | 0x688cf1 | 0x688d02 | 1 | 2 |
| 38 | 0x688d0e | 0x688d1b | 2 | 2 |
| 39 | 0x688d1d | 0x688d1f | 1 | 1 |
| 40 | 0x688d04 | 0x688d0c | 1 | 1 |
| 41 | 0x688d25 | 0x688d3e | 3 | 2 |
| 42 | 0x688ec2 | 0x688ec4 | 2 | 1 |
| 43 | 0x688d44 | 0x688d51 | 1 | 2 |
| 44 | 0x688d57 | 0x688d5f | 1 | 1 |
| 45 | 0x688eca | 0x688ede | 5 | 1 |
| 46 | 0x688ee0 | 0x688eff | 2 | 2 |
| 47 | 0x688f01 | 0x688f12 | 1 | 2 |
| 48 | 0x688f1e | 0x688f2b | 2 | 2 |
| 49 | 0x688f2d | 0x688f2f | 1 | 1 |
| 50 | 0x688f14 | 0x688f1c | 1 | 1 |
| 51 | 0x688f35 | 0x688f4c | 3 | 2 |
| 52 | 0x688f4e | 0x688f4e | 1 | 1 |
| 53 | 0x688f55 | 0x688f60 | 2 | 1 |
| 54 | 0x688b5b | 0x688b69 | 1 | 2 |
| 55 | 0x688b6f | 0x688b76 | 1 | 1 |
| 56 | 0x688f65 | 0x688f72 | 1 | 2 |
| 57 | 0x689120 | 0x689120 | 1 | 1 |
| 58 | 0x688f78 | 0x688f8d | 1 | 2 |
| 59 | 0x688f93 | 0x688fed | 1 | 2 |
| 60 | 0x688ff7 | 0x68900c | 1 | 2 |
| 61 | 0x68900e | 0x68900e | 1 | 1 |
| 62 | 0x688fef | 0x688ff5 | 1 | 1 |
| 63 | 0x689014 | 0x689025 | 3 | 2 |
| 64 | 0x689031 | 0x68903c | 1 | 2 |
| 65 | 0x68903e | 0x689040 | 1 | 1 |
| 66 | 0x689027 | 0x68902f | 1 | 1 |
| 67 | 0x689046 | 0x68906b | 3 | 2 |
| 68 | 0x68907b | 0x689086 | 1 | 2 |
| 69 | 0x689088 | 0x689094 | 1 | 1 |
| 70 | 0x68906d | 0x689079 | 1 | 1 |
| 71 | 0x689098 | 0x6890be | 3 | 2 |
| 72 | 0x689108 | 0x68911e | 1 | 1 |
| 73 | 0x6890c0 | 0x689106 | 1 | 1 |
| 74 | 0x689124 | 0x68912b | 4 | 2 |
| 75 | 0x68922f | 0x68923e | 1 | 2 |
| 76 | 0x689311 | 0x689325 | 1 | 2 |
| 77 | 0x689327 | 0x689343 | 1 | 2 |
| 78 | 0x689345 | 0x689347 | 1 | 1 |
| 79 | 0x689244 | 0x689246 | 1 | 2 |
| 80 | 0x68924c | 0x689271 | 1 | 2 |
| 81 | 0x689281 | 0x68928c | 1 | 2 |
| 82 | 0x68928e | 0x68929a | 1 | 1 |
| 83 | 0x689273 | 0x68927f | 1 | 1 |
| 84 | 0x68929e | 0x6892a7 | 3 | 2 |
| 85 | 0x6892ad | 0x6892b8 | 1 | 2 |
| 86 | 0x6892ba | 0x6892be | 1 | 1 |
| 87 | 0x6892a9 | 0x6892ab | 1 | 1 |
| 88 | 0x6892c6 | 0x6892d5 | 3 | 2 |
| 89 | 0x6892d7 | 0x6892d7 | 1 | 1 |
| 90 | 0x6892df | 0x6892ff | 3 | 2 |
| 91 | 0x689306 | 0x68930f | 1 | 1 |
| 92 | 0x689301 | 0x689304 | 1 | 1 |
| 93 | 0x68934d | 0x68934d | 3 | 1 |
| 94 | 0x689131 | 0x689163 | 1 | 2 |
| 95 | 0x689165 | 0x689182 | 1 | 2 |
| 96 | 0x689184 | 0x689190 | 1 | 1 |
| 97 | 0x689194 | 0x6891be | 3 | 2 |
| 98 | 0x6891c0 | 0x6891c6 | 1 | 1 |
| 99 | 0x6891c9 | 0x6891e5 | 2 | 2 |
| 100 | 0x6891ef | 0x6891fa | 1 | 2 |
| 101 | 0x6891fc | 0x6891fc | 1 | 1 |
| 102 | 0x6891e7 | 0x6891ed | 1 | 1 |
| 103 | 0x689202 | 0x68922a | 3 | 1 |
| 104 | 0x689350 | 0x68936c | 4 | 2 |
| 105 | 0x689459 | 0x68945d | 1 | 2 |
| 106 | 0x689463 | 0x689477 | 1 | 1 |
| 107 | 0x689372 | 0x689383 | 1 | 1 |
| 108 | 0x689388 | 0x68938c | 3 | 2 |
| 109 | 0x689392 | 0x6893aa | 1 | 2 |
| 110 | 0x6893ac | 0x6893ac | 1 | 1 |
| 111 | 0x6893af | 0x6893c6 | 2 | 2 |
| 112 | 0x6893c8 | 0x6893c8 | 1 | 1 |
| 113 | 0x6893cb | 0x6893fc | 2 | 2 |
| 114 | 0x6893fe | 0x689420 | 1 | 2 |
| 115 | 0x689422 | 0x689438 | 1 | 1 |
| 116 | 0x68943b | 0x68944f | 4 | 2 |
| 117 | 0x68947c | 0x689490 | 1 | 2 |
| 118 | 0x68949a | 0x68949a | 1 | 1 |
| 119 | 0x689492 | 0x689498 | 1 | 1 |
| 120 | 0x689451 | 0x689457 | 1 | 1 |
| 121 | 0x6894a0 | 0x6894d4 | 7 | 2 |
| 122 | 0x6894d6 | 0x6894e4 | 1 | 2 |
| 123 | 0x6894ed | 0x689501 | 2 | 1 |
| 124 | 0x6894e6 | 0x6894eb | 1 | 1 |
| 125 | 0x689504 | 0x689508 | 2 | 2 |
| 126 | 0x68950a | 0x68950e | 1 | 2 |
| 127 | 0x689510 | 0x68951e | 1 | 2 |
| 128 | 0x689520 | 0x68952e | 1 | 2 |
| 129 | 0x689535 | 0x689547 | 2 | 1 |
| 130 | 0x689530 | 0x689533 | 1 | 1 |
| 131 | 0x68954a | 0x68954e | 4 | 2 |
| 132 | 0x689550 | 0x689554 | 1 | 2 |
| 133 | 0x689561 | 0x689567 | 2 | 1 |
| 134 | 0x689556 | 0x68955f | 1 | 1 |
| 135 | 0x68956b | 0x689579 | 2 | 2 |
| 136 | 0x68957b | 0x689589 | 1 | 2 |
| 137 | 0x68958b | 0x689599 | 1 | 2 |
| 138 | 0x68959b | 0x6895a9 | 1 | 2 |
| 139 | 0x6895b3 | 0x6895cd | 4 | 1 |
| 140 | 0x6895ab | 0x6895b1 | 1 | 1 |
| 141 | 0x6895d0 | 0x6895d4 | 2 | 2 |
| 142 | 0x6895d6 | 0x6895ea | 1 | 0 |
| 143 | 0x6895ed | 0x6895f1 | 1 | 2 |
| 144 | 0x6895f3 | 0x689607 | 1 | 0 |
| 145 | 0x689617 | 0x68961e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 3 |
| `cVar6` | local | 6 |
| `fStack_14` | local | 40 |
| `fStack_18` | local | 40 |
| `fStack_1c` | local | 41 |
| `fStack_8` | local | 41 |
| `fStack_c` | local | 41 |
| `fVar1` | local | 18 |
| `fVar10` | local | 20 |
| `fVar11` | local | 38 |
| `iVar3` | local | 1 |
| `iVar5` | local | 1 |
| `iVar9` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 54 |
| `pfVar2` | local | 1 |
| `sVar7` | local | 4 |
| `uStack_10` | local | 19 |
| `uStack_4` | local | 43 |
| `uVar8` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x609560, 8) |
| call_arg | callee: (ram, 0x53fd30, 8) |
| call_arg | callee: (ram, 0x53fc90, 8) |
| call_arg | callee: (ram, 0x540770, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x540250, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x50ae90, 8) |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x420800, 8) |
| call_arg | callee: (ram, 0x404330, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821e70, 8) |
| call_arg | callee: (ram, 0x420800, 8) |
| call_arg | callee: (ram, 0x404330, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00688a90["FUN_00688a90"]
    FUN_00609560_callee["FUN_00609560"]
    FUN_00688a90 -->|"call"| FUN_00609560_callee
    FUN_0053fd30_callee["FUN_0053fd30"]
    FUN_00688a90 -->|"call"| FUN_0053fd30_callee
    FUN_0053fc90_callee["FUN_0053fc90"]
    FUN_00688a90 -->|"call"| FUN_0053fc90_callee
    FUN_00540770_callee["FUN_00540770"]
    FUN_00688a90 -->|"call"| FUN_00540770_callee
    FUN_00540250_callee["FUN_00540250"]
    FUN_00688a90 -->|"call"| FUN_00540250_callee
    FUN_0050ae90_callee["FUN_0050ae90"]
    FUN_00688a90 -->|"call"| FUN_0050ae90_callee
    None_callee[""]
    FUN_00688a90 -->|"call"| None_callee
    FUN_00420800_callee["FUN_00420800"]
    FUN_00688a90 -->|"call"| FUN_00420800_callee
    FUN_00404330_callee["FUN_00404330"]
    FUN_00688a90 -->|"call"| FUN_00404330_callee
    FUN_00821e70_callee["FUN_00821e70"]
    FUN_00688a90 -->|"call"| FUN_00821e70_callee
    FUN_00420800_callee["FUN_00420800"]
    FUN_00688a90 -->|"call"| FUN_00420800_callee
    FUN_00404330_callee["FUN_00404330"]
    FUN_00688a90 -->|"call"| FUN_00404330_callee
    FUN_0060a610_callee["FUN_0060a610"]
    FUN_00688a90 -->|"call"| FUN_0060a610_callee
    thunk_FUN_0156ff70_callee["thunk_FUN_0156ff70"]
    FUN_00688a90 -->|"call"| thunk_FUN_0156ff70_callee
    FUN_0053cbe0_callee["FUN_0053cbe0"]
    FUN_00688a90 -->|"call"| FUN_0053cbe0_callee
    FUN_0053cb50_callee["FUN_0053cb50"]
    FUN_00688a90 -->|"call"| FUN_0053cb50_callee
    None_callee[""]
    FUN_00688a90 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00609560` | `—` | `0x609560` | `0x688ab7` | No | No |  |
| `FUN_0053fd30` | `—` | `0x53fd30` | `0x688ac0` | No | No |  |
| `FUN_0053fc90` | `—` | `0x53fc90` | `0x688ad6` | No | No |  |
| `FUN_00540770` | `—` | `0x540770` | `0x688b1b` | No | No |  |
| `FUN_00540250` | `—` | `0x540250` | `0x688b2f` | No | No |  |
| `FUN_0050ae90` | `—` | `0x50ae90` | `0x688bb3` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x688be5` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x688c2c` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x688c3d` | No | No |  |
| `FUN_00821e70` | `—` | `0x821e70` | `0x688c76` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x688c8f` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x688ca0` | No | No |  |
| `FUN_0060a610` | `—` | `0x60a610` | `0x688f59` | No | No |  |
| `thunk_FUN_0156ff70` | `—` | `0x442020` | `0x688f68` | No | Yes | FUN_0156ff70 |
| `FUN_0053cbe0` | `—` | `0x53cbe0` | `0x688fa2` | No | No |  |
| `FUN_0053cb50` | `—` | `0x53cb50` | `0x688fb6` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x688fbd` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x688fd2` | No | No |  |
| `thunk_FUN_0040593e` | `—` | `0x441e10` | `0x6890b4` | No | Yes | FUN_0040593e |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x689153` | No | No |  |
| `FUN_0050ae90` | `—` | `0x50ae90` | `0x68915b` | No | No |  |
| `FUN_00420800` | `—` | `0x420800` | `0x689211` | No | No |  |
| `FUN_00404330` | `—` | `0x404330` | `0x689222` | No | No |  |
| `FUN_0040fe30` | `—` | `0x40fe30` | `0x6893b9` | No | No |  |
| `FUN_0040fe60` | `—` | `0x40fe60` | `0x6893d5` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x6893f2` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x689416` | No | No |  |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x689430` | No | No |  |
| `FUN_0060a610` | `—` | `0x60a610` | `0x68943f` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6894f7` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x68953f` | No | No |  |
| `FUN_00822130` | `—` | `0x822130` | `0x6895bd` | No | No |  |
| `FUN_0060a550` | `—` | `0x60a550` | `0x6895de` | No | No |  |
| `FUN_0060a550` | `—` | `0x60a550` | `0x6895fb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68b347` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
