# Function: `FUN_0079e96a`

| Property | Value |
| -------- | ----- |
| **Address** | `0x79e96a` |
| **Signature** | `undefined FUN_0079e96a(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 104 | **Edges:** 142

```mermaid
flowchart TD
    BB0["Block 0\n0x79e96a\n0x79e988"]
    BB1["Block 1\n0x79e98a\n0x79edb2"]
    BB2["Block 2\n0x79e992\n0x79e9be"]
    BB3["Block 3\n0x79e9c7\n0x79e9f1"]
    BB4["Block 4\n0x79e9f3\n0x79e9f7"]
    BB5["Block 5\n0x79e9f9\n0x79ea04"]
    BB6["Block 6\n0x79ea06\n0x79ea06"]
    BB7["Block 7\n0x79ea0d\n0x79ea0f"]
    BB8["Block 8\n0x79ea11\n0x79ea11"]
    BB9["Block 9\n0x79ea13\n0x79ea3d"]
    BB10["Block 10\n0x79ea3f\n0x79ea42"]
    BB11["Block 11\n0x79ea44\n0x79ea4d"]
    BB12["Block 12\n0x79ea4f\n0x79ea4f"]
    BB13["Block 13\n0x79ea52\n0x79ea57"]
    BB14["Block 14\n0x79ea5d\n0x79ea6e"]
    BB15["Block 15\n0x79ea71\n0x79ea83"]
    BB16["Block 16\n0x79eca4\n0x79edb2"]
    BB17["Block 17\n0x79ea89\n0x79ea8d"]
    BB18["Block 18\n0x79ea93\n0x79ea97"]
    BB19["Block 19\n0x79eca4\n0x79edb2"]
    BB20["Block 20\n0x79ea9d\n0x79eaa5"]
    BB21["Block 21\n0x79eca4\n0x79edb2"]
    BB22["Block 22\n0x79eaab\n0x79eab2"]
    BB23["Block 23\n0x79eca4\n0x79edb2"]
    BB24["Block 24\n0x79eab8\n0x79eabc"]
    BB25["Block 25\n0x79eca4\n0x79edb2"]
    BB26["Block 26\n0x79eac2\n0x79eaca"]
    BB27["Block 27\n0x79eacc\n0x79ead3"]
    BB28["Block 28\n0x79eca4\n0x79edb2"]
    BB29["Block 29\n0x79ead9\n0x79eae7"]
    BB30["Block 30\n0x79eaed\n0x79eaf6"]
    BB31["Block 31\n0x79eafc\n0x79eb05"]
    BB32["Block 32\n0x79eb0b\n0x79eb0f"]
    BB33["Block 33\n0x79eb1a\n0x79eb1e"]
    BB34["Block 34\n0x79eca4\n0x79edb2"]
    BB35["Block 35\n0x79eb24\n0x79eb2a"]
    BB36["Block 36\n0x79eb2c\n0x79eb35"]
    BB37["Block 37\n0x79eb37\n0x79eb40"]
    BB38["Block 38\n0x79eb42\n0x79eb44"]
    BB39["Block 39\n0x79eb4a\n0x79eb52"]
    BB40["Block 40\n0x79eb57\n0x79eb5b"]
    BB41["Block 41\n0x79eb7d\n0x79eb83"]
    BB42["Block 42\n0x79eca4\n0x79edb2"]
    BB43["Block 43\n0x79eb89\n0x79eb98"]
    BB44["Block 44\n0x79eca4\n0x79edb2"]
    BB45["Block 45\n0x79eb9e\n0x79ebb6"]
    BB46["Block 46\n0x79eca4\n0x79edb2"]
    BB47["Block 47\n0x79ebbc\n0x79ebc2"]
    BB48["Block 48\n0x79eca4\n0x79edb2"]
    BB49["Block 49\n0x79ebc8\n0x79ebe0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB9
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB40
    BB18 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB22
    BB22 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch true"| BB32
    BB33 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB39
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB45
    BB45 -->|"branch false"| BB47
    BB47 -->|"branch false"| BB49
    MORE["... 54 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x79e96a | 0x79e988 | 0 | 2 |
| 1 | 0x79e98a | 0x79edb2 | 1 | 0 |
| 2 | 0x79e992 | 0x79e9be | 1 | 2 |
| 3 | 0x79e9c7 | 0x79e9f1 | 2 | 2 |
| 4 | 0x79e9f3 | 0x79e9f7 | 1 | 2 |
| 5 | 0x79e9f9 | 0x79ea04 | 2 | 2 |
| 6 | 0x79ea06 | 0x79ea06 | 1 | 1 |
| 7 | 0x79ea0d | 0x79ea0f | 2 | 2 |
| 8 | 0x79ea11 | 0x79ea11 | 1 | 1 |
| 9 | 0x79ea13 | 0x79ea3d | 2 | 2 |
| 10 | 0x79ea3f | 0x79ea42 | 1 | 2 |
| 11 | 0x79ea44 | 0x79ea4d | 2 | 2 |
| 12 | 0x79ea4f | 0x79ea4f | 1 | 1 |
| 13 | 0x79ea52 | 0x79ea57 | 2 | 2 |
| 14 | 0x79ea5d | 0x79ea6e | 2 | 1 |
| 15 | 0x79ea71 | 0x79ea83 | 2 | 2 |
| 16 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 17 | 0x79ea89 | 0x79ea8d | 1 | 2 |
| 18 | 0x79ea93 | 0x79ea97 | 1 | 2 |
| 19 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 20 | 0x79ea9d | 0x79eaa5 | 1 | 2 |
| 21 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 22 | 0x79eaab | 0x79eab2 | 1 | 2 |
| 23 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 24 | 0x79eab8 | 0x79eabc | 1 | 2 |
| 25 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 26 | 0x79eac2 | 0x79eaca | 1 | 2 |
| 27 | 0x79eacc | 0x79ead3 | 1 | 2 |
| 28 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 29 | 0x79ead9 | 0x79eae7 | 1 | 2 |
| 30 | 0x79eaed | 0x79eaf6 | 1 | 2 |
| 31 | 0x79eafc | 0x79eb05 | 1 | 2 |
| 32 | 0x79eb0b | 0x79eb0f | 1 | 2 |
| 33 | 0x79eb1a | 0x79eb1e | 1 | 2 |
| 34 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 35 | 0x79eb24 | 0x79eb2a | 1 | 2 |
| 36 | 0x79eb2c | 0x79eb35 | 1 | 2 |
| 37 | 0x79eb37 | 0x79eb40 | 1 | 2 |
| 38 | 0x79eb42 | 0x79eb44 | 1 | 2 |
| 39 | 0x79eb4a | 0x79eb52 | 4 | 1 |
| 40 | 0x79eb57 | 0x79eb5b | 1 | 2 |
| 41 | 0x79eb7d | 0x79eb83 | 1 | 2 |
| 42 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 43 | 0x79eb89 | 0x79eb98 | 1 | 2 |
| 44 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 45 | 0x79eb9e | 0x79ebb6 | 1 | 2 |
| 46 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 47 | 0x79ebbc | 0x79ebc2 | 1 | 2 |
| 48 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 49 | 0x79ebc8 | 0x79ebe0 | 1 | 2 |
| 50 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 51 | 0x79ebe6 | 0x79ebf4 | 1 | 2 |
| 52 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 53 | 0x79ebfa | 0x79ebfd | 1 | 1 |
| 54 | 0x79eb5d | 0x79eb6c | 1 | 2 |
| 55 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 56 | 0x79eb72 | 0x79eb78 | 1 | 1 |
| 57 | 0x79ebff | 0x79ec0c | 2 | 2 |
| 58 | 0x79ec0e | 0x79ec17 | 1 | 2 |
| 59 | 0x79ec19 | 0x79ec22 | 1 | 2 |
| 60 | 0x79ec24 | 0x79ec28 | 1 | 2 |
| 61 | 0x79ec2a | 0x79ec2a | 8 | 1 |
| 62 | 0x79ec2e | 0x79ec2e | 2 | 2 |
| 63 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 64 | 0x79ec30 | 0x79ec37 | 1 | 2 |
| 65 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 66 | 0x79ec39 | 0x79ec42 | 1 | 2 |
| 67 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 68 | 0x79ec44 | 0x79ec46 | 1 | 2 |
| 69 | 0x79eca4 | 0x79edb2 | 1 | 0 |
| 70 | 0x79ec48 | 0x79ec50 | 4 | 2 |
| 71 | 0x79ec52 | 0x79ec55 | 1 | 2 |
| 72 | 0x79ec57 | 0x79ec66 | 2 | 2 |
| 73 | 0x79eca4 | 0x79edb2 | 2 | 0 |
| 74 | 0x79ec68 | 0x79ec6f | 1 | 2 |
| 75 | 0x79ec75 | 0x79ec7c | 1 | 2 |
| 76 | 0x79ec7e | 0x79ec8b | 2 | 2 |
| 77 | 0x79ec8d | 0x79ec97 | 2 | 2 |
| 78 | 0x79ecac | 0x79ecac | 1 | 1 |
| 79 | 0x79ec99 | 0x79eca2 | 1 | 1 |
| 80 | 0x79ecae | 0x79ecb0 | 2 | 2 |
| 81 | 0x79ecbc | 0x79ecce | 1 | 2 |
| 82 | 0x79ecd9 | 0x79ecdb | 1 | 1 |
| 83 | 0x79ecd0 | 0x79ecd7 | 1 | 1 |
| 84 | 0x79ece0 | 0x79eceb | 2 | 2 |
| 85 | 0x79ecfb | 0x79ed0b | 1 | 2 |
| 86 | 0x79ed1b | 0x79ed32 | 1 | 1 |
| 87 | 0x79ed35 | 0x79ed35 | 2 | 2 |
| 88 | 0x79ed35 | 0x79ed35 | 1 | 1 |
| 89 | 0x79ed37 | 0x79ed39 | 1 | 1 |
| 90 | 0x79ed3c | 0x79ed3c | 2 | 2 |
| 91 | 0x79ed3c | 0x79ed3c | 1 | 1 |
| 92 | 0x79ed3e | 0x79ed4b | 1 | 1 |
| 93 | 0x79ed4e | 0x79ed6d | 2 | 2 |
| 94 | 0x79ed6f | 0x79ed78 | 1 | 1 |
| 95 | 0x79ed7c | 0x79ed82 | 2 | 2 |
| 96 | 0x79ed84 | 0x79ed94 | 1 | 2 |
| 97 | 0x79ed96 | 0x79ed9d | 1 | 1 |
| 98 | 0x79eda0 | 0x79eda5 | 2 | 1 |
| 99 | 0x79ed0d | 0x79ed16 | 1 | 1 |
| 100 | 0x79eced | 0x79ecf6 | 1 | 1 |
| 101 | 0x79ecb2 | 0x79ecb7 | 1 | 1 |
| 102 | 0x79e9c0 | 0x79e9c2 | 2 | 1 |
| 103 | 0x79edad | 0x79edb2 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_44` | local | 14 |
| `bVar10` | local | 3 |
| `iStack_14` | local | 20 |
| `iStack_20` | local | 9 |
| `iStack_8` | local | 13 |
| `iVar1` | local | 13 |
| `iVar3` | local | 1 |
| `iVar4` | local | 11 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piStack_c` | local | 23 |
| `piVar5` | local | 12 |
| `piVar6` | local | 6 |
| `puVar8` | local | 7 |
| `puVar9` | local | 6 |
| `pvVar2` | local | 1 |
| `uStack_10` | local | 12 |
| `uStack_18` | local | 17 |
| `uStack_1c` | local | 14 |
| `uStack_48` | local | 14 |
| `uVar11` | local | 3 |
| `uVar12` | local | 3 |
| `uVar7` | local | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ad316, 8) |
| call_arg | callee: (ram, 0x7ad316, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x82119a, 8) |
| call_arg | callee: (ram, 0x7851ab, 8) |
| call_arg | callee: (ram, 0x785202, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| call_arg | callee: (ram, 0x7854e4, 8) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100005fa, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x784bd1, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0079e96a["FUN_0079e96a"]
    FUN_007a59a1_caller["FUN_007a59a1"]
    FUN_007a59a1_caller --> FUN_0079e96a
    FUN_007ad316_callee["FUN_007ad316"]
    FUN_0079e96a -->|"call"| FUN_007ad316_callee
    FUN_007ad316_callee["FUN_007ad316"]
    FUN_0079e96a -->|"call"| FUN_007ad316_callee
    operator_new_callee["operator_new"]
    FUN_0079e96a -->|"call"| operator_new_callee
    FUN_007851ab_callee["FUN_007851ab"]
    FUN_0079e96a -->|"call"| FUN_007851ab_callee
    FUN_00785202_callee["FUN_00785202"]
    FUN_0079e96a -->|"call"| FUN_00785202_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0079e96a -->|"call"| FUN_00784bd1_callee
    FUN_007854e4_callee["FUN_007854e4"]
    FUN_0079e96a -->|"call"| FUN_007854e4_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0079e96a -->|"call"| FUN_00784bd1_callee
    FUN_00784bd1_callee["FUN_00784bd1"]
    FUN_0079e96a -->|"call"| FUN_00784bd1_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007a59a1` | `—` | `0x7a59a1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ad316` | `—` | `0x7ad316` | `0x79e9ea` | No | No |  |
| `FUN_007ad316` | `—` | `0x7ad316` | `0x79ea36` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x79ec8f` | No | No |  |
| `FUN_007851ab` | `—` | `0x7851ab` | `0x79ec9b` | No | No |  |
| `FUN_00785202` | `—` | `0x785202` | `0x79ece0` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x79ecef` | No | No |  |
| `FUN_007854e4` | `—` | `0x7854e4` | `0x79ed01` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x79ed11` | No | No |  |
| `FUN_00784bd1` | `—` | `0x784bd1` | `0x79ed98` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7a5c5d` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7a5c6d` | FUN_007a59a1 | — | UNCONDITIONAL_CALL | Yes | Yes |
