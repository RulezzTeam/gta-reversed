# Function: `FUN_0040aa10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40aa10` |
| **Signature** | `undefined FUN_0040aa10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 85 | **Edges:** 139

```mermaid
flowchart TD
    BB0["Block 0\n0x40aa10\n0x40aa1d"]
    BB1["Block 1\n0x40aa23\n0x40aa39"]
    BB2["Block 2\n0x40aa3b\n0x40aa3b"]
    BB3["Block 3\n0x40aa40\n0x40aa45"]
    BB4["Block 4\n0x40aa47\n0x40aa47"]
    BB5["Block 5\n0x40aa4c\n0x40aa51"]
    BB6["Block 6\n0x40aa53\n0x40aa53"]
    BB7["Block 7\n0x40aa58\n0x40aa5d"]
    BB8["Block 8\n0x40aa5f\n0x40aa5f"]
    BB9["Block 9\n0x40aa64\n0x40aa69"]
    BB10["Block 10\n0x40aa6b\n0x40aa6b"]
    BB11["Block 11\n0x40aa70\n0x40aa75"]
    BB12["Block 12\n0x40aa77\n0x40aa77"]
    BB13["Block 13\n0x40aa7c\n0x40aa81"]
    BB14["Block 14\n0x40aa83\n0x40aa83"]
    BB15["Block 15\n0x40aa8b\n0x40aa90"]
    BB16["Block 16\n0x40aa92\n0x40aa92"]
    BB17["Block 17\n0x40aa9a\n0x40aa9f"]
    BB18["Block 18\n0x40aaa1\n0x40aaa1"]
    BB19["Block 19\n0x40aaa9\n0x40aab0"]
    BB20["Block 20\n0x40aab2\n0x40aab2"]
    BB21["Block 21\n0x40aaba\n0x40aad8"]
    BB22["Block 22\n0x40aada\n0x40aae3"]
    BB23["Block 23\n0x40aae9\n0x40ab07"]
    BB24["Block 24\n0x40ab10\n0x40ab1b"]
    BB25["Block 25\n0x40ab1d\n0x40ab26"]
    BB26["Block 26\n0x40ab86\n0x40ab88"]
    BB27["Block 27\n0x40ab8e\n0x40ab97"]
    BB28["Block 28\n0x40ab9d\n0x40aba9"]
    BB29["Block 29\n0x40abb0\n0x40abe0"]
    BB30["Block 30\n0x40abe2\n0x40abe9"]
    BB31["Block 31\n0x40abff\n0x40ac02"]
    BB32["Block 32\n0x40ac04\n0x40ac0a"]
    BB33["Block 33\n0x40abeb\n0x40abef"]
    BB34["Block 34\n0x40abf1\n0x40abfd"]
    BB35["Block 35\n0x40ac0d\n0x40ac4e"]
    BB36["Block 36\n0x40ac50\n0x40ac57"]
    BB37["Block 37\n0x40ac6e\n0x40ac71"]
    BB38["Block 38\n0x40ac73\n0x40ac79"]
    BB39["Block 39\n0x40ac59\n0x40ac5d"]
    BB40["Block 40\n0x40ac5f\n0x40ac6c"]
    BB41["Block 41\n0x40ac7c\n0x40ac89"]
    BB42["Block 42\n0x40ac8f\n0x40ac93"]
    BB43["Block 43\n0x40ab28\n0x40ab81"]
    BB44["Block 44\n0x40ac9a\n0x40aca8"]
    BB45["Block 45\n0x40acae\n0x40acbd"]
    BB46["Block 46\n0x40acbf\n0x40acc4"]
    BB47["Block 47\n0x40ad09\n0x40ad0b"]
    BB48["Block 48\n0x40ad11\n0x40ad16"]
    BB49["Block 49\n0x40ad1c\n0x40ad21"]
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB43
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB44
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB44
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB42
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB41
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB29
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 35 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40aa10 | 0x40aa1d | 0 | 2 |
| 1 | 0x40aa23 | 0x40aa39 | 1 | 2 |
| 2 | 0x40aa3b | 0x40aa3b | 1 | 1 |
| 3 | 0x40aa40 | 0x40aa45 | 2 | 2 |
| 4 | 0x40aa47 | 0x40aa47 | 1 | 1 |
| 5 | 0x40aa4c | 0x40aa51 | 2 | 2 |
| 6 | 0x40aa53 | 0x40aa53 | 1 | 1 |
| 7 | 0x40aa58 | 0x40aa5d | 2 | 2 |
| 8 | 0x40aa5f | 0x40aa5f | 1 | 1 |
| 9 | 0x40aa64 | 0x40aa69 | 2 | 2 |
| 10 | 0x40aa6b | 0x40aa6b | 1 | 1 |
| 11 | 0x40aa70 | 0x40aa75 | 2 | 2 |
| 12 | 0x40aa77 | 0x40aa77 | 1 | 1 |
| 13 | 0x40aa7c | 0x40aa81 | 2 | 2 |
| 14 | 0x40aa83 | 0x40aa83 | 1 | 1 |
| 15 | 0x40aa8b | 0x40aa90 | 2 | 2 |
| 16 | 0x40aa92 | 0x40aa92 | 1 | 1 |
| 17 | 0x40aa9a | 0x40aa9f | 2 | 2 |
| 18 | 0x40aaa1 | 0x40aaa1 | 1 | 1 |
| 19 | 0x40aaa9 | 0x40aab0 | 2 | 2 |
| 20 | 0x40aab2 | 0x40aab2 | 1 | 1 |
| 21 | 0x40aaba | 0x40aad8 | 2 | 2 |
| 22 | 0x40aada | 0x40aae3 | 1 | 2 |
| 23 | 0x40aae9 | 0x40ab07 | 2 | 1 |
| 24 | 0x40ab10 | 0x40ab1b | 2 | 2 |
| 25 | 0x40ab1d | 0x40ab26 | 1 | 2 |
| 26 | 0x40ab86 | 0x40ab88 | 2 | 2 |
| 27 | 0x40ab8e | 0x40ab97 | 1 | 2 |
| 28 | 0x40ab9d | 0x40aba9 | 1 | 2 |
| 29 | 0x40abb0 | 0x40abe0 | 2 | 2 |
| 30 | 0x40abe2 | 0x40abe9 | 1 | 2 |
| 31 | 0x40abff | 0x40ac02 | 1 | 2 |
| 32 | 0x40ac04 | 0x40ac0a | 1 | 1 |
| 33 | 0x40abeb | 0x40abef | 1 | 2 |
| 34 | 0x40abf1 | 0x40abfd | 1 | 1 |
| 35 | 0x40ac0d | 0x40ac4e | 5 | 2 |
| 36 | 0x40ac50 | 0x40ac57 | 1 | 2 |
| 37 | 0x40ac6e | 0x40ac71 | 1 | 2 |
| 38 | 0x40ac73 | 0x40ac79 | 1 | 1 |
| 39 | 0x40ac59 | 0x40ac5d | 1 | 2 |
| 40 | 0x40ac5f | 0x40ac6c | 1 | 1 |
| 41 | 0x40ac7c | 0x40ac89 | 5 | 2 |
| 42 | 0x40ac8f | 0x40ac93 | 2 | 1 |
| 43 | 0x40ab28 | 0x40ab81 | 1 | 1 |
| 44 | 0x40ac9a | 0x40aca8 | 4 | 2 |
| 45 | 0x40acae | 0x40acbd | 1 | 2 |
| 46 | 0x40acbf | 0x40acc4 | 1 | 2 |
| 47 | 0x40ad09 | 0x40ad0b | 2 | 2 |
| 48 | 0x40ad11 | 0x40ad16 | 1 | 2 |
| 49 | 0x40ad1c | 0x40ad21 | 1 | 1 |
| 50 | 0x40ad25 | 0x40ad25 | 2 | 2 |
| 51 | 0x40ad25 | 0x40ad25 | 1 | 1 |
| 52 | 0x40ad27 | 0x40ad3c | 1 | 2 |
| 53 | 0x40ad42 | 0x40ad65 | 2 | 2 |
| 54 | 0x40ad70 | 0x40ad7d | 2 | 2 |
| 55 | 0x40ad7f | 0x40ad7f | 1 | 1 |
| 56 | 0x40ad84 | 0x40ad91 | 2 | 2 |
| 57 | 0x40ad93 | 0x40ad9c | 2 | 1 |
| 58 | 0x40ada1 | 0x40ada5 | 2 | 2 |
| 59 | 0x40ada7 | 0x40adb3 | 1 | 2 |
| 60 | 0x40adb5 | 0x40adbc | 1 | 1 |
| 61 | 0x40adc0 | 0x40adc7 | 2 | 2 |
| 62 | 0x40adc9 | 0x40adce | 1 | 2 |
| 63 | 0x40add0 | 0x40add0 | 1 | 1 |
| 64 | 0x40add5 | 0x40add9 | 3 | 2 |
| 65 | 0x40addb | 0x40ade5 | 3 | 2 |
| 66 | 0x40ade7 | 0x40aded | 1 | 2 |
| 67 | 0x40adf3 | 0x40ae14 | 1 | 2 |
| 68 | 0x40ae16 | 0x40ae1d | 1 | 2 |
| 69 | 0x40ae7d | 0x40ae80 | 1 | 2 |
| 70 | 0x40ae82 | 0x40ae88 | 1 | 1 |
| 71 | 0x40ae1f | 0x40ae23 | 1 | 2 |
| 72 | 0x40ae25 | 0x40ae7b | 1 | 1 |
| 73 | 0x40ae8b | 0x40aebd | 5 | 2 |
| 74 | 0x40aebf | 0x40aec6 | 1 | 2 |
| 75 | 0x40af26 | 0x40af29 | 1 | 2 |
| 76 | 0x40af2b | 0x40af31 | 1 | 1 |
| 77 | 0x40aec8 | 0x40aecc | 1 | 2 |
| 78 | 0x40aece | 0x40af24 | 1 | 1 |
| 79 | 0x40af34 | 0x40af48 | 6 | 2 |
| 80 | 0x40acc6 | 0x40acf3 | 1 | 2 |
| 81 | 0x40acf9 | 0x40ad04 | 1 | 1 |
| 82 | 0x40af52 | 0x40af7e | 7 | 2 |
| 83 | 0x40af84 | 0x40af91 | 1 | 1 |
| 84 | 0x40af92 | 0x40af96 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 10 |
| `iStack_40` | local | 31 |
| `iStack_44` | local | 33 |
| `iStack_48` | local | 31 |
| `iVar13` | local | 11 |
| `iVar5` | local | 19 |
| `iVar8` | local | 4 |
| `piStack_38` | local | 30 |
| `piVar9` | local | 9 |
| `psVar1` | local | 2 |
| `psVar4` | local | 2 |
| `puStack_3c` | local | 31 |
| `puVar12` | local | 4 |
| `puVar14` | local | 3 |
| `puVar15` | local | 3 |
| `puVar7` | local | 3 |
| `sVar11` | local | 3 |
| `uStack_34` | local | 30 |
| `uStack_4c` | local | 51 |
| `uVar10` | local | 2 |
| `uVar2` | local | 1 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x443d50, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x407480, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x407480, 8) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x4087e0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100003b6, 4) |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x611c20, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x611c20, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100003cc, 4) |
| global_write | addr: (unique, 0x10000330, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x100003e4, 4) |
| global_write | addr: (unique, 0x10000334, 4) |
| global_write | addr: (unique, 0x7400, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0040aa10["FUN_0040aa10"]
    FUN_00446e50_caller["FUN_00446e50"]
    FUN_00446e50_caller --> FUN_0040aa10
    FUN_0040b650_caller["FUN_0040b650"]
    FUN_0040b650_caller --> FUN_0040aa10
    FUN_00443d50_callee["FUN_00443d50"]
    FUN_0040aa10 -->|"call"| FUN_00443d50_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040aa10 -->|"call"| FUN_004087e0_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040aa10 -->|"call"| FUN_004087e0_callee
    thunk_FUN_015674c0_callee["thunk_FUN_015674c0"]
    FUN_0040aa10 -->|"call"| thunk_FUN_015674c0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040aa10 -->|"call"| FUN_004089a0_callee
    thunk_FUN_015674c0_callee["thunk_FUN_015674c0"]
    FUN_0040aa10 -->|"call"| thunk_FUN_015674c0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040aa10 -->|"call"| FUN_004089a0_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040aa10 -->|"call"| FUN_00611c30_callee
    _rand_callee["_rand"]
    FUN_0040aa10 -->|"call"| _rand_callee
    FUN_004087e0_callee["FUN_004087e0"]
    FUN_0040aa10 -->|"call"| FUN_004087e0_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040aa10 -->|"call"| FUN_00611c30_callee
    FUN_00611c20_callee["FUN_00611c20"]
    FUN_0040aa10 -->|"call"| FUN_00611c20_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040aa10 -->|"call"| FUN_00611c30_callee
    FUN_00611c20_callee["FUN_00611c20"]
    FUN_0040aa10 -->|"call"| FUN_00611c20_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040aa10 -->|"call"| FUN_00611c30_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040aa10 -->|"call"| FUN_004089a0_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040aa10 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00446e50` | `—` | `0x446e50` |
| `FUN_0040b650` | `—` | `0x40b650` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00443d50` | `—` | `0x443d50` | `0x40aabf` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40ab4a` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40ab72` | No | No |  |
| `thunk_FUN_015674c0` | `—` | `0x407480` | `0x40abf8` | No | Yes | FUN_015674c0 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40ac05` | No | No |  |
| `thunk_FUN_015674c0` | `—` | `0x407480` | `0x40ac67` | No | Yes | FUN_015674c0 |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40ac74` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40aca0` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x40acd2` | No | No |  |
| `FUN_004087e0` | `—` | `0x4087e0` | `0x40acfc` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40ad35` | No | No |  |
| `FUN_00611c20` | `—` | `0x611c20` | `0x40ad4b` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40ad5e` | No | No |  |
| `FUN_00611c20` | `—` | `0x611c20` | `0x40ad76` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40ad8a` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40ae83` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40af2c` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40af41` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_008e4c60` | `0x8e4c60` | .data | 756 |
| `DAT_00c0bc68` | `0xc0bc68` | .data | 2 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x446f28` | FUN_00446e50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40b6b9` | FUN_0040b650 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc0bc68` | — | FUN_0040aa10 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 3 | 0 |
