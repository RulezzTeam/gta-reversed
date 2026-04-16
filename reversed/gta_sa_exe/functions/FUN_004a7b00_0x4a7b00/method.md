# Function: `FUN_004a7b00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a7b00` |
| **Signature** | `undefined FUN_004a7b00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 94 | **Edges:** 131

```mermaid
flowchart TD
    BB0["Block 0\n0x4a7b00\n0x4a7b1e"]
    BB1["Block 1\n0x4a7f79\n0x4a7f7e"]
    BB2["Block 2\n0x4a81a1\n0x4a81a6"]
    BB3["Block 3\n0x4a82b3\n0x4a82b8"]
    BB4["Block 4\n0x4a8340\n0x4a835c"]
    BB5["Block 5\n0x4a835e\n0x4a8373"]
    BB6["Block 6\n0x4a82be\n0x4a82c3"]
    BB7["Block 7\n0x4a830a\n0x4a8326"]
    BB8["Block 8\n0x4a8328\n0x4a833d"]
    BB9["Block 9\n0x4a82c5\n0x4a82ca"]
    BB10["Block 10\n0x4a82d0\n0x4a82ec"]
    BB11["Block 11\n0x4a82f2\n0x4a8307"]
    BB12["Block 12\n0x4a81ac\n0x4a81ac"]
    BB13["Block 13\n0x4a8279\n0x4a8295"]
    BB14["Block 14\n0x4a829b\n0x4a82b0"]
    BB15["Block 15\n0x4a81b2\n0x4a81b7"]
    BB16["Block 16\n0x4a823f\n0x4a825b"]
    BB17["Block 17\n0x4a8261\n0x4a8276"]
    BB18["Block 18\n0x4a81bd\n0x4a81c0"]
    BB19["Block 19\n0x4a8205\n0x4a8221"]
    BB20["Block 20\n0x4a8227\n0x4a823c"]
    BB21["Block 21\n0x4a81c2\n0x4a81c5"]
    BB22["Block 22\n0x4a81cb\n0x4a81e7"]
    BB23["Block 23\n0x4a81ed\n0x4a8202"]
    BB24["Block 24\n0x4a7f84\n0x4a7f84"]
    BB25["Block 25\n0x4a8167\n0x4a8183"]
    BB26["Block 26\n0x4a8189\n0x4a819e"]
    BB27["Block 27\n0x4a7f8a\n0x4a7f8f"]
    BB28["Block 28\n0x4a80a0\n0x4a80a5"]
    BB29["Block 29\n0x4a812d\n0x4a8149"]
    BB30["Block 30\n0x4a814f\n0x4a8164"]
    BB31["Block 31\n0x4a80ab\n0x4a80ae"]
    BB32["Block 32\n0x4a80f3\n0x4a810f"]
    BB33["Block 33\n0x4a8115\n0x4a812a"]
    BB34["Block 34\n0x4a80b0\n0x4a80b3"]
    BB35["Block 35\n0x4a80b9\n0x4a80d5"]
    BB36["Block 36\n0x4a80db\n0x4a80f0"]
    BB37["Block 37\n0x4a7f95\n0x4a7f95"]
    BB38["Block 38\n0x4a8066\n0x4a8082"]
    BB39["Block 39\n0x4a8088\n0x4a809d"]
    BB40["Block 40\n0x4a7f9b\n0x4a7fa0"]
    BB41["Block 41\n0x4a802c\n0x4a8048"]
    BB42["Block 42\n0x4a804e\n0x4a8063"]
    BB43["Block 43\n0x4a7fa6\n0x4a7fab"]
    BB44["Block 44\n0x4a7ff2\n0x4a800e"]
    BB45["Block 45\n0x4a8014\n0x4a8029"]
    BB46["Block 46\n0x4a7fad\n0x4a7fb2"]
    BB47["Block 47\n0x4a7fb8\n0x4a7fd4"]
    BB48["Block 48\n0x4a7fda\n0x4a7fef"]
    BB49["Block 49\n0x4a7b24\n0x4a7b24"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB49
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB24
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB12
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch true"| BB8
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB37
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch true"| BB30
    BB31 -->|"branch false"| BB34
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch true"| BB33
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch true"| BB39
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch true"| BB42
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch true"| BB45
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    MORE["... 44 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a7b00 | 0x4a7b1e | 0 | 2 |
| 1 | 0x4a7f79 | 0x4a7f7e | 1 | 2 |
| 2 | 0x4a81a1 | 0x4a81a6 | 1 | 2 |
| 3 | 0x4a82b3 | 0x4a82b8 | 1 | 2 |
| 4 | 0x4a8340 | 0x4a835c | 1 | 2 |
| 5 | 0x4a835e | 0x4a8373 | 1 | 0 |
| 6 | 0x4a82be | 0x4a82c3 | 1 | 2 |
| 7 | 0x4a830a | 0x4a8326 | 1 | 2 |
| 8 | 0x4a8328 | 0x4a833d | 1 | 0 |
| 9 | 0x4a82c5 | 0x4a82ca | 1 | 2 |
| 10 | 0x4a82d0 | 0x4a82ec | 1 | 2 |
| 11 | 0x4a82f2 | 0x4a8307 | 1 | 0 |
| 12 | 0x4a81ac | 0x4a81ac | 1 | 2 |
| 13 | 0x4a8279 | 0x4a8295 | 1 | 2 |
| 14 | 0x4a829b | 0x4a82b0 | 1 | 0 |
| 15 | 0x4a81b2 | 0x4a81b7 | 1 | 2 |
| 16 | 0x4a823f | 0x4a825b | 1 | 2 |
| 17 | 0x4a8261 | 0x4a8276 | 1 | 0 |
| 18 | 0x4a81bd | 0x4a81c0 | 1 | 2 |
| 19 | 0x4a8205 | 0x4a8221 | 1 | 2 |
| 20 | 0x4a8227 | 0x4a823c | 1 | 0 |
| 21 | 0x4a81c2 | 0x4a81c5 | 1 | 2 |
| 22 | 0x4a81cb | 0x4a81e7 | 1 | 2 |
| 23 | 0x4a81ed | 0x4a8202 | 1 | 0 |
| 24 | 0x4a7f84 | 0x4a7f84 | 1 | 2 |
| 25 | 0x4a8167 | 0x4a8183 | 1 | 2 |
| 26 | 0x4a8189 | 0x4a819e | 1 | 0 |
| 27 | 0x4a7f8a | 0x4a7f8f | 1 | 2 |
| 28 | 0x4a80a0 | 0x4a80a5 | 1 | 2 |
| 29 | 0x4a812d | 0x4a8149 | 1 | 2 |
| 30 | 0x4a814f | 0x4a8164 | 1 | 0 |
| 31 | 0x4a80ab | 0x4a80ae | 1 | 2 |
| 32 | 0x4a80f3 | 0x4a810f | 1 | 2 |
| 33 | 0x4a8115 | 0x4a812a | 1 | 0 |
| 34 | 0x4a80b0 | 0x4a80b3 | 1 | 2 |
| 35 | 0x4a80b9 | 0x4a80d5 | 1 | 2 |
| 36 | 0x4a80db | 0x4a80f0 | 1 | 0 |
| 37 | 0x4a7f95 | 0x4a7f95 | 1 | 2 |
| 38 | 0x4a8066 | 0x4a8082 | 1 | 2 |
| 39 | 0x4a8088 | 0x4a809d | 1 | 0 |
| 40 | 0x4a7f9b | 0x4a7fa0 | 1 | 2 |
| 41 | 0x4a802c | 0x4a8048 | 1 | 2 |
| 42 | 0x4a804e | 0x4a8063 | 1 | 0 |
| 43 | 0x4a7fa6 | 0x4a7fab | 1 | 2 |
| 44 | 0x4a7ff2 | 0x4a800e | 1 | 2 |
| 45 | 0x4a8014 | 0x4a8029 | 1 | 0 |
| 46 | 0x4a7fad | 0x4a7fb2 | 1 | 2 |
| 47 | 0x4a7fb8 | 0x4a7fd4 | 1 | 2 |
| 48 | 0x4a7fda | 0x4a7fef | 1 | 0 |
| 49 | 0x4a7b24 | 0x4a7b24 | 1 | 2 |
| 50 | 0x4a7f3f | 0x4a7f5b | 1 | 2 |
| 51 | 0x4a7f61 | 0x4a7f76 | 1 | 0 |
| 52 | 0x4a7b2a | 0x4a7b2f | 1 | 2 |
| 53 | 0x4a7d8d | 0x4a7da2 | 1 | 8 |
| 54 | 0x4a7f05 | 0x4a7f21 | 1 | 2 |
| 55 | 0x4a7f27 | 0x4a7f3c | 1 | 0 |
| 56 | 0x4a7ecb | 0x4a7ee7 | 1 | 2 |
| 57 | 0x4a7eed | 0x4a7f02 | 1 | 0 |
| 58 | 0x4a7e91 | 0x4a7ead | 1 | 2 |
| 59 | 0x4a7eb3 | 0x4a7ec8 | 1 | 0 |
| 60 | 0x4a7e57 | 0x4a7e73 | 1 | 2 |
| 61 | 0x4a7e79 | 0x4a7e8e | 1 | 0 |
| 62 | 0x4a7e1d | 0x4a7e39 | 1 | 2 |
| 63 | 0x4a7e3f | 0x4a7e54 | 1 | 0 |
| 64 | 0x4a7de3 | 0x4a7dff | 1 | 2 |
| 65 | 0x4a7e05 | 0x4a7e1a | 1 | 0 |
| 66 | 0x4a7da9 | 0x4a7dc5 | 1 | 2 |
| 67 | 0x4a7dcb | 0x4a7de0 | 1 | 0 |
| 68 | 0x4a7b35 | 0x4a7b35 | 1 | 2 |
| 69 | 0x4a7d53 | 0x4a7d6f | 1 | 2 |
| 70 | 0x4a7d75 | 0x4a7d8a | 1 | 0 |
| 71 | 0x4a7b3b | 0x4a7b40 | 1 | 2 |
| 72 | 0x4a7c8a | 0x4a7c8f | 1 | 2 |
| 73 | 0x4a7d19 | 0x4a7d35 | 1 | 2 |
| 74 | 0x4a7d3b | 0x4a7d50 | 1 | 0 |
| 75 | 0x4a7c95 | 0x4a7c98 | 1 | 2 |
| 76 | 0x4a7cdf | 0x4a7cfb | 1 | 2 |
| 77 | 0x4a7d01 | 0x4a7d16 | 1 | 0 |
| 78 | 0x4a7c9a | 0x4a7c9f | 1 | 2 |
| 79 | 0x4a7ca5 | 0x4a7cc1 | 1 | 2 |
| 80 | 0x4a7cc7 | 0x4a7cdc | 1 | 0 |
| 81 | 0x4a7b46 | 0x4a7b46 | 1 | 2 |
| 82 | 0x4a7c50 | 0x4a7c6c | 1 | 2 |
| 83 | 0x4a7c72 | 0x4a7c87 | 1 | 0 |
| 84 | 0x4a7b4c | 0x4a7b61 | 1 | 5 |
| 85 | 0x4a7c16 | 0x4a7c32 | 1 | 2 |
| 86 | 0x4a7c38 | 0x4a7c4d | 1 | 0 |
| 87 | 0x4a7bdc | 0x4a7bf8 | 1 | 2 |
| 88 | 0x4a7bfe | 0x4a7c13 | 1 | 0 |
| 89 | 0x4a7ba2 | 0x4a7bbe | 1 | 2 |
| 90 | 0x4a7bc4 | 0x4a7bd9 | 1 | 0 |
| 91 | 0x4a7b68 | 0x4a7b84 | 1 | 2 |
| 92 | 0x4a7b8a | 0x4a7b9f | 1 | 0 |
| 93 | 0x4a8376 | 0x4a8386 | 39 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 32 |
| `param_1` | param | 1 |
| `puStack_8` | local | 65 |
| `pvStack_c` | local | 66 |
| `uStack_4` | local | 97 |
| `uVar2` | local | 32 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9ca0, 8) |
| call_arg | callee: (ram, 0x4a6a00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4a9ca0, 8) |
| call_arg | callee: (ram, 0x4a4c20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4a9ca0, 8) |
| call_arg | callee: (ram, 0x4a4d00, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4a9ca0, 8) |
| call_arg | callee: (ram, 0x4a4dc0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4a9ca0, 8) |
| call_arg | callee: (ram, 0x4a4e90, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4a9ca0, 8) |
| call_arg | callee: (ram, 0x4a50e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4a9ca0, 8) |
| call_arg | callee: (ram, 0x4a5010, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4a9ca0, 8) |
| call_arg | callee: (ram, 0x4a4f50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4a9ca0, 8) |
| call_arg | callee: (ram, 0x4a51b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4a9ca0, 8) |
| call_arg | callee: (ram, 0x4a5270, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004a7b00["FUN_004a7b00"]
    FUN_005c0b70_caller["FUN_005c0b70"]
    FUN_005c0b70_caller --> FUN_004a7b00
    FUN_004a9ca0_callee["FUN_004a9ca0"]
    FUN_004a7b00 -->|"call"| FUN_004a9ca0_callee
    FUN_004a6a00_callee["FUN_004a6a00"]
    FUN_004a7b00 -->|"call"| FUN_004a6a00_callee
    FUN_004a9ca0_callee["FUN_004a9ca0"]
    FUN_004a7b00 -->|"call"| FUN_004a9ca0_callee
    FUN_004a4c20_callee["FUN_004a4c20"]
    FUN_004a7b00 -->|"call"| FUN_004a4c20_callee
    FUN_004a9ca0_callee["FUN_004a9ca0"]
    FUN_004a7b00 -->|"call"| FUN_004a9ca0_callee
    FUN_004a4d00_callee["FUN_004a4d00"]
    FUN_004a7b00 -->|"call"| FUN_004a4d00_callee
    FUN_004a9ca0_callee["FUN_004a9ca0"]
    FUN_004a7b00 -->|"call"| FUN_004a9ca0_callee
    FUN_004a4dc0_callee["FUN_004a4dc0"]
    FUN_004a7b00 -->|"call"| FUN_004a4dc0_callee
    FUN_004a9ca0_callee["FUN_004a9ca0"]
    FUN_004a7b00 -->|"call"| FUN_004a9ca0_callee
    FUN_004a4e90_callee["FUN_004a4e90"]
    FUN_004a7b00 -->|"call"| FUN_004a4e90_callee
    FUN_004a9ca0_callee["FUN_004a9ca0"]
    FUN_004a7b00 -->|"call"| FUN_004a9ca0_callee
    FUN_004a50e0_callee["FUN_004a50e0"]
    FUN_004a7b00 -->|"call"| FUN_004a50e0_callee
    FUN_004a9ca0_callee["FUN_004a9ca0"]
    FUN_004a7b00 -->|"call"| FUN_004a9ca0_callee
    FUN_004a5010_callee["FUN_004a5010"]
    FUN_004a7b00 -->|"call"| FUN_004a5010_callee
    FUN_004a9ca0_callee["FUN_004a9ca0"]
    FUN_004a7b00 -->|"call"| FUN_004a9ca0_callee
    FUN_004a4f50_callee["FUN_004a4f50"]
    FUN_004a7b00 -->|"call"| FUN_004a4f50_callee
    FUN_004a9ca0_callee["FUN_004a9ca0"]
    FUN_004a7b00 -->|"call"| FUN_004a9ca0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005c0b70` | `—` | `0x5c0b70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7b71` | No | No |  |
| `FUN_004a6a00` | `—` | `0x4a6a00` | `0x4a7b8c` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7bab` | No | No |  |
| `FUN_004a4c20` | `—` | `0x4a4c20` | `0x4a7bc6` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7be5` | No | No |  |
| `FUN_004a4d00` | `—` | `0x4a4d00` | `0x4a7c00` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7c1f` | No | No |  |
| `FUN_004a4dc0` | `—` | `0x4a4dc0` | `0x4a7c3a` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7c59` | No | No |  |
| `FUN_004a4e90` | `—` | `0x4a4e90` | `0x4a7c74` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7cae` | No | No |  |
| `FUN_004a50e0` | `—` | `0x4a50e0` | `0x4a7cc9` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7ce8` | No | No |  |
| `FUN_004a5010` | `—` | `0x4a5010` | `0x4a7d03` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7d22` | No | No |  |
| `FUN_004a4f50` | `—` | `0x4a4f50` | `0x4a7d3d` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7d5c` | No | No |  |
| `FUN_004a51b0` | `—` | `0x4a51b0` | `0x4a7d77` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7db2` | No | No |  |
| `FUN_004a5270` | `—` | `0x4a5270` | `0x4a7dcd` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7dec` | No | No |  |
| `FUN_004a5450` | `—` | `0x4a5450` | `0x4a7e07` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7e26` | No | No |  |
| `FUN_004a5550` | `—` | `0x4a5550` | `0x4a7e41` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7e60` | No | No |  |
| `FUN_004a5650` | `—` | `0x4a5650` | `0x4a7e7b` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7e9a` | No | No |  |
| `FUN_004a57c0` | `—` | `0x4a57c0` | `0x4a7eb5` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7ed4` | No | No |  |
| `FUN_004a5980` | `—` | `0x4a5980` | `0x4a7eef` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7f0e` | No | No |  |
| `FUN_004a5a10` | `—` | `0x4a5a10` | `0x4a7f29` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7f48` | No | No |  |
| `FUN_004a5b20` | `—` | `0x4a5b20` | `0x4a7f63` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7fc1` | No | No |  |
| `FUN_004a5e20` | `—` | `0x4a5e20` | `0x4a7fdc` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a7ffb` | No | No |  |
| `FUN_004a5da0` | `—` | `0x4a5da0` | `0x4a8016` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a8035` | No | No |  |
| `FUN_004a5cb0` | `—` | `0x4a5cb0` | `0x4a8050` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a806f` | No | No |  |
| `FUN_004a5ea0` | `—` | `0x4a5ea0` | `0x4a808a` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a80c2` | No | No |  |
| `FUN_004a61a0` | `—` | `0x4a61a0` | `0x4a80dd` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a80fc` | No | No |  |
| `FUN_004a60b0` | `—` | `0x4a60b0` | `0x4a8117` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a8136` | No | No |  |
| `FUN_004a5fa0` | `—` | `0x4a5fa0` | `0x4a8151` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a8170` | No | No |  |
| `FUN_004a6220` | `—` | `0x4a6220` | `0x4a818b` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a81d4` | No | No |  |
| `FUN_004a6550` | `—` | `0x4a6550` | `0x4a81ef` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a820e` | No | No |  |
| `FUN_004a6440` | `—` | `0x4a6440` | `0x4a8229` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a8248` | No | No |  |
| `FUN_004a6320` | `—` | `0x4a6320` | `0x4a8263` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a8282` | No | No |  |
| `FUN_004a6630` | `—` | `0x4a6630` | `0x4a829d` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a82d9` | No | No |  |
| `FUN_004a68e0` | `—` | `0x4a68e0` | `0x4a82f4` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a8313` | No | No |  |
| `FUN_004a67d0` | `—` | `0x4a67d0` | `0x4a832a` | No | No |  |
| `FUN_004a9ca0` | `—` | `0x4a9ca0` | `0x4a8349` | No | No |  |
| `FUN_004a6760` | `—` | `0x4a6760` | `0x4a8360` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5c163d` | FUN_005c0b70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004a7b00 | — | READ | Yes | Yes |
