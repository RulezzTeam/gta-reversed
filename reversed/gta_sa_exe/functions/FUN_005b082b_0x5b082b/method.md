# Function: `FUN_005b082b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b082b` |
| **Signature** | `undefined FUN_005b082b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 91 | **Edges:** 146

```mermaid
flowchart TD
    BB0["Block 0\n0x5b082b\n0x5b082b"]
    BB1["Block 1\n0x5b0830\n0x5b0834"]
    BB2["Block 2\n0x5b0836\n0x5b0838"]
    BB3["Block 3\n0x5b083a\n0x5b083b"]
    BB4["Block 4\n0x5b083d\n0x5b0841"]
    BB5["Block 5\n0x5b0feb\n0x5b0ff0"]
    BB6["Block 6\n0x5b0849\n0x5b0849"]
    BB7["Block 7\n0x5b0850\n0x5b0852"]
    BB8["Block 8\n0x5b0854\n0x5b0856"]
    BB9["Block 9\n0x5b0858\n0x5b0861"]
    BB10["Block 10\n0x5b0863\n0x5b087a"]
    BB11["Block 11\n0x5b087d\n0x5b087d"]
    BB12["Block 12\n0x5b087d\n0x5b087d"]
    BB13["Block 13\n0x5b087f\n0x5b087f"]
    BB14["Block 14\n0x5b0887\n0x5b0890"]
    BB15["Block 15\n0x5b0998\n0x5b099e"]
    BB16["Block 16\n0x5b09a4\n0x5b09c4"]
    BB17["Block 17\n0x5b09ca\n0x5b09df"]
    BB18["Block 18\n0x5b0e08\n0x5b0e0f"]
    BB19["Block 19\n0x5b0e16\n0x5b0e16"]
    BB20["Block 20\n0x5b0e16\n0x5b0e16"]
    BB21["Block 21\n0x5b0e18\n0x5b0e1d"]
    BB22["Block 22\n0x5b0e24\n0x5b0e24"]
    BB23["Block 23\n0x5b0e24\n0x5b0e24"]
    BB24["Block 24\n0x5b0e26\n0x5b0f6e"]
    BB25["Block 25\n0x5b0f70\n0x5b0f78"]
    BB26["Block 26\n0x5b0f7a\n0x5b0fd0"]
    BB27["Block 27\n0x5b0fd6\n0x5b0fde"]
    BB28["Block 28\n0x5b0fe0\n0x5b0fe6"]
    BB29["Block 29\n0x5b0d7f\n0x5b0ded"]
    BB30["Block 30\n0x5b0df3\n0x5b0dfb"]
    BB31["Block 31\n0x5b0dfd\n0x5b0e03"]
    BB32["Block 32\n0x5b0d1c\n0x5b0d7a"]
    BB33["Block 33\n0x5b0cfc\n0x5b0d17"]
    BB34["Block 34\n0x5b0c46\n0x5b0c70"]
    BB35["Block 35\n0x5b0c73\n0x5b0c78"]
    BB36["Block 36\n0x5b0c7a\n0x5b0c80"]
    BB37["Block 37\n0x5b0c82\n0x5b0c82"]
    BB38["Block 38\n0x5b0c84\n0x5b0c8e"]
    BB39["Block 39\n0x5b0c90\n0x5b0c92"]
    BB40["Block 40\n0x5b0c94\n0x5b0c96"]
    BB41["Block 41\n0x5b0c98\n0x5b0c9e"]
    BB42["Block 42\n0x5b0ca1\n0x5b0ca6"]
    BB43["Block 43\n0x5b0ca8\n0x5b0caf"]
    BB44["Block 44\n0x5b0cb1\n0x5b0cca"]
    BB45["Block 45\n0x5b0cd0\n0x5b0cd8"]
    BB46["Block 46\n0x5b0cda\n0x5b0cf7"]
    BB47["Block 47\n0x5b0b04\n0x5b0b38"]
    BB48["Block 48\n0x5b0b40\n0x5b0b48"]
    BB49["Block 49\n0x5b0b4a\n0x5b0b6c"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB6
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch true"| BB14
    BB14 -->|"switch case"| BB47
    BB14 -->|"switch case"| BB34
    BB14 -->|"switch case"| BB33
    BB14 -->|"switch case"| BB32
    BB14 -->|"switch case"| BB29
    BB14 -->|"switch case"| BB18
    BB14 -->|"switch case"| BB15
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch true"| BB17
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB20
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB23
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB25
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB30
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB35
    BB36 -->|"branch false"| BB44
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB38
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB45
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB48
    MORE["... 41 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b082b | 0x5b082b | 0 | 1 |
| 1 | 0x5b0830 | 0x5b0834 | 2 | 2 |
| 2 | 0x5b0836 | 0x5b0838 | 1 | 2 |
| 3 | 0x5b083a | 0x5b083b | 2 | 1 |
| 4 | 0x5b083d | 0x5b0841 | 1 | 2 |
| 5 | 0x5b0feb | 0x5b0ff0 | 1 | 0 |
| 6 | 0x5b0849 | 0x5b0849 | 2 | 2 |
| 7 | 0x5b0850 | 0x5b0852 | 1 | 2 |
| 8 | 0x5b0854 | 0x5b0856 | 1 | 2 |
| 9 | 0x5b0858 | 0x5b0861 | 1 | 1 |
| 10 | 0x5b0863 | 0x5b087a | 3 | 1 |
| 11 | 0x5b087d | 0x5b087d | 2 | 2 |
| 12 | 0x5b087d | 0x5b087d | 1 | 2 |
| 13 | 0x5b087f | 0x5b087f | 2 | 2 |
| 14 | 0x5b0887 | 0x5b0890 | 1 | 10 |
| 15 | 0x5b0998 | 0x5b099e | 1 | 2 |
| 16 | 0x5b09a4 | 0x5b09c4 | 1 | 2 |
| 17 | 0x5b09ca | 0x5b09df | 1 | 1 |
| 18 | 0x5b0e08 | 0x5b0e0f | 1 | 1 |
| 19 | 0x5b0e16 | 0x5b0e16 | 2 | 2 |
| 20 | 0x5b0e16 | 0x5b0e16 | 1 | 1 |
| 21 | 0x5b0e18 | 0x5b0e1d | 1 | 1 |
| 22 | 0x5b0e24 | 0x5b0e24 | 2 | 2 |
| 23 | 0x5b0e24 | 0x5b0e24 | 1 | 1 |
| 24 | 0x5b0e26 | 0x5b0f6e | 1 | 1 |
| 25 | 0x5b0f70 | 0x5b0f78 | 2 | 2 |
| 26 | 0x5b0f7a | 0x5b0fd0 | 1 | 1 |
| 27 | 0x5b0fd6 | 0x5b0fde | 2 | 2 |
| 28 | 0x5b0fe0 | 0x5b0fe6 | 1 | 1 |
| 29 | 0x5b0d7f | 0x5b0ded | 1 | 1 |
| 30 | 0x5b0df3 | 0x5b0dfb | 2 | 2 |
| 31 | 0x5b0dfd | 0x5b0e03 | 1 | 1 |
| 32 | 0x5b0d1c | 0x5b0d7a | 1 | 1 |
| 33 | 0x5b0cfc | 0x5b0d17 | 1 | 1 |
| 34 | 0x5b0c46 | 0x5b0c70 | 1 | 1 |
| 35 | 0x5b0c73 | 0x5b0c78 | 2 | 2 |
| 36 | 0x5b0c7a | 0x5b0c80 | 1 | 2 |
| 37 | 0x5b0c82 | 0x5b0c82 | 1 | 1 |
| 38 | 0x5b0c84 | 0x5b0c8e | 2 | 2 |
| 39 | 0x5b0c90 | 0x5b0c92 | 1 | 2 |
| 40 | 0x5b0c94 | 0x5b0c96 | 1 | 1 |
| 41 | 0x5b0c98 | 0x5b0c9e | 3 | 1 |
| 42 | 0x5b0ca1 | 0x5b0ca6 | 2 | 2 |
| 43 | 0x5b0ca8 | 0x5b0caf | 1 | 2 |
| 44 | 0x5b0cb1 | 0x5b0cca | 2 | 1 |
| 45 | 0x5b0cd0 | 0x5b0cd8 | 2 | 2 |
| 46 | 0x5b0cda | 0x5b0cf7 | 1 | 1 |
| 47 | 0x5b0b04 | 0x5b0b38 | 1 | 1 |
| 48 | 0x5b0b40 | 0x5b0b48 | 2 | 2 |
| 49 | 0x5b0b4a | 0x5b0b6c | 1 | 1 |
| 50 | 0x5b0b6c | 0x5b0b6c | 2 | 2 |
| 51 | 0x5b0b80 | 0x5b0b91 | 1 | 1 |
| 52 | 0x5b0b93 | 0x5b0b9b | 2 | 2 |
| 53 | 0x5b0b9d | 0x5b0bca | 1 | 1 |
| 54 | 0x5b0bd0 | 0x5b0bd8 | 2 | 2 |
| 55 | 0x5b0bda | 0x5b0bea | 1 | 1 |
| 56 | 0x5b0bf0 | 0x5b0bf8 | 2 | 2 |
| 57 | 0x5b0bfa | 0x5b0bfc | 1 | 2 |
| 58 | 0x5b0c0f | 0x5b0c16 | 1 | 1 |
| 59 | 0x5b0bfe | 0x5b0c0d | 1 | 1 |
| 60 | 0x5b0c21 | 0x5b0c3b | 2 | 1 |
| 61 | 0x5b09e4 | 0x5b09fd | 1 | 2 |
| 62 | 0x5b0a03 | 0x5b0a39 | 1 | 2 |
| 63 | 0x5b0a3b | 0x5b0a43 | 1 | 2 |
| 64 | 0x5b0a45 | 0x5b0a88 | 1 | 1 |
| 65 | 0x5b0a8d | 0x5b0aff | 3 | 1 |
| 66 | 0x5b0897 | 0x5b08a8 | 1 | 1 |
| 67 | 0x5b08aa | 0x5b08aa | 2 | 2 |
| 68 | 0x5b08aa | 0x5b08aa | 1 | 2 |
| 69 | 0x5b08ac | 0x5b08c7 | 2 | 1 |
| 70 | 0x5b08c9 | 0x5b08c9 | 2 | 2 |
| 71 | 0x5b08c9 | 0x5b08c9 | 1 | 2 |
| 72 | 0x5b08cb | 0x5b08e6 | 2 | 1 |
| 73 | 0x5b08e8 | 0x5b08e8 | 2 | 2 |
| 74 | 0x5b08e8 | 0x5b08e8 | 1 | 2 |
| 75 | 0x5b08ea | 0x5b0905 | 2 | 1 |
| 76 | 0x5b0907 | 0x5b0907 | 2 | 2 |
| 77 | 0x5b0907 | 0x5b0907 | 1 | 2 |
| 78 | 0x5b0909 | 0x5b0924 | 2 | 1 |
| 79 | 0x5b0926 | 0x5b0926 | 2 | 2 |
| 80 | 0x5b0926 | 0x5b0926 | 1 | 2 |
| 81 | 0x5b0928 | 0x5b0943 | 2 | 1 |
| 82 | 0x5b0945 | 0x5b0945 | 2 | 2 |
| 83 | 0x5b0945 | 0x5b0945 | 1 | 2 |
| 84 | 0x5b0947 | 0x5b0962 | 2 | 1 |
| 85 | 0x5b0964 | 0x5b0964 | 2 | 2 |
| 86 | 0x5b0964 | 0x5b0964 | 1 | 2 |
| 87 | 0x5b0966 | 0x5b0981 | 2 | 1 |
| 88 | 0x5b0983 | 0x5b0983 | 2 | 2 |
| 89 | 0x5b0983 | 0x5b0983 | 1 | 2 |
| 90 | 0x5b0820 | 0x5b0826 | 15 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar13` | local | 3 |
| `bVar15` | local | 8 |
| `bVar3` | local | 1 |
| `cVar1` | local | 8 |
| `cVar2` | local | 21 |
| `dVar16` | local | 6 |
| `iVar10` | local | 2 |
| `iVar11` | local | 38 |
| `in_ECX` | local | 5 |
| `in_EDX` | local | 3 |
| `in_stack_00000010` | local | 1 |
| `in_stack_00000014` | local | 1 |
| `in_stack_00000030` | local | 59 |
| `in_stack_00000034` | local | 59 |
| `in_stack_00000038` | local | 58 |
| `in_stack_0000003c` | local | 60 |
| `in_stack_00000040` | local | 58 |
| `in_stack_00000044` | local | 58 |
| `in_stack_00000048` | local | 59 |
| `in_stack_0000004c` | local | 58 |
| `in_stack_00000050` | local | 59 |
| `in_stack_00000054` | local | 58 |
| `in_stack_00000058` | local | 58 |
| `in_stack_0000005c` | local | 58 |
| `in_stack_00000060` | local | 58 |
| `in_stack_00000064` | local | 58 |
| `in_stack_00000068` | local | 58 |
| `in_stack_0000006c` | local | 58 |
| `in_stack_00000070` | local | 59 |
| `in_stack_00000074` | local | 58 |
| `in_stack_00000078` | local | 59 |
| `in_stack_0000007c` | local | 58 |
| `in_stack_00000080` | local | 58 |
| `in_stack_00000084` | local | 58 |
| `in_stack_00000088` | local | 59 |
| `in_stack_0000008c` | local | 59 |
| `in_stack_00000090` | local | 59 |
| `in_stack_000000a8` | local | 1 |
| `in_stack_000000b0` | local | 63 |
| `lVar7` | local | 1 |
| `lVar8` | local | 1 |
| `lVar9` | local | 1 |
| `pcVar4` | local | 30 |
| `pcVar6` | local | 72 |
| `puVar14` | local | 6 |
| `uVar12` | local | 3 |
| `uVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401ed9, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x10000759, 4) |
| global_write | addr: (unique, 0x10000759, 4) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x55fec0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x6478b0, 8) |
| call_arg | callee: (ram, 0x647d10, 8) |
| call_arg | callee: (ram, 0x647950, 8) |
| call_arg | callee: (ram, 0x4045b0, 8) |
| call_arg | callee: (ram, 0x407a30, 8) |
| call_arg | callee: (ram, 0x40eb70, 8) |
| call_arg | callee: (ram, 0x407a30, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| global_write | addr: (register, 0x8, 4) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x836c58, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x836c58, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6f00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005b082b["FUN_005b082b"]
    FUN_00401ed9_caller["FUN_00401ed9"]
    FUN_00401ed9_caller --> FUN_005b082b
    FUN_00401ed9_callee["FUN_00401ed9"]
    FUN_005b082b -->|"call"| FUN_00401ed9_callee
    _sscanf_callee["_sscanf"]
    FUN_005b082b -->|"call"| _sscanf_callee
    FUN_0055fec0_callee["FUN_0055fec0"]
    FUN_005b082b -->|"call"| FUN_0055fec0_callee
    _strncmp_callee["_strncmp"]
    FUN_005b082b -->|"call"| _strncmp_callee
    _sscanf_callee["_sscanf"]
    FUN_005b082b -->|"call"| _sscanf_callee
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005b082b -->|"call"| FUN_0056e210_callee
    FUN_006478b0_callee["FUN_006478b0"]
    FUN_005b082b -->|"call"| FUN_006478b0_callee
    FUN_00647d10_callee["FUN_00647d10"]
    FUN_005b082b -->|"call"| FUN_00647d10_callee
    FUN_00647950_callee["FUN_00647950"]
    FUN_005b082b -->|"call"| FUN_00647950_callee
    thunk_FUN_01567820_callee["thunk_FUN_01567820"]
    FUN_005b082b -->|"call"| thunk_FUN_01567820_callee
    thunk_FUN_01562c80_callee["thunk_FUN_01562c80"]
    FUN_005b082b -->|"call"| thunk_FUN_01562c80_callee
    FUN_0040eb70_callee["FUN_0040eb70"]
    FUN_005b082b -->|"call"| FUN_0040eb70_callee
    thunk_FUN_01562c80_callee["thunk_FUN_01562c80"]
    FUN_005b082b -->|"call"| thunk_FUN_01562c80_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005b082b -->|"call"| FUN_0082244b_callee
    _sscanf_callee["_sscanf"]
    FUN_005b082b -->|"call"| _sscanf_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005b082b -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005b082b -->|"call"| FUN_0082244b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401ed9` | `—` | `0x401ed9` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401ed9` | `—` | `0x401ed9` | `0x5b0826` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b09b6` | No | No |  |
| `FUN_0055fec0` | `—` | `0x55fec0` | `0x5b09d2` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5b09f3` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b0a1f` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5b0a26` | No | No |  |
| `FUN_006478b0` | `—` | `0x6478b0` | `0x5b0a51` | No | No |  |
| `FUN_00647d10` | `—` | `0x647d10` | `0x5b0a71` | No | No |  |
| `FUN_00647950` | `—` | `0x647950` | `0x5b0a88` | No | No |  |
| `thunk_FUN_01567820` | `—` | `0x4045b0` | `0x5b0abb` | No | Yes | FUN_01567820 |
| `thunk_FUN_01562c80` | `—` | `0x407a30` | `0x5b0ac2` | No | Yes | FUN_01562c80 |
| `FUN_0040eb70` | `—` | `0x40eb70` | `0x5b0af0` | No | No |  |
| `thunk_FUN_01562c80` | `—` | `0x407a30` | `0x5b0af7` | No | Yes | FUN_01562c80 |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b0b11` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b0b24` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b0b30` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b0b51` | No | No |  |
| `FUN_00836c58` | `—` | `0x836c58` | `0x5b0b60` | No | No |  |
| `FUN_00836c58` | `—` | `0x836c58` | `0x5b0ba5` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b0c2f` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b0c62` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b0d09` | No | No |  |
| `FUN_004d5ab0` | `—` | `0x4d5ab0` | `0x5b0d0f` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b0d3b` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b0da9` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b0e33` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x5b0e43` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b0e4f` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5b0e55` | No | Yes | _atol |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b0e63` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5b0e69` | No | Yes | _atol |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b0e77` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x5b0e7d` | No | Yes | _atol |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b0e8b` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x5b0e9e` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b0eaa` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5b0eb0` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b0ec0` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5b0ec6` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b0ed9` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5b0edf` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b0ef2` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5b0ef8` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b0f0b` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5b0f14` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b0f24` | No | No |  |
| `_atof` | `—` | `0x823cee` | `0x5b0f2a` | No | No |  |
| `_free` | `—` | `0x8213ae` | `0x5b0ff0` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401ee0` | FUN_00401ed9 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x5b0830` | FUN_005b082b | FUN_005b082b | — | UNCONDITIONAL_JUMP | No | Yes |
