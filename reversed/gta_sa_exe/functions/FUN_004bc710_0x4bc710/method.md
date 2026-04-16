# Function: `FUN_004bc710`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4bc710` |
| **Signature** | `undefined FUN_004bc710(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 62 | **Edges:** 90

```mermaid
flowchart TD
    BB0["Block 0\n0x4bc710\n0x4bc736"]
    BB1["Block 1\n0x4bcb3d\n0x4bcb4f"]
    BB2["Block 2\n0x4bc73c\n0x4bc745"]
    BB3["Block 3\n0x4bc8d8\n0x4bc8ef"]
    BB4["Block 4\n0x4bca16\n0x4bca1f"]
    BB5["Block 5\n0x4bcb3d\n0x4bcb4f"]
    BB6["Block 6\n0x4bca25\n0x4bca33"]
    BB7["Block 7\n0x4bcb3d\n0x4bcb4f"]
    BB8["Block 8\n0x4bca39\n0x4bca42"]
    BB9["Block 9\n0x4bca4c\n0x4bca5b"]
    BB10["Block 10\n0x4bca89\n0x4bcaa1"]
    BB11["Block 11\n0x4bcad4\n0x4bcb4f"]
    BB12["Block 12\n0x4bcaa3\n0x4bcb4f"]
    BB13["Block 13\n0x4bca5d\n0x4bca75"]
    BB14["Block 14\n0x4bca7b\n0x4bca84"]
    BB15["Block 15\n0x4bcb14\n0x4bcb2c"]
    BB16["Block 16\n0x4bcb2e\n0x4bcb36"]
    BB17["Block 17\n0x4bc8f6\n0x4bc8ff"]
    BB18["Block 18\n0x4bcb3d\n0x4bcb4f"]
    BB19["Block 19\n0x4bc905\n0x4bc913"]
    BB20["Block 20\n0x4bcb3d\n0x4bcb4f"]
    BB21["Block 21\n0x4bc919\n0x4bc926"]
    BB22["Block 22\n0x4bc95a\n0x4bc969"]
    BB23["Block 23\n0x4bc96b\n0x4bc973"]
    BB24["Block 24\n0x4bc975\n0x4bc97d"]
    BB25["Block 25\n0x4bc9b2\n0x4bc9ba"]
    BB26["Block 26\n0x4bc9bc\n0x4bc9c4"]
    BB27["Block 27\n0x4bc9c6\n0x4bc9cc"]
    BB28["Block 28\n0x4bc9ce\n0x4bc9e6"]
    BB29["Block 29\n0x4bc9ec\n0x4bca11"]
    BB30["Block 30\n0x4bc97f\n0x4bc997"]
    BB31["Block 31\n0x4bc99d\n0x4bc9ad"]
    BB32["Block 32\n0x4bc928\n0x4bc940"]
    BB33["Block 33\n0x4bc946\n0x4bc955"]
    BB34["Block 34\n0x4bcae2\n0x4bcafa"]
    BB35["Block 35\n0x4bcafc\n0x4bcb12"]
    BB36["Block 36\n0x4bc74b\n0x4bc74b"]
    BB37["Block 37\n0x4bc88f\n0x4bc8a7"]
    BB38["Block 38\n0x4bc8ad\n0x4bc8d3"]
    BB39["Block 39\n0x4bc751\n0x4bc756"]
    BB40["Block 40\n0x4bc7eb\n0x4bc7f0"]
    BB41["Block 41\n0x4bcb3d\n0x4bcb4f"]
    BB42["Block 42\n0x4bc7f6\n0x4bc800"]
    BB43["Block 43\n0x4bc802\n0x4bc80a"]
    BB44["Block 44\n0x4bc83f\n0x4bc857"]
    BB45["Block 45\n0x4bc85d\n0x4bc88a"]
    BB46["Block 46\n0x4bc80c\n0x4bc824"]
    BB47["Block 47\n0x4bc82a\n0x4bc83a"]
    BB48["Block 48\n0x4bc75c\n0x4bc75c"]
    BB49["Block 49\n0x4bc7b9\n0x4bc7d1"]
    BB0 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB36
    BB3 -->|"switch case"| BB34
    BB3 -->|"switch case"| BB17
    BB3 -->|"switch case"| BB15
    BB3 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB6
    BB6 -->|"branch false"| BB8
    BB8 -->|"branch false"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB14
    BB15 -->|"branch false"| BB16
    BB17 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB32
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB28
    BB28 -->|"branch false"| BB29
    BB30 -->|"branch false"| BB31
    BB32 -->|"branch false"| BB33
    BB34 -->|"branch false"| BB35
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB48
    BB40 -->|"branch false"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB44
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB46 -->|"branch false"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 12 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4bc710 | 0x4bc736 | 0 | 2 |
| 1 | 0x4bcb3d | 0x4bcb4f | 1 | 0 |
| 2 | 0x4bc73c | 0x4bc745 | 1 | 2 |
| 3 | 0x4bc8d8 | 0x4bc8ef | 1 | 5 |
| 4 | 0x4bca16 | 0x4bca1f | 1 | 2 |
| 5 | 0x4bcb3d | 0x4bcb4f | 1 | 0 |
| 6 | 0x4bca25 | 0x4bca33 | 1 | 2 |
| 7 | 0x4bcb3d | 0x4bcb4f | 1 | 0 |
| 8 | 0x4bca39 | 0x4bca42 | 1 | 2 |
| 9 | 0x4bca4c | 0x4bca5b | 1 | 2 |
| 10 | 0x4bca89 | 0x4bcaa1 | 1 | 2 |
| 11 | 0x4bcad4 | 0x4bcb4f | 1 | 0 |
| 12 | 0x4bcaa3 | 0x4bcb4f | 1 | 0 |
| 13 | 0x4bca5d | 0x4bca75 | 1 | 2 |
| 14 | 0x4bca7b | 0x4bca84 | 1 | 1 |
| 15 | 0x4bcb14 | 0x4bcb2c | 1 | 2 |
| 16 | 0x4bcb2e | 0x4bcb36 | 1 | 1 |
| 17 | 0x4bc8f6 | 0x4bc8ff | 1 | 2 |
| 18 | 0x4bcb3d | 0x4bcb4f | 1 | 0 |
| 19 | 0x4bc905 | 0x4bc913 | 1 | 2 |
| 20 | 0x4bcb3d | 0x4bcb4f | 1 | 0 |
| 21 | 0x4bc919 | 0x4bc926 | 1 | 2 |
| 22 | 0x4bc95a | 0x4bc969 | 1 | 2 |
| 23 | 0x4bc96b | 0x4bc973 | 1 | 2 |
| 24 | 0x4bc975 | 0x4bc97d | 1 | 2 |
| 25 | 0x4bc9b2 | 0x4bc9ba | 3 | 2 |
| 26 | 0x4bc9bc | 0x4bc9c4 | 1 | 2 |
| 27 | 0x4bc9c6 | 0x4bc9cc | 1 | 2 |
| 28 | 0x4bc9ce | 0x4bc9e6 | 3 | 2 |
| 29 | 0x4bc9ec | 0x4bca11 | 1 | 1 |
| 30 | 0x4bc97f | 0x4bc997 | 1 | 2 |
| 31 | 0x4bc99d | 0x4bc9ad | 1 | 1 |
| 32 | 0x4bc928 | 0x4bc940 | 1 | 2 |
| 33 | 0x4bc946 | 0x4bc955 | 1 | 1 |
| 34 | 0x4bcae2 | 0x4bcafa | 1 | 2 |
| 35 | 0x4bcafc | 0x4bcb12 | 1 | 1 |
| 36 | 0x4bc74b | 0x4bc74b | 1 | 2 |
| 37 | 0x4bc88f | 0x4bc8a7 | 1 | 2 |
| 38 | 0x4bc8ad | 0x4bc8d3 | 1 | 1 |
| 39 | 0x4bc751 | 0x4bc756 | 1 | 2 |
| 40 | 0x4bc7eb | 0x4bc7f0 | 1 | 2 |
| 41 | 0x4bcb3d | 0x4bcb4f | 1 | 0 |
| 42 | 0x4bc7f6 | 0x4bc800 | 1 | 2 |
| 43 | 0x4bc802 | 0x4bc80a | 1 | 2 |
| 44 | 0x4bc83f | 0x4bc857 | 2 | 2 |
| 45 | 0x4bc85d | 0x4bc88a | 1 | 1 |
| 46 | 0x4bc80c | 0x4bc824 | 1 | 2 |
| 47 | 0x4bc82a | 0x4bc83a | 1 | 1 |
| 48 | 0x4bc75c | 0x4bc75c | 1 | 2 |
| 49 | 0x4bc7b9 | 0x4bc7d1 | 1 | 2 |
| 50 | 0x4bc7d7 | 0x4bc7e6 | 1 | 1 |
| 51 | 0x4bc75e | 0x4bc763 | 1 | 2 |
| 52 | 0x4bca44 | 0x4bcb4f | 3 | 0 |
| 53 | 0x4bc769 | 0x4bc76e | 1 | 2 |
| 54 | 0x4bcb3d | 0x4bcb4f | 1 | 0 |
| 55 | 0x4bc774 | 0x4bc785 | 1 | 2 |
| 56 | 0x4bcb3d | 0x4bcb4f | 1 | 0 |
| 57 | 0x4bc78b | 0x4bc79f | 1 | 2 |
| 58 | 0x4bcb38 | 0x4bcb38 | 11 | 1 |
| 59 | 0x4bc7a5 | 0x4bc7b4 | 1 | 1 |
| 60 | 0x4bcb3a | 0x4bcb3a | 12 | 1 |
| 61 | 0x4bcb3d | 0x4bcb4f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 5 |
| `iVar2` | local | 10 |
| `iVar3` | local | 21 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 33 |
| `pvStack_c` | local | 37 |
| `uStack_4` | local | 45 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6010a0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691fc0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x691fc0, 8) |
| call_arg | callee: (ram, 0x6d1c40, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4b8920, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| call_arg | callee: (ram, 0x4bc3e0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x620e30, 8) |
| call_arg | callee: (ram, 0x6d1c40, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x4b8920, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4bc3e0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x68be70, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x65c430, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_004bc710["FUN_004bc710"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004bc710
    FUN_006010a0_callee["FUN_006010a0"]
    FUN_004bc710 -->|"call"| FUN_006010a0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bc710 -->|"call"| FUN_0061a5a0_callee
    FUN_00691fc0_callee["FUN_00691fc0"]
    FUN_004bc710 -->|"call"| FUN_00691fc0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bc710 -->|"call"| FUN_0061a5a0_callee
    FUN_00691fc0_callee["FUN_00691fc0"]
    FUN_004bc710 -->|"call"| FUN_00691fc0_callee
    FUN_006d1c40_callee["FUN_006d1c40"]
    FUN_004bc710 -->|"call"| FUN_006d1c40_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bc710 -->|"call"| FUN_0061a5a0_callee
    FUN_004b8920_callee["FUN_004b8920"]
    FUN_004bc710 -->|"call"| FUN_004b8920_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bc710 -->|"call"| FUN_0061a5a0_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_004bc710 -->|"call"| FUN_0065c430_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bc710 -->|"call"| FUN_0061a5a0_callee
    FUN_0065c430_callee["FUN_0065c430"]
    FUN_004bc710 -->|"call"| FUN_0065c430_callee
    FUN_004bc3e0_callee["FUN_004bc3e0"]
    FUN_004bc710 -->|"call"| FUN_004bc3e0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bc710 -->|"call"| FUN_0061a5a0_callee
    FUN_00620e30_callee["FUN_00620e30"]
    FUN_004bc710 -->|"call"| FUN_00620e30_callee
    FUN_006d1c40_callee["FUN_006d1c40"]
    FUN_004bc710 -->|"call"| FUN_006d1c40_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004bc710 -->|"call"| FUN_0061a5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006010a0` | `—` | `0x6010a0` | `0x4bc77e` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bc78d` | No | No |  |
| `FUN_00691fc0` | `—` | `0x691fc0` | `0x4bc7af` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bc7bb` | No | No |  |
| `FUN_00691fc0` | `—` | `0x691fc0` | `0x4bc7e1` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x4bc803` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bc80e` | No | No |  |
| `FUN_004b8920` | `—` | `0x4b8920` | `0x4bc835` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bc841` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4bc885` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bc891` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4bc8ce` | No | No |  |
| `FUN_004bc3e0` | `—` | `0x4bc3e0` | `0x4bc91c` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bc92a` | No | No |  |
| `FUN_00620e30` | `—` | `0x620e30` | `0x4bc950` | No | No |  |
| `FUN_006d1c40` | `—` | `0x6d1c40` | `0x4bc976` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bc981` | No | No |  |
| `FUN_004b8920` | `—` | `0x4b8920` | `0x4bc9a8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bc9d0` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4bca0c` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4bca3b` | No | No |  |
| `FUN_004bc3e0` | `—` | `0x4bc3e0` | `0x4bca51` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bca5f` | No | No |  |
| `FUN_0068be70` | `—` | `0x68be70` | `0x4bca7f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bca8b` | No | No |  |
| `FUN_0065c430` | `—` | `0x65c430` | `0x4bcac3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bcae4` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x4bcb0d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4bcb16` | No | No |  |
| `FUN_00620f70` | `—` | `0x620f70` | `0x4bcb31` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c39ac` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_004bc710 | — | READ | Yes | Yes |
