# Function: `FUN_0040c6b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40c6b0` |
| **Signature** | `undefined FUN_0040c6b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 70 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x40c6b0\n0x40c6f8"]
    BB1["Block 1\n0x40c89c\n0x40c8a2"]
    BB2["Block 2\n0x40c974\n0x40c97a"]
    BB3["Block 3\n0x40c9c5\n0x40c9cb"]
    BB4["Block 4\n0x40ca16\n0x40ca1c"]
    BB5["Block 5\n0x40ca35\n0x40ca3b"]
    BB6["Block 6\n0x40ca8b\n0x40ca91"]
    BB7["Block 7\n0x40caa6\n0x40cab3"]
    BB8["Block 8\n0x40ca93\n0x40caa4"]
    BB9["Block 9\n0x40ca3d\n0x40ca44"]
    BB10["Block 10\n0x40ca46\n0x40ca57"]
    BB11["Block 11\n0x40ca59\n0x40ca76"]
    BB12["Block 12\n0x40ca77\n0x40ca89"]
    BB13["Block 13\n0x40ca1e\n0x40ca30"]
    BB14["Block 14\n0x40c9cd\n0x40c9e4"]
    BB15["Block 15\n0x40c9ea\n0x40ca15"]
    BB16["Block 16\n0x40c97c\n0x40c993"]
    BB17["Block 17\n0x40c8a8\n0x40c8bf"]
    BB18["Block 18\n0x40c8c5\n0x40c8cb"]
    BB19["Block 19\n0x40c8c1\n0x40c8c3"]
    BB20["Block 20\n0x40c8ce\n0x40c8d5"]
    BB21["Block 21\n0x40c8d7\n0x40c8e2"]
    BB22["Block 22\n0x40c8e4\n0x40c8eb"]
    BB23["Block 23\n0x40c8ed\n0x40c8f8"]
    BB24["Block 24\n0x40c8fa\n0x40c917"]
    BB25["Block 25\n0x40c918\n0x40c921"]
    BB26["Block 26\n0x40c938\n0x40c93d"]
    BB27["Block 27\n0x40c923\n0x40c92d"]
    BB28["Block 28\n0x40c92f\n0x40c936"]
    BB29["Block 29\n0x40c940\n0x40c942"]
    BB30["Block 30\n0x40c948\n0x40c973"]
    BB31["Block 31\n0x40c6fe\n0x40c722"]
    BB32["Block 32\n0x40c728\n0x40c72d"]
    BB33["Block 33\n0x40c724\n0x40c726"]
    BB34["Block 34\n0x40c730\n0x40c733"]
    BB35["Block 35\n0x40c739\n0x40c740"]
    BB36["Block 36\n0x40c742\n0x40c74d"]
    BB37["Block 37\n0x40c999\n0x40c9c4"]
    BB38["Block 38\n0x40c753\n0x40c763"]
    BB39["Block 39\n0x40c765\n0x40c76b"]
    BB40["Block 40\n0x40c76e\n0x40c786"]
    BB41["Block 41\n0x40c805\n0x40c817"]
    BB42["Block 42\n0x40c788\n0x40c7a5"]
    BB43["Block 43\n0x40c7a7\n0x40c7c1"]
    BB44["Block 44\n0x40c7c4\n0x40c7f8"]
    BB45["Block 45\n0x40c7fa\n0x40c803"]
    BB46["Block 46\n0x40c81b\n0x40c822"]
    BB47["Block 47\n0x40c824\n0x40c838"]
    BB48["Block 48\n0x40c83a\n0x40c840"]
    BB49["Block 49\n0x40c843\n0x40c849"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB31
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB17
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB14
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB13
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB14 -->|"branch true"| BB15
    BB16 -->|"branch true"| BB37
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB30
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB37
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB46
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 20 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40c6b0 | 0x40c6f8 | 0 | 2 |
| 1 | 0x40c89c | 0x40c8a2 | 1 | 2 |
| 2 | 0x40c974 | 0x40c97a | 1 | 2 |
| 3 | 0x40c9c5 | 0x40c9cb | 1 | 2 |
| 4 | 0x40ca16 | 0x40ca1c | 1 | 2 |
| 5 | 0x40ca35 | 0x40ca3b | 1 | 2 |
| 6 | 0x40ca8b | 0x40ca91 | 1 | 2 |
| 7 | 0x40caa6 | 0x40cab3 | 1 | 1 |
| 8 | 0x40ca93 | 0x40caa4 | 1 | 1 |
| 9 | 0x40ca3d | 0x40ca44 | 1 | 2 |
| 10 | 0x40ca46 | 0x40ca57 | 1 | 2 |
| 11 | 0x40ca59 | 0x40ca76 | 1 | 0 |
| 12 | 0x40ca77 | 0x40ca89 | 2 | 1 |
| 13 | 0x40ca1e | 0x40ca30 | 1 | 1 |
| 14 | 0x40c9cd | 0x40c9e4 | 1 | 2 |
| 15 | 0x40c9ea | 0x40ca15 | 1 | 0 |
| 16 | 0x40c97c | 0x40c993 | 1 | 2 |
| 17 | 0x40c8a8 | 0x40c8bf | 1 | 2 |
| 18 | 0x40c8c5 | 0x40c8cb | 1 | 1 |
| 19 | 0x40c8c1 | 0x40c8c3 | 1 | 1 |
| 20 | 0x40c8ce | 0x40c8d5 | 2 | 2 |
| 21 | 0x40c8d7 | 0x40c8e2 | 1 | 2 |
| 22 | 0x40c8e4 | 0x40c8eb | 2 | 2 |
| 23 | 0x40c8ed | 0x40c8f8 | 1 | 2 |
| 24 | 0x40c8fa | 0x40c917 | 1 | 0 |
| 25 | 0x40c918 | 0x40c921 | 2 | 2 |
| 26 | 0x40c938 | 0x40c93d | 1 | 1 |
| 27 | 0x40c923 | 0x40c92d | 1 | 2 |
| 28 | 0x40c92f | 0x40c936 | 1 | 1 |
| 29 | 0x40c940 | 0x40c942 | 2 | 2 |
| 30 | 0x40c948 | 0x40c973 | 3 | 0 |
| 31 | 0x40c6fe | 0x40c722 | 1 | 2 |
| 32 | 0x40c728 | 0x40c72d | 1 | 1 |
| 33 | 0x40c724 | 0x40c726 | 1 | 1 |
| 34 | 0x40c730 | 0x40c733 | 2 | 2 |
| 35 | 0x40c739 | 0x40c740 | 1 | 2 |
| 36 | 0x40c742 | 0x40c74d | 1 | 2 |
| 37 | 0x40c999 | 0x40c9c4 | 3 | 0 |
| 38 | 0x40c753 | 0x40c763 | 2 | 2 |
| 39 | 0x40c765 | 0x40c76b | 1 | 1 |
| 40 | 0x40c76e | 0x40c786 | 2 | 2 |
| 41 | 0x40c805 | 0x40c817 | 1 | 1 |
| 42 | 0x40c788 | 0x40c7a5 | 1 | 2 |
| 43 | 0x40c7a7 | 0x40c7c1 | 1 | 1 |
| 44 | 0x40c7c4 | 0x40c7f8 | 2 | 2 |
| 45 | 0x40c7fa | 0x40c803 | 1 | 1 |
| 46 | 0x40c81b | 0x40c822 | 3 | 2 |
| 47 | 0x40c824 | 0x40c838 | 1 | 2 |
| 48 | 0x40c83a | 0x40c840 | 1 | 1 |
| 49 | 0x40c843 | 0x40c849 | 2 | 2 |
| 50 | 0x40c84b | 0x40c855 | 1 | 2 |
| 51 | 0x40c857 | 0x40c860 | 1 | 1 |
| 52 | 0x40c864 | 0x40c86a | 3 | 2 |
| 53 | 0x40c870 | 0x40c89b | 2 | 0 |
| 54 | 0x40cabc | 0x40cad0 | 8 | 2 |
| 55 | 0x40cb29 | 0x40cb2f | 1 | 2 |
| 56 | 0x40cb31 | 0x40cb37 | 1 | 2 |
| 57 | 0x40cb39 | 0x40cb3f | 1 | 2 |
| 58 | 0x40cb41 | 0x40cb47 | 2 | 2 |
| 59 | 0x40cb49 | 0x40cb50 | 3 | 1 |
| 60 | 0x40cad2 | 0x40cadc | 1 | 2 |
| 61 | 0x40cae2 | 0x40caec | 1 | 2 |
| 62 | 0x40caee | 0x40caf8 | 1 | 2 |
| 63 | 0x40cafa | 0x40cb0d | 1 | 1 |
| 64 | 0x40cb10 | 0x40cb1e | 2 | 1 |
| 65 | 0x40cb50 | 0x40cb50 | 2 | 2 |
| 66 | 0x40cb5e | 0x40cb5e | 1 | 1 |
| 67 | 0x40cb63 | 0x40cb6a | 5 | 2 |
| 68 | 0x40cb6c | 0x40cb83 | 1 | 1 |
| 69 | 0x40cb88 | 0x40cb91 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_14` | local | 9 |
| `bVar1` | local | 3 |
| `bVar10` | local | 1 |
| `cVar3` | local | 10 |
| `iStack_18` | local | 67 |
| `iStack_20` | local | 3 |
| `iVar4` | local | 4 |
| `iVar8` | local | 6 |
| `iVar9` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `piStack_1c` | local | 67 |
| `piVar2` | local | 1 |
| `piVar6` | local | 3 |
| `uVar5` | local | 1 |
| `uVar7` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ec810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x731a00, 8) |
| call_arg | callee: (ram, 0x4d3fb0, 8) |
| call_arg | callee: (ram, 0x7319c0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ed590, 8) |
| call_arg | callee: (ram, 0x7cf240, 8) |
| call_arg | callee: (ram, 0x7ceef0, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| call_arg | callee: (ram, 0x7ec810, 8) |
| call_arg | callee: (ram, 0x5371f0, 8) |
| call_arg | callee: (ram, 0x7cf130, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5372d0, 8) |
| call_arg | callee: (ram, 0x731a70, 8) |
| call_arg | callee: (ram, 0x4d3ff0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x408000, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x408340, 8) |
| call_arg | callee: (ram, 0x409a90, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x731930, 8) |
| global_write | addr: (unique, 0x6800, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0040c6b0["FUN_0040c6b0"]
    FUN_0040e170_caller["FUN_0040e170"]
    FUN_0040e170_caller --> FUN_0040c6b0
    FUN_007ec810_callee["FUN_007ec810"]
    FUN_0040c6b0 -->|"call"| FUN_007ec810_callee
    None_callee[""]
    FUN_0040c6b0 --->|"indirect"| None_callee
    FUN_00731a00_callee["FUN_00731a00"]
    FUN_0040c6b0 -->|"call"| FUN_00731a00_callee
    FUN_004d3fb0_callee["FUN_004d3fb0"]
    FUN_0040c6b0 -->|"call"| FUN_004d3fb0_callee
    FUN_007319c0_callee["FUN_007319c0"]
    FUN_0040c6b0 -->|"call"| FUN_007319c0_callee
    None_callee[""]
    FUN_0040c6b0 --->|"indirect"| None_callee
    FUN_007ed590_callee["FUN_007ed590"]
    FUN_0040c6b0 -->|"call"| FUN_007ed590_callee
    FUN_007cf240_callee["FUN_007cf240"]
    FUN_0040c6b0 -->|"call"| FUN_007cf240_callee
    FUN_007ceef0_callee["FUN_007ceef0"]
    FUN_0040c6b0 -->|"call"| FUN_007ceef0_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_0040c6b0 -->|"call"| FUN_007ece20_callee
    FUN_007ec810_callee["FUN_007ec810"]
    FUN_0040c6b0 -->|"call"| FUN_007ec810_callee
    FUN_005371f0_callee["FUN_005371f0"]
    FUN_0040c6b0 -->|"call"| FUN_005371f0_callee
    FUN_007cf130_callee["FUN_007cf130"]
    FUN_0040c6b0 -->|"call"| FUN_007cf130_callee
    None_callee[""]
    FUN_0040c6b0 --->|"indirect"| None_callee
    FUN_005372d0_callee["FUN_005372d0"]
    FUN_0040c6b0 -->|"call"| FUN_005372d0_callee
    FUN_00731a70_callee["FUN_00731a70"]
    FUN_0040c6b0 -->|"call"| FUN_00731a70_callee
    FUN_004d3ff0_callee["FUN_004d3ff0"]
    FUN_0040c6b0 -->|"call"| FUN_004d3ff0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040e170` | `—` | `0x40e170` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ec810` | `—` | `0x7ec810` | `0x40c6e8` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40c70a` | Yes | No |  |
| `FUN_00731a00` | `—` | `0x731a00` | `0x40c754` | No | No |  |
| `FUN_004d3fb0` | `—` | `0x4d3fb0` | `0x40c766` | No | No |  |
| `FUN_007319c0` | `—` | `0x7319c0` | `0x40c773` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40c780` | Yes | No |  |
| `FUN_007ed590` | `—` | `0x7ed590` | `0x40c796` | No | No |  |
| `FUN_007cf240` | `—` | `0x7cf240` | `0x40c7ad` | No | No |  |
| `FUN_007ceef0` | `—` | `0x7ceef0` | `0x40c7bc` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x40c7ca` | No | No |  |
| `FUN_007ec810` | `—` | `0x7ec810` | `0x40c7df` | No | No |  |
| `FUN_005371f0` | `—` | `0x5371f0` | `0x40c7e6` | No | No |  |
| `FUN_007cf130` | `—` | `0x7cf130` | `0x40c7fb` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40c80a` | Yes | No |  |
| `FUN_005372d0` | `—` | `0x5372d0` | `0x40c80f` | No | No |  |
| `FUN_00731a70` | `—` | `0x731a70` | `0x40c829` | No | No |  |
| `FUN_004d3ff0` | `—` | `0x4d3ff0` | `0x40c83b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40c850` | Yes | No |  |
| `thunk_FUN_015662f0` | `—` | `0x408000` | `0x40c858` | No | Yes | FUN_015662f0 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40c871` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40c87f` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x40c88a` | No | No |  |
| `thunk_FUN_0156c9b0` | `—` | `0x408340` | `0x40c8d8` | No | Yes | FUN_0156c9b0 |
| `thunk_FUN_015664b0` | `—` | `0x409a90` | `0x40c8ee` | No | Yes | FUN_015664b0 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40c8fb` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x40c906` | No | No |  |
| `FUN_00731930` | `—` | `0x731930` | `0x40c923` | No | No |  |
| `FUN_00731dd0` | `—` | `0x731dd0` | `0x40c938` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40c949` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40c957` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x40c962` | No | No |  |
| `thunk_FUN_015613a0` | `—` | `0x4106d0` | `0x40c989` | No | Yes | FUN_015613a0 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40c99a` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40c9a8` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x40c9b3` | No | No |  |
| `FUN_00406080` | `—` | `0x406080` | `0x40c9da` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40c9eb` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40c9f9` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x40ca04` | No | No |  |
| `thunk_FUN_0156f750` | `—` | `0x4529f0` | `0x40ca2b` | No | Yes | FUN_0156f750 |
| `thunk_FUN_004019b9` | `—` | `0x407ad0` | `0x40ca4d` | No | Yes | FUN_004019b9 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40ca5a` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x40ca65` | No | No |  |
| `FUN_004d47f0` | `—` | `0x4d47f0` | `0x40ca7c` | No | No |  |
| `FUN_004d3cc0` | `—` | `0x4d3cc0` | `0x40ca84` | No | No |  |
| `thunk_FUN_0156f510` | `—` | `0x45a8f0` | `0x40ca9c` | No | Yes | FUN_0156f510 |
| `thunk_FUN_01565ec0` | `—` | `0x470840` | `0x40cab3` | No | Yes | FUN_01565ec0 |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x40cac2` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40cad7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40cae7` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x40caf3` | Yes | No |  |
| `thunk_FUN_015674c0` | `—` | `0x407480` | `0x40cb5e` | No | Yes | FUN_015674c0 |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 51 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e2c5` | FUN_0040e170 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 2 | 0 |
