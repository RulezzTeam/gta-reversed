# Function: `FUN_007a0c35`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a0c35` |
| **Signature** | `undefined FUN_007a0c35(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 89 | **Edges:** 148

```mermaid
flowchart TD
    BB0["Block 0\n0x7a0c35\n0x7a0c4f"]
    BB1["Block 1\n0x7a0c55\n0x7a0c55"]
    BB2["Block 2\n0x7a0c55\n0x7a0c55"]
    BB3["Block 3\n0x7a0c57\n0x7a0c5a"]
    BB4["Block 4\n0x7a0c5d\n0x7a0c5d"]
    BB5["Block 5\n0x7a0c5d\n0x7a0c5d"]
    BB6["Block 6\n0x7a0c5f\n0x7a0c67"]
    BB7["Block 7\n0x7a0c6c\n0x7a0c6c"]
    BB8["Block 8\n0x7a0c6c\n0x7a0c6c"]
    BB9["Block 9\n0x7a0c6e\n0x7a0c89"]
    BB10["Block 10\n0x7a0c8b\n0x7a0c8e"]
    BB11["Block 11\n0x7a0c91\n0x7a0c9e"]
    BB12["Block 12\n0x7a0ca0\n0x7a0ca3"]
    BB13["Block 13\n0x7a0ca5\n0x7a0cab"]
    BB14["Block 14\n0x7a0cad\n0x7a0cc2"]
    BB15["Block 15\n0x7a0cc6\n0x7a0cd2"]
    BB16["Block 16\n0x7a0cd4\n0x7a0ce9"]
    BB17["Block 17\n0x7a0cef\n0x7a0cf2"]
    BB18["Block 18\n0x7a0d0c\n0x7a0d17"]
    BB19["Block 19\n0x7a0cf4\n0x7a0d00"]
    BB20["Block 20\n0x7a0d1a\n0x7a0d23"]
    BB21["Block 21\n0x7a0d29\n0x7a0d2d"]
    BB22["Block 22\n0x7a0d33\n0x7a0d3b"]
    BB23["Block 23\n0x7a0d41\n0x7a0d4c"]
    BB24["Block 24\n0x7a0d52\n0x7a0d5c"]
    BB25["Block 25\n0x7a0d5e\n0x7a0d62"]
    BB26["Block 26\n0x7a0d64\n0x7a0d67"]
    BB27["Block 27\n0x7a0d69\n0x7a0d74"]
    BB28["Block 28\n0x7a0d76\n0x7a0d86"]
    BB29["Block 29\n0x7a0d87\n0x7a0d8c"]
    BB30["Block 30\n0x7a0d8e\n0x7a0d92"]
    BB31["Block 31\n0x7a0d94\n0x7a0d9e"]
    BB32["Block 32\n0x7a0da3\n0x7a0db0"]
    BB33["Block 33\n0x7a0db2\n0x7a0dc2"]
    BB34["Block 34\n0x7a0dc4\n0x7a0dd3"]
    BB35["Block 35\n0x7a0dd5\n0x7a0dd5"]
    BB36["Block 36\n0x7a0dd9\n0x7a0df5"]
    BB37["Block 37\n0x7a0dfb\n0x7a0dfb"]
    BB38["Block 38\n0x7a0dff\n0x7a0e28"]
    BB39["Block 39\n0x7a0e2e\n0x7a0e31"]
    BB40["Block 40\n0x7a0e37\n0x7a0e3f"]
    BB41["Block 41\n0x7a0e41\n0x7a0e49"]
    BB42["Block 42\n0x7a0e4c\n0x7a0e53"]
    BB43["Block 43\n0x7a0e55\n0x7a0e5e"]
    BB44["Block 44\n0x7a0e61\n0x7a0e85"]
    BB45["Block 45\n0x7a0e87\n0x7a0e8b"]
    BB46["Block 46\n0x7a0e8d\n0x7a0e95"]
    BB47["Block 47\n0x7a0e97\n0x7a0ea0"]
    BB48["Block 48\n0x7a0ea3\n0x7a0eb7"]
    BB49["Block 49\n0x7a0eb9\n0x7a0ec1"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB5
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB16
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB11
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB36
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB36
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB29
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB45
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB42
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 39 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a0c35 | 0x7a0c4f | 0 | 1 |
| 1 | 0x7a0c55 | 0x7a0c55 | 2 | 2 |
| 2 | 0x7a0c55 | 0x7a0c55 | 1 | 1 |
| 3 | 0x7a0c57 | 0x7a0c5a | 1 | 1 |
| 4 | 0x7a0c5d | 0x7a0c5d | 2 | 2 |
| 5 | 0x7a0c5d | 0x7a0c5d | 1 | 1 |
| 6 | 0x7a0c5f | 0x7a0c67 | 1 | 1 |
| 7 | 0x7a0c6c | 0x7a0c6c | 2 | 2 |
| 8 | 0x7a0c6c | 0x7a0c6c | 1 | 1 |
| 9 | 0x7a0c6e | 0x7a0c89 | 1 | 2 |
| 10 | 0x7a0c8b | 0x7a0c8e | 1 | 1 |
| 11 | 0x7a0c91 | 0x7a0c9e | 2 | 2 |
| 12 | 0x7a0ca0 | 0x7a0ca3 | 1 | 2 |
| 13 | 0x7a0ca5 | 0x7a0cab | 1 | 2 |
| 14 | 0x7a0cad | 0x7a0cc2 | 1 | 1 |
| 15 | 0x7a0cc6 | 0x7a0cd2 | 3 | 2 |
| 16 | 0x7a0cd4 | 0x7a0ce9 | 2 | 2 |
| 17 | 0x7a0cef | 0x7a0cf2 | 2 | 2 |
| 18 | 0x7a0d0c | 0x7a0d17 | 1 | 1 |
| 19 | 0x7a0cf4 | 0x7a0d00 | 1 | 1 |
| 20 | 0x7a0d1a | 0x7a0d23 | 2 | 2 |
| 21 | 0x7a0d29 | 0x7a0d2d | 1 | 2 |
| 22 | 0x7a0d33 | 0x7a0d3b | 1 | 2 |
| 23 | 0x7a0d41 | 0x7a0d4c | 1 | 2 |
| 24 | 0x7a0d52 | 0x7a0d5c | 1 | 2 |
| 25 | 0x7a0d5e | 0x7a0d62 | 1 | 2 |
| 26 | 0x7a0d64 | 0x7a0d67 | 1 | 2 |
| 27 | 0x7a0d69 | 0x7a0d74 | 1 | 2 |
| 28 | 0x7a0d76 | 0x7a0d86 | 1 | 1 |
| 29 | 0x7a0d87 | 0x7a0d8c | 2 | 2 |
| 30 | 0x7a0d8e | 0x7a0d92 | 1 | 2 |
| 31 | 0x7a0d94 | 0x7a0d9e | 2 | 2 |
| 32 | 0x7a0da3 | 0x7a0db0 | 3 | 2 |
| 33 | 0x7a0db2 | 0x7a0dc2 | 1 | 2 |
| 34 | 0x7a0dc4 | 0x7a0dd3 | 1 | 2 |
| 35 | 0x7a0dd5 | 0x7a0dd5 | 2 | 1 |
| 36 | 0x7a0dd9 | 0x7a0df5 | 6 | 2 |
| 37 | 0x7a0dfb | 0x7a0dfb | 1 | 1 |
| 38 | 0x7a0dff | 0x7a0e28 | 2 | 2 |
| 39 | 0x7a0e2e | 0x7a0e31 | 1 | 2 |
| 40 | 0x7a0e37 | 0x7a0e3f | 1 | 2 |
| 41 | 0x7a0e41 | 0x7a0e49 | 1 | 1 |
| 42 | 0x7a0e4c | 0x7a0e53 | 2 | 2 |
| 43 | 0x7a0e55 | 0x7a0e5e | 1 | 1 |
| 44 | 0x7a0e61 | 0x7a0e85 | 2 | 2 |
| 45 | 0x7a0e87 | 0x7a0e8b | 2 | 2 |
| 46 | 0x7a0e8d | 0x7a0e95 | 1 | 2 |
| 47 | 0x7a0e97 | 0x7a0ea0 | 1 | 1 |
| 48 | 0x7a0ea3 | 0x7a0eb7 | 2 | 2 |
| 49 | 0x7a0eb9 | 0x7a0ec1 | 1 | 2 |
| 50 | 0x7a0ec3 | 0x7a0ecd | 1 | 1 |
| 51 | 0x7a0ed0 | 0x7a0ed7 | 3 | 2 |
| 52 | 0x7a0ed9 | 0x7a0ee0 | 3 | 1 |
| 53 | 0x7a0ee2 | 0x7a0ee6 | 2 | 2 |
| 54 | 0x7a0ee8 | 0x7a0ee8 | 1 | 1 |
| 55 | 0x7a0eef | 0x7a0ef4 | 2 | 2 |
| 56 | 0x7a0ef6 | 0x7a0f09 | 1 | 2 |
| 57 | 0x7a0f0b | 0x7a0f13 | 1 | 2 |
| 58 | 0x7a0f15 | 0x7a0f15 | 1 | 1 |
| 59 | 0x7a0f19 | 0x7a0f1f | 4 | 2 |
| 60 | 0x7a0f21 | 0x7a0f26 | 1 | 2 |
| 61 | 0x7a0f28 | 0x7a0f35 | 2 | 2 |
| 62 | 0x7a0f37 | 0x7a0f3a | 2 | 2 |
| 63 | 0x7a10cf | 0x7a10f1 | 2 | 0 |
| 64 | 0x7a0f40 | 0x7a0f43 | 1 | 1 |
| 65 | 0x7a0f45 | 0x7a0f4a | 2 | 2 |
| 66 | 0x7a0f4c | 0x7a0f74 | 1 | 2 |
| 67 | 0x7a0f76 | 0x7a0f83 | 1 | 2 |
| 68 | 0x7a0f85 | 0x7a0f85 | 2 | 1 |
| 69 | 0x7a0f8c | 0x7a0f90 | 3 | 2 |
| 70 | 0x7a0f92 | 0x7a0f96 | 1 | 2 |
| 71 | 0x7a0f98 | 0x7a0fab | 1 | 1 |
| 72 | 0x7a0fae | 0x7a0fb3 | 2 | 2 |
| 73 | 0x7a0fbb | 0x7a0fdd | 2 | 2 |
| 74 | 0x7a0fe2 | 0x7a0feb | 1 | 1 |
| 75 | 0x7a0fee | 0x7a100e | 2 | 2 |
| 76 | 0x7a1010 | 0x7a1015 | 2 | 2 |
| 77 | 0x7a1017 | 0x7a101f | 1 | 2 |
| 78 | 0x7a1021 | 0x7a103c | 2 | 2 |
| 79 | 0x7a103e | 0x7a1041 | 1 | 2 |
| 80 | 0x7a1043 | 0x7a1063 | 1 | 1 |
| 81 | 0x7a1066 | 0x7a1072 | 3 | 2 |
| 82 | 0x7a1074 | 0x7a1086 | 5 | 2 |
| 83 | 0x7a108c | 0x7a10a1 | 6 | 2 |
| 84 | 0x7a10a7 | 0x7a10ac | 2 | 2 |
| 85 | 0x7a10ae | 0x7a10c0 | 2 | 2 |
| 86 | 0x7a10c2 | 0x7a10c5 | 1 | 1 |
| 87 | 0x7a10c7 | 0x7a10cb | 2 | 2 |
| 88 | 0x7a10cd | 0x7a10d6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_50` | local | 41 |
| `aiStack_40` | local | 37 |
| `iStack_14` | local | 40 |
| `iVar1` | local | 1 |
| `iVar4` | local | 16 |
| `in_ECX` | local | 1 |
| `pfVar10` | local | 4 |
| `piStack_18` | local | 31 |
| `piStack_20` | local | 33 |
| `piStack_8` | local | 57 |
| `piVar11` | local | 8 |
| `piVar7` | local | 12 |
| `puStack_24` | local | 39 |
| `puVar2` | local | 1 |
| `puVar9` | local | 6 |
| `uStack_10` | local | 41 |
| `uStack_1c` | local | 37 |
| `uStack_28` | local | 38 |
| `uStack_2c` | local | 32 |
| `uStack_c` | local | 40 |
| `uVar3` | local | 2 |
| `uVar5` | local | 3 |
| `uVar6` | local | 12 |
| `uVar8` | local | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x784ecf, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x789a10, 8) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x784f26, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7899a1, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_007a0c35["FUN_007a0c35"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_007a0c35
    FUN_00784ecf_callee["FUN_00784ecf"]
    FUN_007a0c35 -->|"call"| FUN_00784ecf_callee
    FUN_00789a10_callee["FUN_00789a10"]
    FUN_007a0c35 -->|"call"| FUN_00789a10_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007a0c35 -->|"call"| FUN_00784f26_callee
    FUN_00784f26_callee["FUN_00784f26"]
    FUN_007a0c35 -->|"call"| FUN_00784f26_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a0c35 -->|"call"| FUN_007899a1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00784ecf` | `—` | `0x784ecf` | `0x7a0c78` | No | No |  |
| `FUN_00789a10` | `—` | `0x789a10` | `0x7a0fa6` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a0ff6` | No | No |  |
| `FUN_00784f26` | `—` | `0x784f26` | `0x7a1055` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a10e4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5e02` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
