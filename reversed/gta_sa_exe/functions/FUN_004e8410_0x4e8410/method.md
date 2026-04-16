# Function: `FUN_004e8410`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e8410` |
| **Signature** | `undefined FUN_004e8410(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 78 | **Edges:** 128

```mermaid
flowchart TD
    BB0["Block 0\n0x4e8410\n0x4e8418"]
    BB1["Block 1\n0x4e841a\n0x4e842a"]
    BB2["Block 2\n0x4e842c\n0x4e8433"]
    BB3["Block 3\n0x4e8435\n0x4e8435"]
    BB4["Block 4\n0x4e8437\n0x4e8441"]
    BB5["Block 5\n0x4e8443\n0x4e8464"]
    BB6["Block 6\n0x4e8466\n0x4e8466"]
    BB7["Block 7\n0x4e846d\n0x4e8490"]
    BB8["Block 8\n0x4e8492\n0x4e84ab"]
    BB9["Block 9\n0x4e84ad\n0x4e84af"]
    BB10["Block 10\n0x4e84b1\n0x4e84d9"]
    BB11["Block 11\n0x4e84de\n0x4e8501"]
    BB12["Block 12\n0x4e8503\n0x4e851c"]
    BB13["Block 13\n0x4e851e\n0x4e8544"]
    BB14["Block 14\n0x4e854b\n0x4e856e"]
    BB15["Block 15\n0x4e8570\n0x4e8589"]
    BB16["Block 16\n0x4e858b\n0x4e85b1"]
    BB17["Block 17\n0x4e85b6\n0x4e85d9"]
    BB18["Block 18\n0x4e85db\n0x4e85f4"]
    BB19["Block 19\n0x4e85f6\n0x4e861c"]
    BB20["Block 20\n0x4e8623\n0x4e8646"]
    BB21["Block 21\n0x4e8648\n0x4e8661"]
    BB22["Block 22\n0x4e8663\n0x4e8689"]
    BB23["Block 23\n0x4e8690\n0x4e86b3"]
    BB24["Block 24\n0x4e86b5\n0x4e86ce"]
    BB25["Block 25\n0x4e86d0\n0x4e86f6"]
    BB26["Block 26\n0x4e86fd\n0x4e8720"]
    BB27["Block 27\n0x4e8722\n0x4e873b"]
    BB28["Block 28\n0x4e873d\n0x4e8763"]
    BB29["Block 29\n0x4e876a\n0x4e878d"]
    BB30["Block 30\n0x4e878f\n0x4e87a8"]
    BB31["Block 31\n0x4e87aa\n0x4e87d0"]
    BB32["Block 32\n0x4e87d7\n0x4e87fa"]
    BB33["Block 33\n0x4e87fc\n0x4e8815"]
    BB34["Block 34\n0x4e8817\n0x4e883d"]
    BB35["Block 35\n0x4e8844\n0x4e8867"]
    BB36["Block 36\n0x4e8869\n0x4e8882"]
    BB37["Block 37\n0x4e8884\n0x4e88aa"]
    BB38["Block 38\n0x4e88b1\n0x4e88d4"]
    BB39["Block 39\n0x4e88d6\n0x4e88ef"]
    BB40["Block 40\n0x4e88f1\n0x4e8917"]
    BB41["Block 41\n0x4e891e\n0x4e8941"]
    BB42["Block 42\n0x4e8943\n0x4e895c"]
    BB43["Block 43\n0x4e895e\n0x4e8984"]
    BB44["Block 44\n0x4e898b\n0x4e89ae"]
    BB45["Block 45\n0x4e89b0\n0x4e89c9"]
    BB46["Block 46\n0x4e89cb\n0x4e89f1"]
    BB47["Block 47\n0x4e89f8\n0x4e8a1b"]
    BB48["Block 48\n0x4e8a1d\n0x4e8a36"]
    BB49["Block 49\n0x4e8a38\n0x4e8a5e"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB14
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB23
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB35
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 28 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e8410 | 0x4e8418 | 0 | 2 |
| 1 | 0x4e841a | 0x4e842a | 1 | 2 |
| 2 | 0x4e842c | 0x4e8433 | 1 | 2 |
| 3 | 0x4e8435 | 0x4e8435 | 1 | 1 |
| 4 | 0x4e8437 | 0x4e8441 | 2 | 1 |
| 5 | 0x4e8443 | 0x4e8464 | 2 | 2 |
| 6 | 0x4e8466 | 0x4e8466 | 1 | 1 |
| 7 | 0x4e846d | 0x4e8490 | 3 | 2 |
| 8 | 0x4e8492 | 0x4e84ab | 1 | 2 |
| 9 | 0x4e84ad | 0x4e84af | 1 | 2 |
| 10 | 0x4e84b1 | 0x4e84d9 | 2 | 1 |
| 11 | 0x4e84de | 0x4e8501 | 3 | 2 |
| 12 | 0x4e8503 | 0x4e851c | 1 | 2 |
| 13 | 0x4e851e | 0x4e8544 | 1 | 1 |
| 14 | 0x4e854b | 0x4e856e | 3 | 2 |
| 15 | 0x4e8570 | 0x4e8589 | 1 | 2 |
| 16 | 0x4e858b | 0x4e85b1 | 1 | 1 |
| 17 | 0x4e85b6 | 0x4e85d9 | 3 | 2 |
| 18 | 0x4e85db | 0x4e85f4 | 1 | 2 |
| 19 | 0x4e85f6 | 0x4e861c | 1 | 1 |
| 20 | 0x4e8623 | 0x4e8646 | 3 | 2 |
| 21 | 0x4e8648 | 0x4e8661 | 1 | 2 |
| 22 | 0x4e8663 | 0x4e8689 | 1 | 1 |
| 23 | 0x4e8690 | 0x4e86b3 | 3 | 2 |
| 24 | 0x4e86b5 | 0x4e86ce | 1 | 2 |
| 25 | 0x4e86d0 | 0x4e86f6 | 1 | 1 |
| 26 | 0x4e86fd | 0x4e8720 | 3 | 2 |
| 27 | 0x4e8722 | 0x4e873b | 1 | 2 |
| 28 | 0x4e873d | 0x4e8763 | 1 | 1 |
| 29 | 0x4e876a | 0x4e878d | 3 | 2 |
| 30 | 0x4e878f | 0x4e87a8 | 1 | 2 |
| 31 | 0x4e87aa | 0x4e87d0 | 1 | 1 |
| 32 | 0x4e87d7 | 0x4e87fa | 3 | 2 |
| 33 | 0x4e87fc | 0x4e8815 | 1 | 2 |
| 34 | 0x4e8817 | 0x4e883d | 1 | 1 |
| 35 | 0x4e8844 | 0x4e8867 | 3 | 2 |
| 36 | 0x4e8869 | 0x4e8882 | 1 | 2 |
| 37 | 0x4e8884 | 0x4e88aa | 1 | 1 |
| 38 | 0x4e88b1 | 0x4e88d4 | 3 | 2 |
| 39 | 0x4e88d6 | 0x4e88ef | 1 | 2 |
| 40 | 0x4e88f1 | 0x4e8917 | 1 | 1 |
| 41 | 0x4e891e | 0x4e8941 | 3 | 2 |
| 42 | 0x4e8943 | 0x4e895c | 1 | 2 |
| 43 | 0x4e895e | 0x4e8984 | 1 | 1 |
| 44 | 0x4e898b | 0x4e89ae | 3 | 2 |
| 45 | 0x4e89b0 | 0x4e89c9 | 1 | 2 |
| 46 | 0x4e89cb | 0x4e89f1 | 1 | 1 |
| 47 | 0x4e89f8 | 0x4e8a1b | 3 | 2 |
| 48 | 0x4e8a1d | 0x4e8a36 | 1 | 2 |
| 49 | 0x4e8a38 | 0x4e8a5e | 1 | 1 |
| 50 | 0x4e8a65 | 0x4e8a88 | 3 | 2 |
| 51 | 0x4e8a8a | 0x4e8aa3 | 1 | 2 |
| 52 | 0x4e8aa5 | 0x4e8acb | 1 | 1 |
| 53 | 0x4e8ad2 | 0x4e8af5 | 3 | 2 |
| 54 | 0x4e8af7 | 0x4e8b10 | 1 | 2 |
| 55 | 0x4e8b12 | 0x4e8b38 | 1 | 1 |
| 56 | 0x4e8b3f | 0x4e8b62 | 3 | 2 |
| 57 | 0x4e8b64 | 0x4e8b7d | 1 | 2 |
| 58 | 0x4e8b7f | 0x4e8ba5 | 1 | 1 |
| 59 | 0x4e8bac | 0x4e8bcf | 3 | 2 |
| 60 | 0x4e8bd1 | 0x4e8bea | 1 | 2 |
| 61 | 0x4e8bec | 0x4e8c12 | 1 | 1 |
| 62 | 0x4e8c19 | 0x4e8c3c | 3 | 2 |
| 63 | 0x4e8c3e | 0x4e8c57 | 1 | 2 |
| 64 | 0x4e8c59 | 0x4e8c7f | 1 | 1 |
| 65 | 0x4e8c86 | 0x4e8ca9 | 3 | 2 |
| 66 | 0x4e8cab | 0x4e8cc4 | 1 | 2 |
| 67 | 0x4e8cc6 | 0x4e8cec | 1 | 1 |
| 68 | 0x4e8cf3 | 0x4e8d16 | 3 | 2 |
| 69 | 0x4e8d18 | 0x4e8d31 | 1 | 2 |
| 70 | 0x4e8d33 | 0x4e8d59 | 1 | 1 |
| 71 | 0x4e8d60 | 0x4e8d83 | 3 | 2 |
| 72 | 0x4e8d85 | 0x4e8d9e | 1 | 2 |
| 73 | 0x4e8da0 | 0x4e8dc6 | 1 | 1 |
| 74 | 0x4e8dcd | 0x4e8df0 | 3 | 2 |
| 75 | 0x4e8df2 | 0x4e8e0b | 1 | 2 |
| 76 | 0x4e8e0d | 0x4e8e33 | 1 | 1 |
| 77 | 0x4e8e3a | 0x4e8e3b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `fVar3` | local | 23 |
| `iVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x558e40, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_004e8410["FUN_004e8410"]
    FUN_004eb9a0_caller["FUN_004eb9a0"]
    FUN_004eb9a0_caller --> FUN_004e8410
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8410 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8410 -->|"call"| FUN_00558e40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004e8410 -->|"call"| FUN_00821b40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8410 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8410 -->|"call"| FUN_00558e40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004e8410 -->|"call"| FUN_00821b40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8410 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8410 -->|"call"| FUN_00558e40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004e8410 -->|"call"| FUN_00821b40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8410 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8410 -->|"call"| FUN_00558e40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004e8410 -->|"call"| FUN_00821b40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8410 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8410 -->|"call"| FUN_00558e40_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_004e8410 -->|"call"| FUN_00821b40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8410 -->|"call"| FUN_00558e40_callee
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_004e8410 -->|"call"| FUN_00558e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004eb9a0` | `—` | `0x4eb9a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8472` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8497` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e849f` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e84e3` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8508` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e8510` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8550` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8575` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e857d` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e85bb` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e85e0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e85e8` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8628` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e864d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e8655` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8695` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e86ba` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e86c2` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8702` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8727` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e872f` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e876f` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8794` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e879c` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e87dc` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8801` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e8809` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8849` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e886e` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e8876` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e88b6` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e88db` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e88e3` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8923` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8948` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e8950` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8990` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e89b5` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e89bd` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e89fd` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8a22` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e8a2a` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8a6a` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8a8f` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e8a97` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8ad7` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8afc` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e8b04` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8b44` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8b69` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e8b71` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8bb1` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8bd6` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e8bde` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8c1e` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8c43` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e8c4b` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8c8b` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8cb0` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e8cb8` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8cf8` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8d1d` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e8d25` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8d65` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8d8a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e8d92` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8dd2` | No | No |  |
| `FUN_00558e40` | `—` | `0x558e40` | `0x4e8df7` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x4e8dff` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4eb9ed` | FUN_004eb9a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
