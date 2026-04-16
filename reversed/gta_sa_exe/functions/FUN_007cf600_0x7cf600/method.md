# Function: `FUN_007cf600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf600` |
| **Signature** | `undefined FUN_007cf600(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf600\n0x7cf613"]
    BB1["Block 1\n0x7cf619\n0x7cf61b"]
    BB2["Block 2\n0x7cf92c\n0x7cf934"]
    BB3["Block 3\n0x7cf621\n0x7cf635"]
    BB4["Block 4\n0x7cf63b\n0x7cf676"]
    BB5["Block 5\n0x7cf678\n0x7cf68a"]
    BB6["Block 6\n0x7cf68b\n0x7cf6a0"]
    BB7["Block 7\n0x7cf6a2\n0x7cf6bd"]
    BB8["Block 8\n0x7cf6be\n0x7cf6cc"]
    BB9["Block 9\n0x7cf6ce\n0x7cf6ed"]
    BB10["Block 10\n0x7cf6ee\n0x7cf71d"]
    BB11["Block 11\n0x7cf74e\n0x7cf75f"]
    BB12["Block 12\n0x7cf71f\n0x7cf726"]
    BB13["Block 13\n0x7cf73c\n0x7cf74c"]
    BB14["Block 14\n0x7cf728\n0x7cf72b"]
    BB15["Block 15\n0x7cf72d\n0x7cf73a"]
    BB16["Block 16\n0x7cf762\n0x7cf78b"]
    BB17["Block 17\n0x7cf833\n0x7cf836"]
    BB18["Block 18\n0x7cf791\n0x7cf7d2"]
    BB19["Block 19\n0x7cf7d4\n0x7cf7d7"]
    BB20["Block 20\n0x7cf7da\n0x7cf809"]
    BB21["Block 21\n0x7cf80b\n0x7cf831"]
    BB22["Block 22\n0x7cf838\n0x7cf879"]
    BB23["Block 23\n0x7cf89d\n0x7cf8a4"]
    BB24["Block 24\n0x7cf8a9\n0x7cf8b8"]
    BB25["Block 25\n0x7cf8ba\n0x7cf8dc"]
    BB26["Block 26\n0x7cf8de\n0x7cf8fe"]
    BB27["Block 27\n0x7cf901\n0x7cf934"]
    BB28["Block 28\n0x7cf87b\n0x7cf891"]
    BB29["Block 29\n0x7cf894\n0x7cf89c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB29
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB16
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB16
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB22
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB20
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB28
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf600 | 0x7cf613 | 0 | 2 |
| 1 | 0x7cf619 | 0x7cf61b | 1 | 2 |
| 2 | 0x7cf92c | 0x7cf934 | 2 | 0 |
| 3 | 0x7cf621 | 0x7cf635 | 1 | 2 |
| 4 | 0x7cf63b | 0x7cf676 | 1 | 2 |
| 5 | 0x7cf678 | 0x7cf68a | 1 | 0 |
| 6 | 0x7cf68b | 0x7cf6a0 | 1 | 2 |
| 7 | 0x7cf6a2 | 0x7cf6bd | 1 | 0 |
| 8 | 0x7cf6be | 0x7cf6cc | 1 | 2 |
| 9 | 0x7cf6ce | 0x7cf6ed | 1 | 0 |
| 10 | 0x7cf6ee | 0x7cf71d | 1 | 2 |
| 11 | 0x7cf74e | 0x7cf75f | 1 | 1 |
| 12 | 0x7cf71f | 0x7cf726 | 1 | 2 |
| 13 | 0x7cf73c | 0x7cf74c | 1 | 1 |
| 14 | 0x7cf728 | 0x7cf72b | 1 | 2 |
| 15 | 0x7cf72d | 0x7cf73a | 1 | 1 |
| 16 | 0x7cf762 | 0x7cf78b | 4 | 2 |
| 17 | 0x7cf833 | 0x7cf836 | 1 | 1 |
| 18 | 0x7cf791 | 0x7cf7d2 | 1 | 2 |
| 19 | 0x7cf7d4 | 0x7cf7d7 | 1 | 1 |
| 20 | 0x7cf7da | 0x7cf809 | 2 | 2 |
| 21 | 0x7cf80b | 0x7cf831 | 2 | 1 |
| 22 | 0x7cf838 | 0x7cf879 | 2 | 2 |
| 23 | 0x7cf89d | 0x7cf8a4 | 1 | 2 |
| 24 | 0x7cf8a9 | 0x7cf8b8 | 2 | 2 |
| 25 | 0x7cf8ba | 0x7cf8dc | 2 | 2 |
| 26 | 0x7cf8de | 0x7cf8fe | 1 | 1 |
| 27 | 0x7cf901 | 0x7cf934 | 2 | 0 |
| 28 | 0x7cf87b | 0x7cf891 | 1 | 1 |
| 29 | 0x7cf894 | 0x7cf89c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_10` | local | 5 |
| `iStack_14` | local | 5 |
| `iStack_24` | local | 3 |
| `iStack_8` | local | 30 |
| `iStack_c` | local | 30 |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 5 |
| `iVar4` | local | 6 |
| `iVar5` | local | 1 |
| `iVar6` | local | 3 |
| `iVar8` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar7` | local | 3 |
| `uStack_20` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ecef0, 8) |
| call_arg | callee: (ram, 0x7d03b0, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7d2e80, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| call_arg | callee: (ram, 0x7d0a40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x825f7c, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| call_arg | callee: (ram, 0x7d0a40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7d2c20, 8) |
| call_arg | callee: (ram, 0x7d1d60, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7d2130, 8) |
| call_arg | callee: (ram, 0x7d2630, 8) |
| call_arg | callee: (ram, 0x7cffa0, 8) |
| call_arg | callee: (ram, 0x7d1340, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7d0a40, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x7d06c0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007cf600["FUN_007cf600"]
    FUN_007ecef0_callee["FUN_007ecef0"]
    FUN_007cf600 -->|"call"| FUN_007ecef0_callee
    FUN_007d03b0_callee["FUN_007d03b0"]
    FUN_007cf600 -->|"call"| FUN_007d03b0_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_007cf600 -->|"call"| FUN_007ece20_callee
    FUN_007d2e80_callee["FUN_007d2e80"]
    FUN_007cf600 -->|"call"| FUN_007d2e80_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_007cf600 -->|"call"| FUN_007ece20_callee
    FUN_007d0a40_callee["FUN_007d0a40"]
    FUN_007cf600 -->|"call"| FUN_007d0a40_callee
    __setjmp3_callee["__setjmp3"]
    FUN_007cf600 -->|"call"| __setjmp3_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_007cf600 -->|"call"| FUN_007ece20_callee
    FUN_007d0a40_callee["FUN_007d0a40"]
    FUN_007cf600 -->|"call"| FUN_007d0a40_callee
    FUN_007d2c20_callee["FUN_007d2c20"]
    FUN_007cf600 -->|"call"| FUN_007d2c20_callee
    FUN_007d1d60_callee["FUN_007d1d60"]
    FUN_007cf600 -->|"call"| FUN_007d1d60_callee
    None_callee[""]
    FUN_007cf600 --->|"indirect"| None_callee
    None_callee[""]
    FUN_007cf600 --->|"indirect"| None_callee
    FUN_007d2130_callee["FUN_007d2130"]
    FUN_007cf600 -->|"call"| FUN_007d2130_callee
    FUN_007d2630_callee["FUN_007d2630"]
    FUN_007cf600 -->|"call"| FUN_007d2630_callee
    FUN_007cffa0_callee["FUN_007cffa0"]
    FUN_007cf600 -->|"call"| FUN_007cffa0_callee
    FUN_007d1340_callee["FUN_007d1340"]
    FUN_007cf600 -->|"call"| FUN_007d1340_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ecef0` | `—` | `0x7ecef0` | `0x7cf626` | No | No |  |
| `FUN_007d03b0` | `—` | `0x7d03b0` | `0x7cf666` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7cf67a` | No | No |  |
| `FUN_007d2e80` | `—` | `0x7d2e80` | `0x7cf68f` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7cf6a3` | No | No |  |
| `FUN_007d0a40` | `—` | `0x7d0a40` | `0x7cf6ad` | No | No |  |
| `__setjmp3` | `—` | `0x825f7c` | `0x7cf6c2` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7cf6d3` | No | No |  |
| `FUN_007d0a40` | `—` | `0x7d0a40` | `0x7cf6dd` | No | No |  |
| `FUN_007d2c20` | `—` | `0x7d2c20` | `0x7cf700` | No | No |  |
| `FUN_007d1d60` | `—` | `0x7d1d60` | `0x7cf77d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf7ac` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf7c3` | Yes | No |  |
| `FUN_007d2130` | `—` | `0x7d2130` | `0x7cf818` | No | No |  |
| `FUN_007d2630` | `—` | `0x7d2630` | `0x7cf829` | No | No |  |
| `FUN_007cffa0` | `—` | `0x7cffa0` | `0x7cf840` | No | No |  |
| `FUN_007d1340` | `—` | `0x7d1340` | `0x7cf849` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf868` | Yes | No |  |
| `FUN_007d0a40` | `—` | `0x7d0a40` | `0x7cf881` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7cf88c` | No | No |  |
| `FUN_007d06c0` | `—` | `0x7d06c0` | `0x7cf8c2` | No | No |  |
| `FUN_007d0250` | `—` | `0x7d0250` | `0x7cf8cf` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf8e8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf8f8` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cf90b` | Yes | No |  |
| `FUN_007d0a40` | `—` | `0x7d0a40` | `0x7cf919` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x7cf924` | No | No |  |
