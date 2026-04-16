# Function: `FUN_0040b700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40b700` |
| **Signature** | `undefined FUN_0040b700(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x40b700\n0x40b71e"]
    BB1["Block 1\n0x40b73d\n0x40b751"]
    BB2["Block 2\n0x40b753\n0x40b75d"]
    BB3["Block 3\n0x40b720\n0x40b73b"]
    BB4["Block 4\n0x40b760\n0x40b773"]
    BB5["Block 5\n0x40b792\n0x40b7a6"]
    BB6["Block 6\n0x40b7a8\n0x40b7b2"]
    BB7["Block 7\n0x40b775\n0x40b790"]
    BB8["Block 8\n0x40b7b5\n0x40b7c8"]
    BB9["Block 9\n0x40b7f3\n0x40b811"]
    BB10["Block 10\n0x40b813\n0x40b81a"]
    BB11["Block 11\n0x40b81c\n0x40b826"]
    BB12["Block 12\n0x40b7ca\n0x40b7f1"]
    BB13["Block 13\n0x40b829\n0x40b83c"]
    BB14["Block 14\n0x40b886\n0x40b895"]
    BB15["Block 15\n0x40b83e\n0x40b85e"]
    BB16["Block 16\n0x40b860\n0x40b867"]
    BB17["Block 17\n0x40b877\n0x40b884"]
    BB18["Block 18\n0x40b869\n0x40b875"]
    BB19["Block 19\n0x40b89d\n0x40b8b3"]
    BB20["Block 20\n0x40b8b5\n0x40b8bd"]
    BB21["Block 21\n0x40b8c6\n0x40b8cd"]
    BB22["Block 22\n0x40b8cf\n0x40b8d4"]
    BB23["Block 23\n0x40b8da\n0x40b8e3"]
    BB24["Block 24\n0x40b8d6\n0x40b8d8"]
    BB25["Block 25\n0x40b8bf\n0x40b8c4"]
    BB26["Block 26\n0x40b8e5\n0x40b8f4"]
    BB27["Block 27\n0x40b900\n0x40b907"]
    BB28["Block 28\n0x40b91e\n0x40b947"]
    BB29["Block 29\n0x40b949\n0x40b950"]
    BB30["Block 30\n0x40b966\n0x40b969"]
    BB31["Block 31\n0x40b96b\n0x40b971"]
    BB32["Block 32\n0x40b952\n0x40b956"]
    BB33["Block 33\n0x40b958\n0x40b964"]
    BB34["Block 34\n0x40b909\n0x40b91c"]
    BB35["Block 35\n0x40b974\n0x40b984"]
    BB36["Block 36\n0x40b98b\n0x40b994"]
    BB37["Block 37\n0x40b9c2\n0x40b9c2"]
    BB38["Block 38\n0x40b996\n0x40b9a6"]
    BB39["Block 39\n0x40b9a8\n0x40b9af"]
    BB40["Block 40\n0x40b9b1\n0x40b9c0"]
    BB41["Block 41\n0x40b9c8\n0x40b9cf"]
    BB42["Block 42\n0x40b9d1\n0x40ba1e"]
    BB43["Block 43\n0x40ba1f\n0x40ba26"]
    BB44["Block 44\n0x40ba28\n0x40ba5f"]
    BB45["Block 45\n0x40ba66\n0x40ba6d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB19
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB36
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB34
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB35
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB27
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB41
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40b700 | 0x40b71e | 0 | 2 |
| 1 | 0x40b73d | 0x40b751 | 1 | 2 |
| 2 | 0x40b753 | 0x40b75d | 1 | 1 |
| 3 | 0x40b720 | 0x40b73b | 1 | 1 |
| 4 | 0x40b760 | 0x40b773 | 3 | 2 |
| 5 | 0x40b792 | 0x40b7a6 | 1 | 2 |
| 6 | 0x40b7a8 | 0x40b7b2 | 1 | 1 |
| 7 | 0x40b775 | 0x40b790 | 1 | 1 |
| 8 | 0x40b7b5 | 0x40b7c8 | 3 | 2 |
| 9 | 0x40b7f3 | 0x40b811 | 1 | 2 |
| 10 | 0x40b813 | 0x40b81a | 1 | 2 |
| 11 | 0x40b81c | 0x40b826 | 1 | 1 |
| 12 | 0x40b7ca | 0x40b7f1 | 1 | 1 |
| 13 | 0x40b829 | 0x40b83c | 4 | 2 |
| 14 | 0x40b886 | 0x40b895 | 1 | 1 |
| 15 | 0x40b83e | 0x40b85e | 1 | 2 |
| 16 | 0x40b860 | 0x40b867 | 1 | 2 |
| 17 | 0x40b877 | 0x40b884 | 2 | 1 |
| 18 | 0x40b869 | 0x40b875 | 1 | 1 |
| 19 | 0x40b89d | 0x40b8b3 | 3 | 2 |
| 20 | 0x40b8b5 | 0x40b8bd | 1 | 2 |
| 21 | 0x40b8c6 | 0x40b8cd | 1 | 2 |
| 22 | 0x40b8cf | 0x40b8d4 | 1 | 2 |
| 23 | 0x40b8da | 0x40b8e3 | 1 | 1 |
| 24 | 0x40b8d6 | 0x40b8d8 | 1 | 1 |
| 25 | 0x40b8bf | 0x40b8c4 | 1 | 1 |
| 26 | 0x40b8e5 | 0x40b8f4 | 5 | 2 |
| 27 | 0x40b900 | 0x40b907 | 2 | 2 |
| 28 | 0x40b91e | 0x40b947 | 1 | 2 |
| 29 | 0x40b949 | 0x40b950 | 1 | 2 |
| 30 | 0x40b966 | 0x40b969 | 1 | 2 |
| 31 | 0x40b96b | 0x40b971 | 1 | 1 |
| 32 | 0x40b952 | 0x40b956 | 1 | 2 |
| 33 | 0x40b958 | 0x40b964 | 1 | 1 |
| 34 | 0x40b909 | 0x40b91c | 1 | 1 |
| 35 | 0x40b974 | 0x40b984 | 6 | 2 |
| 36 | 0x40b98b | 0x40b994 | 2 | 2 |
| 37 | 0x40b9c2 | 0x40b9c2 | 1 | 1 |
| 38 | 0x40b996 | 0x40b9a6 | 1 | 2 |
| 39 | 0x40b9a8 | 0x40b9af | 1 | 2 |
| 40 | 0x40b9b1 | 0x40b9c0 | 1 | 1 |
| 41 | 0x40b9c8 | 0x40b9cf | 4 | 2 |
| 42 | 0x40b9d1 | 0x40ba1e | 1 | 0 |
| 43 | 0x40ba1f | 0x40ba26 | 1 | 2 |
| 44 | 0x40ba28 | 0x40ba5f | 1 | 1 |
| 45 | 0x40ba66 | 0x40ba6d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 3 |
| `iVar3` | local | 8 |
| `iVar4` | local | 2 |
| `iVar5` | local | 3 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a150, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x561f40, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x561f60, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x561f80, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x561fa0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x56e230, 8) |
| call_arg | callee: (ram, 0x561fa0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |
| call_arg | callee: (ram, 0x409c10, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0040b700["FUN_0040b700"]
    FUN_0040e670_caller["FUN_0040e670"]
    FUN_0040e670_caller --> FUN_0040b700
    thunk_FUN_0156c100_callee["thunk_FUN_0156c100"]
    FUN_0040b700 -->|"call"| thunk_FUN_0156c100_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0040b700 -->|"call"| FUN_0056e230_callee
    FUN_00561f40_callee["FUN_00561f40"]
    FUN_0040b700 -->|"call"| FUN_00561f40_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040b700 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040b700 -->|"call"| FUN_004087e0_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040b700 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040b700 -->|"call"| FUN_00409c10_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0040b700 -->|"call"| FUN_0056e230_callee
    FUN_00561f60_callee["FUN_00561f60"]
    FUN_0040b700 -->|"call"| FUN_00561f60_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040b700 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040b700 -->|"call"| FUN_004087e0_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040b700 -->|"call"| FUN_00409c10_callee
    FUN_00409c10_callee["FUN_00409c10"]
    FUN_0040b700 -->|"call"| FUN_00409c10_callee
    FUN_0056e230_callee["FUN_0056e230"]
    FUN_0040b700 -->|"call"| FUN_0056e230_callee
    FUN_00561f80_callee["FUN_00561f80"]
    FUN_0040b700 -->|"call"| FUN_00561f80_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040b700 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040b700 -->|"call"| FUN_004087e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040e670` | `—` | `0x40e670` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0156c100` | `—` | `0x40a150` | `0x40b706` | No | Yes | FUN_0156c100 |
| `FUN_0056e230` | `—` | `0x56e230` | `0x40b70d` | No | No |  |
| `FUN_00561f40` | `—` | `0x561f40` | `0x40b717` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40b727` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40b733` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40b742` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40b758` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x40b762` | No | No |  |
| `FUN_00561f60` | `—` | `0x561f60` | `0x40b76c` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40b77c` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40b788` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40b797` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40b7ad` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x40b7b7` | No | No |  |
| `FUN_00561f80` | `—` | `0x561f80` | `0x40b7c1` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40b7d1` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40b7dd` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40b7e9` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40b7f8` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40b802` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40b821` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x40b82b` | No | No |  |
| `FUN_00561fa0` | `—` | `0x561fa0` | `0x40b835` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40b845` | No | No |  |
| `FUN_0056e230` | `—` | `0x56e230` | `0x40b84c` | No | No |  |
| `FUN_00561fa0` | `—` | `0x561fa0` | `0x40b856` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40b870` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40b87c` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40b88b` | No | No |  |
| `FUN_00409c10` | `—` | `0x409c10` | `0x40b895` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40b914` | No | No |  |
| `thunk_FUN_015674c0` | `—` | `0x407480` | `0x40b95f` | No | Yes | FUN_015674c0 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40b96c` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40b99b` | No | No |  |
| `thunk_FUN_01563b30` | `—` | `0x40b4f0` | `0x40b9b1` | No | Yes | FUN_01563b30 |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40b9db` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40b9ea` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40b9f9` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40ba08` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40ba30` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40ba3d` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40ba4a` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40ba57` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40e7e1` | FUN_0040e670 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba6718` | — | FUN_0040b700 | — | READ | Yes | Yes |
