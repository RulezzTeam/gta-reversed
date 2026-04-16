# Function: `FUN_007a698e`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a698e` |
| **Signature** | `undefined FUN_007a698e(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 99

```mermaid
flowchart TD
    BB0["Block 0\n0x7a698e\n0x7a69c6"]
    BB1["Block 1\n0x7a69c8\n0x7a69d4"]
    BB2["Block 2\n0x7a69d6\n0x7a69da"]
    BB3["Block 3\n0x7a69dc\n0x7a69df"]
    BB4["Block 4\n0x7a69e1\n0x7a69e8"]
    BB5["Block 5\n0x7a69ea\n0x7a69ed"]
    BB6["Block 6\n0x7a69ef\n0x7a69f2"]
    BB7["Block 7\n0x7a69f3\n0x7a69f7"]
    BB8["Block 8\n0x7a69f9\n0x7a6a05"]
    BB9["Block 9\n0x7a6a07\n0x7a6a0c"]
    BB10["Block 10\n0x7a6a0e\n0x7a6a11"]
    BB11["Block 11\n0x7a6a1b\n0x7a6a24"]
    BB12["Block 12\n0x7a6a13\n0x7a6a19"]
    BB13["Block 13\n0x7a6a26\n0x7a6a37"]
    BB14["Block 14\n0x7a6a86\n0x7a6a8c"]
    BB15["Block 15\n0x7a6a92\n0x7a6a95"]
    BB16["Block 16\n0x7a6be1\n0x7a6be4"]
    BB17["Block 17\n0x7a6bea\n0x7a6bfc"]
    BB18["Block 18\n0x7a6c13\n0x7a6c25"]
    BB19["Block 19\n0x7a6c33\n0x7a6c39"]
    BB20["Block 20\n0x7a6c27\n0x7a6c31"]
    BB21["Block 21\n0x7a6bfe\n0x7a6c07"]
    BB22["Block 22\n0x7a6c0e\n0x7a6c11"]
    BB23["Block 23\n0x7a6c3a\n0x7a6c3c"]
    BB24["Block 24\n0x7a6c3e\n0x7a6c42"]
    BB25["Block 25\n0x7a6c44\n0x7a6c48"]
    BB26["Block 26\n0x7a6c4a\n0x7a6c4f"]
    BB27["Block 27\n0x7a6a9b\n0x7a6aad"]
    BB28["Block 28\n0x7a6aca\n0x7a6adc"]
    BB29["Block 29\n0x7a6aea\n0x7a6afc"]
    BB30["Block 30\n0x7a6afe\n0x7a6b10"]
    BB31["Block 31\n0x7a6b12\n0x7a6b24"]
    BB32["Block 32\n0x7a6b35\n0x7a6b47"]
    BB33["Block 33\n0x7a6b5b\n0x7a6b6d"]
    BB34["Block 34\n0x7a6b81\n0x7a6b87"]
    BB35["Block 35\n0x7a6b6f\n0x7a6b7b"]
    BB36["Block 36\n0x7a6b7d\n0x7a6b7f"]
    BB37["Block 37\n0x7a6b49\n0x7a6b55"]
    BB38["Block 38\n0x7a6b57\n0x7a6b59"]
    BB39["Block 39\n0x7a6b26\n0x7a6b2d"]
    BB40["Block 40\n0x7a6ade\n0x7a6ae8"]
    BB41["Block 41\n0x7a6aaf\n0x7a6ab9"]
    BB42["Block 42\n0x7a6ac0\n0x7a6ac3"]
    BB43["Block 43\n0x7a6abb\n0x7a6abe"]
    BB44["Block 44\n0x7a6ac6\n0x7a6ac8"]
    BB45["Block 45\n0x7a6b30\n0x7a6b33"]
    BB46["Block 46\n0x7a6b88\n0x7a6b8c"]
    BB47["Block 47\n0x7a6b8e\n0x7a6b92"]
    BB48["Block 48\n0x7a6b98\n0x7a6b9a"]
    BB49["Block 49\n0x7a6bab\n0x7a6baf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB1
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB8
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB27
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB23
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB41
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB40
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB39
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB39
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB39
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB37
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB46
    BB35 -->|"branch false"| BB46
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB46
    BB37 -->|"branch false"| BB46
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB46
    BB39 -->|"fallthrough"| BB45
    BB40 -->|"fallthrough"| BB45
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    MORE["... 13 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a698e | 0x7a69c6 | 0 | 2 |
| 1 | 0x7a69c8 | 0x7a69d4 | 2 | 2 |
| 2 | 0x7a69d6 | 0x7a69da | 1 | 2 |
| 3 | 0x7a69dc | 0x7a69df | 2 | 2 |
| 4 | 0x7a69e1 | 0x7a69e8 | 1 | 1 |
| 5 | 0x7a69ea | 0x7a69ed | 2 | 2 |
| 6 | 0x7a69ef | 0x7a69f2 | 1 | 1 |
| 7 | 0x7a69f3 | 0x7a69f7 | 3 | 2 |
| 8 | 0x7a69f9 | 0x7a6a05 | 2 | 2 |
| 9 | 0x7a6a07 | 0x7a6a0c | 1 | 2 |
| 10 | 0x7a6a0e | 0x7a6a11 | 2 | 2 |
| 11 | 0x7a6a1b | 0x7a6a24 | 2 | 1 |
| 12 | 0x7a6a13 | 0x7a6a19 | 1 | 1 |
| 13 | 0x7a6a26 | 0x7a6a37 | 2 | 2 |
| 14 | 0x7a6a86 | 0x7a6a8c | 1 | 2 |
| 15 | 0x7a6a92 | 0x7a6a95 | 1 | 2 |
| 16 | 0x7a6be1 | 0x7a6be4 | 2 | 2 |
| 17 | 0x7a6bea | 0x7a6bfc | 1 | 2 |
| 18 | 0x7a6c13 | 0x7a6c25 | 1 | 2 |
| 19 | 0x7a6c33 | 0x7a6c39 | 1 | 1 |
| 20 | 0x7a6c27 | 0x7a6c31 | 1 | 1 |
| 21 | 0x7a6bfe | 0x7a6c07 | 1 | 1 |
| 22 | 0x7a6c0e | 0x7a6c11 | 2 | 1 |
| 23 | 0x7a6c3a | 0x7a6c3c | 2 | 2 |
| 24 | 0x7a6c3e | 0x7a6c42 | 1 | 2 |
| 25 | 0x7a6c44 | 0x7a6c48 | 1 | 2 |
| 26 | 0x7a6c4a | 0x7a6c4f | 2 | 1 |
| 27 | 0x7a6a9b | 0x7a6aad | 1 | 2 |
| 28 | 0x7a6aca | 0x7a6adc | 1 | 2 |
| 29 | 0x7a6aea | 0x7a6afc | 1 | 2 |
| 30 | 0x7a6afe | 0x7a6b10 | 1 | 2 |
| 31 | 0x7a6b12 | 0x7a6b24 | 1 | 2 |
| 32 | 0x7a6b35 | 0x7a6b47 | 1 | 2 |
| 33 | 0x7a6b5b | 0x7a6b6d | 1 | 2 |
| 34 | 0x7a6b81 | 0x7a6b87 | 1 | 1 |
| 35 | 0x7a6b6f | 0x7a6b7b | 1 | 2 |
| 36 | 0x7a6b7d | 0x7a6b7f | 1 | 1 |
| 37 | 0x7a6b49 | 0x7a6b55 | 1 | 2 |
| 38 | 0x7a6b57 | 0x7a6b59 | 1 | 1 |
| 39 | 0x7a6b26 | 0x7a6b2d | 3 | 1 |
| 40 | 0x7a6ade | 0x7a6ae8 | 1 | 1 |
| 41 | 0x7a6aaf | 0x7a6ab9 | 1 | 2 |
| 42 | 0x7a6ac0 | 0x7a6ac3 | 1 | 1 |
| 43 | 0x7a6abb | 0x7a6abe | 1 | 1 |
| 44 | 0x7a6ac6 | 0x7a6ac8 | 2 | 1 |
| 45 | 0x7a6b30 | 0x7a6b33 | 3 | 1 |
| 46 | 0x7a6b88 | 0x7a6b8c | 6 | 2 |
| 47 | 0x7a6b8e | 0x7a6b92 | 1 | 2 |
| 48 | 0x7a6b98 | 0x7a6b9a | 2 | 2 |
| 49 | 0x7a6bab | 0x7a6baf | 1 | 2 |
| 50 | 0x7a6bb5 | 0x7a6bdc | 1 | 1 |
| 51 | 0x7a6b9c | 0x7a6ba6 | 1 | 1 |
| 52 | 0x7a6c54 | 0x7a6c5c | 2 | 1 |
| 53 | 0x7a6a39 | 0x7a6a4a | 1 | 2 |
| 54 | 0x7a6a50 | 0x7a6a59 | 1 | 2 |
| 55 | 0x7a6a5f | 0x7a6a63 | 1 | 2 |
| 56 | 0x7a6a69 | 0x7a6a81 | 1 | 1 |
| 57 | 0x7a6c5f | 0x7a6c64 | 2 | 1 |
| 58 | 0x7a6c67 | 0x7a6c6c | 7 | 2 |
| 59 | 0x7a6c6e | 0x7a6c73 | 2 | 1 |
| 60 | 0x7a6c74 | 0x7a6c7a | 4 | 2 |
| 61 | 0x7a6c7c | 0x7a6c7e | 1 | 1 |
| 62 | 0x7a6c7f | 0x7a6ca2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_30` | local | 2 |
| `bVar7` | local | 7 |
| `cVar1` | local | 3 |
| `iStack_10` | local | 32 |
| `iStack_c` | local | 27 |
| `iVar2` | local | 14 |
| `lVar5` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pcVar3` | local | 15 |
| `uStack_11` | local | 29 |
| `uStack_8` | local | 42 |
| `uVar4` | local | 21 |
| `uVar6` | local | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821f40, 8) |
| call_arg | callee: (ram, 0x8226d6, 8) |
| call_arg | callee: (ram, 0x82258e, 8) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x822789, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x789a10, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x7899a1, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a698e["FUN_007a698e"]
    _strncpy_callee["_strncpy"]
    FUN_007a698e -->|"call"| _strncpy_callee
    _isalpha_callee["_isalpha"]
    FUN_007a698e -->|"call"| _isalpha_callee
    _atol_callee["_atol"]
    FUN_007a698e -->|"call"| _atol_callee
    _isdigit_callee["_isdigit"]
    FUN_007a698e -->|"call"| _isdigit_callee
    __stricmp_callee["__stricmp"]
    FUN_007a698e -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a698e -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a698e -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a698e -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a698e -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a698e -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a698e -->|"call"| __stricmp_callee
    FUN_00789a10_callee["FUN_00789a10"]
    FUN_007a698e -->|"call"| FUN_00789a10_callee
    __stricmp_callee["__stricmp"]
    FUN_007a698e -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_007a698e -->|"call"| __stricmp_callee
    FUN_007899a1_callee["FUN_007899a1"]
    FUN_007a698e -->|"call"| FUN_007899a1_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_strncpy` | `—` | `0x821f40` | `0x7a69b3` | No | No |  |
| `_isalpha` | `—` | `0x8226d6` | `0x7a69cc` | No | No |  |
| `_atol` | `—` | `0x82258e` | `0x7a69e2` | No | Yes | _atol |
| `_isdigit` | `—` | `0x822789` | `0x7a69fd` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a6aa4` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a6ad3` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a6af3` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a6b07` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a6b1b` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a6b3e` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a6b64` | No | No |  |
| `FUN_00789a10` | `—` | `0x789a10` | `0x7a6bd4` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a6bf3` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x7a6c1c` | No | No |  |
| `FUN_007899a1` | `—` | `0x7899a1` | `0x7a6c5f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x881680` | — | — | DATA | No | Yes |
