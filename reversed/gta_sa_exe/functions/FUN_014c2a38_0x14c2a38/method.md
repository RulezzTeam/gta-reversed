# Function: `FUN_014c2a38`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c2a38` |
| **Signature** | `undefined FUN_014c2a38(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 64 | **Edges:** 96

```mermaid
flowchart TD
    BB0["Block 0\n0x14c2a38\n0x14c2a4d"]
    BB1["Block 1\n0x14c2a50\n0x14c2a57"]
    BB2["Block 2\n0x14c2a68\n0x14c2a74"]
    BB3["Block 3\n0x14c2a59\n0x14c2a66"]
    BB4["Block 4\n0x14c2a77\n0x14c2a79"]
    BB5["Block 5\n0x14c2a80\n0x14c2a86"]
    BB6["Block 6\n0x14c2a8e\n0x14c2a91"]
    BB7["Block 7\n0x14c2a88\n0x14c2a8c"]
    BB8["Block 8\n0x14c2a93\n0x14c2a96"]
    BB9["Block 9\n0x14c2a99\n0x14c2a9e"]
    BB10["Block 10\n0x14c2aa4\n0x14c2aa7"]
    BB11["Block 11\n0x14c2aad\n0x14c2ab0"]
    BB12["Block 12\n0x14c2c2d\n0x14c2c32"]
    BB13["Block 13\n0x14c2c34\n0x14c2c34"]
    BB14["Block 14\n0x14c2c36\n0x14c2c3c"]
    BB15["Block 15\n0x14c2ab6\n0x14c2abb"]
    BB16["Block 16\n0x14c2abd\n0x14c2ac0"]
    BB17["Block 17\n0x14c2ac2\n0x14c2ac9"]
    BB18["Block 18\n0x14c2acb\n0x14c2acf"]
    BB19["Block 19\n0x14c2ad1\n0x14c2ad3"]
    BB20["Block 20\n0x14c2ad5\n0x14c2adc"]
    BB21["Block 21\n0x14c2ade\n0x14c2ade"]
    BB22["Block 22\n0x14c2ae1\n0x14c2ae4"]
    BB23["Block 23\n0x14c2ae6\n0x14c2ae9"]
    BB24["Block 24\n0x14c2aeb\n0x14c2aef"]
    BB25["Block 25\n0x14c2af1\n0x14c2af3"]
    BB26["Block 26\n0x14c2af5\n0x14c2afa"]
    BB27["Block 27\n0x14c2afd\n0x14c2b0a"]
    BB28["Block 28\n0x14c2b0d\n0x14c2b17"]
    BB29["Block 29\n0x14c2b25\n0x14c2b2d"]
    BB30["Block 30\n0x14c2b19\n0x14c2b23"]
    BB31["Block 31\n0x14c2b30\n0x14c2b32"]
    BB32["Block 32\n0x14c2b3c\n0x14c2b43"]
    BB33["Block 33\n0x14c2b50\n0x14c2b59"]
    BB34["Block 34\n0x14c2b45\n0x14c2b4e"]
    BB35["Block 35\n0x14c2b5b\n0x14c2b5d"]
    BB36["Block 36\n0x14c2b5f\n0x14c2b6b"]
    BB37["Block 37\n0x14c2b34\n0x14c2b3a"]
    BB38["Block 38\n0x14c2b6e\n0x14c2b71"]
    BB39["Block 39\n0x14c2ba9\n0x14c2bb4"]
    BB40["Block 40\n0x14c2bc6\n0x14c2bcd"]
    BB41["Block 41\n0x14c2bcf\n0x14c2bd1"]
    BB42["Block 42\n0x14c2bd3\n0x14c2bd6"]
    BB43["Block 43\n0x14c2bd8\n0x14c2bdf"]
    BB44["Block 44\n0x14c2be1\n0x14c2be3"]
    BB45["Block 45\n0x14c2be5\n0x14c2be8"]
    BB46["Block 46\n0x14c2bea\n0x14c2bf9"]
    BB47["Block 47\n0x14c2c01\n0x14c2c0e"]
    BB48["Block 48\n0x14c2bfb\n0x14c2bff"]
    BB49["Block 49\n0x14c2bb6\n0x14c2bb8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB27
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB27
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB49
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB46
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    MORE["... 14 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c2a38 | 0x14c2a4d | 0 | 1 |
| 1 | 0x14c2a50 | 0x14c2a57 | 2 | 2 |
| 2 | 0x14c2a68 | 0x14c2a74 | 1 | 1 |
| 3 | 0x14c2a59 | 0x14c2a66 | 1 | 1 |
| 4 | 0x14c2a77 | 0x14c2a79 | 2 | 2 |
| 5 | 0x14c2a80 | 0x14c2a86 | 1 | 2 |
| 6 | 0x14c2a8e | 0x14c2a91 | 1 | 2 |
| 7 | 0x14c2a88 | 0x14c2a8c | 1 | 1 |
| 8 | 0x14c2a93 | 0x14c2a96 | 2 | 1 |
| 9 | 0x14c2a99 | 0x14c2a9e | 2 | 2 |
| 10 | 0x14c2aa4 | 0x14c2aa7 | 1 | 2 |
| 11 | 0x14c2aad | 0x14c2ab0 | 1 | 2 |
| 12 | 0x14c2c2d | 0x14c2c32 | 3 | 2 |
| 13 | 0x14c2c34 | 0x14c2c34 | 1 | 1 |
| 14 | 0x14c2c36 | 0x14c2c3c | 2 | 0 |
| 15 | 0x14c2ab6 | 0x14c2abb | 1 | 2 |
| 16 | 0x14c2abd | 0x14c2ac0 | 1 | 2 |
| 17 | 0x14c2ac2 | 0x14c2ac9 | 1 | 1 |
| 18 | 0x14c2acb | 0x14c2acf | 1 | 2 |
| 19 | 0x14c2ad1 | 0x14c2ad3 | 1 | 2 |
| 20 | 0x14c2ad5 | 0x14c2adc | 1 | 1 |
| 21 | 0x14c2ade | 0x14c2ade | 2 | 1 |
| 22 | 0x14c2ae1 | 0x14c2ae4 | 2 | 2 |
| 23 | 0x14c2ae6 | 0x14c2ae9 | 1 | 2 |
| 24 | 0x14c2aeb | 0x14c2aef | 1 | 2 |
| 25 | 0x14c2af1 | 0x14c2af3 | 1 | 2 |
| 26 | 0x14c2af5 | 0x14c2afa | 2 | 1 |
| 27 | 0x14c2afd | 0x14c2b0a | 6 | 1 |
| 28 | 0x14c2b0d | 0x14c2b17 | 2 | 2 |
| 29 | 0x14c2b25 | 0x14c2b2d | 1 | 1 |
| 30 | 0x14c2b19 | 0x14c2b23 | 1 | 1 |
| 31 | 0x14c2b30 | 0x14c2b32 | 2 | 2 |
| 32 | 0x14c2b3c | 0x14c2b43 | 1 | 2 |
| 33 | 0x14c2b50 | 0x14c2b59 | 1 | 1 |
| 34 | 0x14c2b45 | 0x14c2b4e | 1 | 1 |
| 35 | 0x14c2b5b | 0x14c2b5d | 2 | 2 |
| 36 | 0x14c2b5f | 0x14c2b6b | 1 | 1 |
| 37 | 0x14c2b34 | 0x14c2b3a | 1 | 1 |
| 38 | 0x14c2b6e | 0x14c2b71 | 2 | 2 |
| 39 | 0x14c2ba9 | 0x14c2bb4 | 2 | 2 |
| 40 | 0x14c2bc6 | 0x14c2bcd | 1 | 2 |
| 41 | 0x14c2bcf | 0x14c2bd1 | 1 | 2 |
| 42 | 0x14c2bd3 | 0x14c2bd6 | 1 | 2 |
| 43 | 0x14c2bd8 | 0x14c2bdf | 1 | 2 |
| 44 | 0x14c2be1 | 0x14c2be3 | 2 | 2 |
| 45 | 0x14c2be5 | 0x14c2be8 | 1 | 2 |
| 46 | 0x14c2bea | 0x14c2bf9 | 3 | 2 |
| 47 | 0x14c2c01 | 0x14c2c0e | 1 | 1 |
| 48 | 0x14c2bfb | 0x14c2bff | 1 | 1 |
| 49 | 0x14c2bb6 | 0x14c2bb8 | 1 | 2 |
| 50 | 0x14c2bba | 0x14c2bbd | 1 | 1 |
| 51 | 0x14c2bc0 | 0x14c2bc4 | 2 | 1 |
| 52 | 0x14c2c11 | 0x14c2c13 | 6 | 2 |
| 53 | 0x14c2c15 | 0x14c2c18 | 1 | 1 |
| 54 | 0x14c2c1a | 0x14c2c1e | 2 | 2 |
| 55 | 0x14c2c20 | 0x14c2c3c | 1 | 0 |
| 56 | 0x14c2c38 | 0x14c2c3c | 1 | 0 |
| 57 | 0x14c2b73 | 0x14c2b7d | 1 | 2 |
| 58 | 0x14c2b7f | 0x14c2b7f | 1 | 2 |
| 59 | 0x14c2b81 | 0x14c2b8b | 1 | 2 |
| 60 | 0x14c2b93 | 0x14c2b99 | 2 | 1 |
| 61 | 0x14c2b8d | 0x14c2b91 | 2 | 1 |
| 62 | 0x14c2b9c | 0x14c2ba4 | 2 | 1 |
| 63 | 0x14c2a7b | 0x14c2a7e | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar6` | local | 9 |
| `iVar4` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 6 |
| `param_4` | param | 8 |
| `pbStack_8` | local | 12 |
| `pbVar1` | local | 3 |
| `puVar5` | local | 1 |
| `uStack_c` | local | 8 |
| `uVar2` | local | 4 |
| `uVar3` | local | 3 |
| `uVar7` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_4 | uint |
| parameter | param_2 | int * |
| parameter | param_3 | uint |
| parameter | param_1 | byte * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c4530, 8) |
| call_arg | callee: (ram, 0x14c4530, 8) |
| call_arg | callee: (ram, 0x14c4530, 8) |
| call_arg | callee: (ram, 0x14c43f5, 8) |
| call_arg | callee: (ram, 0x14c43ec, 8) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_014c2a38["FUN_014c2a38"]
    FUN_014c2a21_caller["FUN_014c2a21"]
    FUN_014c2a21_caller --> FUN_014c2a38
    FUN_014c4530_callee["FUN_014c4530"]
    FUN_014c2a38 -->|"call"| FUN_014c4530_callee
    FUN_014c4530_callee["FUN_014c4530"]
    FUN_014c2a38 -->|"call"| FUN_014c4530_callee
    FUN_014c4530_callee["FUN_014c4530"]
    FUN_014c2a38 -->|"call"| FUN_014c4530_callee
    FUN_014c43f5_callee["FUN_014c43f5"]
    FUN_014c2a38 -->|"call"| FUN_014c43f5_callee
    FUN_014c43ec_callee["FUN_014c43ec"]
    FUN_014c2a38 -->|"call"| FUN_014c43ec_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c2a21` | `—` | `0x14c2a21` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c4530` | `—` | `0x14c4530` | `0x14c2a5f` | No | No |  |
| `FUN_014c4530` | `—` | `0x14c4530` | `0x14c2b1c` | No | No |  |
| `FUN_014c4530` | `—` | `0x14c4530` | `0x14c2b47` | No | No |  |
| `FUN_014c43f5` | `—` | `0x14c43f5` | `0x14c2b63` | No | No |  |
| `FUN_014c43ec` | `—` | `0x14c43ec` | `0x14c2bea` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c2a2f` | FUN_014c2a21 | — | UNCONDITIONAL_CALL | Yes | Yes |
