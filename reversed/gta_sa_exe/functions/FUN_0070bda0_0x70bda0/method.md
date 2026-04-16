# Function: `FUN_0070bda0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70bda0` |
| **Signature** | `undefined FUN_0070bda0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 68 | **Edges:** 105

```mermaid
flowchart TD
    BB0["Block 0\n0x70bda0\n0x70bdab"]
    BB1["Block 1\n0x70bdb1\n0x70bdc3"]
    BB2["Block 2\n0x70c454\n0x70c458"]
    BB3["Block 3\n0x70bdc9\n0x70bdda"]
    BB4["Block 4\n0x70bde1\n0x70bde1"]
    BB5["Block 5\n0x70bddc\n0x70bddf"]
    BB6["Block 6\n0x70bde4\n0x70bdff"]
    BB7["Block 7\n0x70be06\n0x70be06"]
    BB8["Block 8\n0x70be01\n0x70be04"]
    BB9["Block 9\n0x70be0b\n0x70be48"]
    BB10["Block 10\n0x70be4a\n0x70be5e"]
    BB11["Block 11\n0x70be62\n0x70be70"]
    BB12["Block 12\n0x70bea5\n0x70beb4"]
    BB13["Block 13\n0x70be8e\n0x70bea3"]
    BB14["Block 14\n0x70be77\n0x70be8c"]
    BB15["Block 15\n0x70beba\n0x70bebc"]
    BB16["Block 16\n0x70c454\n0x70c458"]
    BB17["Block 17\n0x70bec2\n0x70bed9"]
    BB18["Block 18\n0x70bee1\n0x70bf07"]
    BB19["Block 19\n0x70bf09\n0x70bf37"]
    BB20["Block 20\n0x70bf5c\n0x70bf62"]
    BB21["Block 21\n0x70bfe8\n0x70bfee"]
    BB22["Block 22\n0x70bff0\n0x70bff6"]
    BB23["Block 23\n0x70c454\n0x70c458"]
    BB24["Block 24\n0x70bffc\n0x70bfff"]
    BB25["Block 25\n0x70c001\n0x70c01d"]
    BB26["Block 26\n0x70bf68\n0x70bf6e"]
    BB27["Block 27\n0x70bf70\n0x70bf86"]
    BB28["Block 28\n0x70bf39\n0x70bf39"]
    BB29["Block 29\n0x70bf3f\n0x70bf55"]
    BB30["Block 30\n0x70bf8d\n0x70bfad"]
    BB31["Block 31\n0x70c01f\n0x70c02b"]
    BB32["Block 32\n0x70bfb2\n0x70bfd2"]
    BB33["Block 33\n0x70bfd4\n0x70bfe6"]
    BB34["Block 34\n0x70c035\n0x70c06e"]
    BB35["Block 35\n0x70c119\n0x70c13b"]
    BB36["Block 36\n0x70c0f3\n0x70c10d"]
    BB37["Block 37\n0x70c10f\n0x70c117"]
    BB38["Block 38\n0x70c0d3\n0x70c0e7"]
    BB39["Block 39\n0x70c0e9\n0x70c0f1"]
    BB40["Block 40\n0x70c075\n0x70c092"]
    BB41["Block 41\n0x70c094\n0x70c0a4"]
    BB42["Block 42\n0x70c0c3\n0x70c0d1"]
    BB43["Block 43\n0x70c0a6\n0x70c0bc"]
    BB44["Block 44\n0x70c13d\n0x70c13d"]
    BB45["Block 45\n0x70c143\n0x70c1b1"]
    BB46["Block 46\n0x70c1b3\n0x70c1d7"]
    BB47["Block 47\n0x70c1db\n0x70c1ec"]
    BB48["Block 48\n0x70c1ee\n0x70c1fe"]
    BB49["Block 49\n0x70c202\n0x70c205"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB23
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB23
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"switch case"| BB14
    BB11 -->|"switch case"| BB13
    BB11 -->|"switch case"| BB12
    BB12 -->|"fallthrough"| BB15
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB23
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB28
    BB20 -->|"branch false"| BB26
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB24 -->|"branch false"| BB34
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB34
    BB26 -->|"branch false"| BB33
    BB26 -->|"branch true"| BB27
    BB27 -->|"switch case"| BB32
    BB27 -->|"switch case"| BB34
    BB27 -->|"switch case"| BB30
    BB27 -->|"switch case"| BB33
    BB28 -->|"branch false"| BB33
    BB28 -->|"branch true"| BB29
    BB29 -->|"switch case"| BB32
    BB29 -->|"switch case"| BB34
    BB29 -->|"switch case"| BB33
    BB29 -->|"switch case"| BB31
    BB29 -->|"switch case"| BB30
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"fallthrough"| BB34
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"switch case"| BB44
    BB34 -->|"switch case"| BB40
    BB34 -->|"switch case"| BB38
    BB34 -->|"switch case"| BB36
    BB34 -->|"switch case"| BB35
    BB34 -->|"switch case"| BB45
    BB35 -->|"fallthrough"| BB45
    BB36 -->|"branch false"| BB45
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB45
    BB38 -->|"branch false"| BB45
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB45
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB45
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    MORE["... 18 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70bda0 | 0x70bdab | 0 | 2 |
| 1 | 0x70bdb1 | 0x70bdc3 | 1 | 2 |
| 2 | 0x70c454 | 0x70c458 | 2 | 0 |
| 3 | 0x70bdc9 | 0x70bdda | 1 | 2 |
| 4 | 0x70bde1 | 0x70bde1 | 1 | 1 |
| 5 | 0x70bddc | 0x70bddf | 1 | 1 |
| 6 | 0x70bde4 | 0x70bdff | 2 | 2 |
| 7 | 0x70be06 | 0x70be06 | 1 | 1 |
| 8 | 0x70be01 | 0x70be04 | 1 | 1 |
| 9 | 0x70be0b | 0x70be48 | 2 | 2 |
| 10 | 0x70be4a | 0x70be5e | 1 | 1 |
| 11 | 0x70be62 | 0x70be70 | 2 | 3 |
| 12 | 0x70bea5 | 0x70beb4 | 1 | 1 |
| 13 | 0x70be8e | 0x70bea3 | 1 | 1 |
| 14 | 0x70be77 | 0x70be8c | 1 | 1 |
| 15 | 0x70beba | 0x70bebc | 3 | 2 |
| 16 | 0x70c454 | 0x70c458 | 1 | 0 |
| 17 | 0x70bec2 | 0x70bed9 | 1 | 2 |
| 18 | 0x70bee1 | 0x70bf07 | 1 | 1 |
| 19 | 0x70bf09 | 0x70bf37 | 2 | 2 |
| 20 | 0x70bf5c | 0x70bf62 | 1 | 2 |
| 21 | 0x70bfe8 | 0x70bfee | 1 | 2 |
| 22 | 0x70bff0 | 0x70bff6 | 1 | 2 |
| 23 | 0x70c454 | 0x70c458 | 1 | 0 |
| 24 | 0x70bffc | 0x70bfff | 1 | 2 |
| 25 | 0x70c001 | 0x70c01d | 1 | 1 |
| 26 | 0x70bf68 | 0x70bf6e | 1 | 2 |
| 27 | 0x70bf70 | 0x70bf86 | 1 | 4 |
| 28 | 0x70bf39 | 0x70bf39 | 1 | 2 |
| 29 | 0x70bf3f | 0x70bf55 | 1 | 5 |
| 30 | 0x70bf8d | 0x70bfad | 2 | 1 |
| 31 | 0x70c01f | 0x70c02b | 2 | 1 |
| 32 | 0x70bfb2 | 0x70bfd2 | 2 | 1 |
| 33 | 0x70bfd4 | 0x70bfe6 | 4 | 1 |
| 34 | 0x70c035 | 0x70c06e | 8 | 6 |
| 35 | 0x70c119 | 0x70c13b | 1 | 1 |
| 36 | 0x70c0f3 | 0x70c10d | 1 | 2 |
| 37 | 0x70c10f | 0x70c117 | 1 | 1 |
| 38 | 0x70c0d3 | 0x70c0e7 | 1 | 2 |
| 39 | 0x70c0e9 | 0x70c0f1 | 1 | 1 |
| 40 | 0x70c075 | 0x70c092 | 1 | 2 |
| 41 | 0x70c094 | 0x70c0a4 | 1 | 2 |
| 42 | 0x70c0c3 | 0x70c0d1 | 2 | 1 |
| 43 | 0x70c0a6 | 0x70c0bc | 1 | 1 |
| 44 | 0x70c13d | 0x70c13d | 1 | 1 |
| 45 | 0x70c143 | 0x70c1b1 | 9 | 2 |
| 46 | 0x70c1b3 | 0x70c1d7 | 1 | 1 |
| 47 | 0x70c1db | 0x70c1ec | 2 | 2 |
| 48 | 0x70c1ee | 0x70c1fe | 1 | 1 |
| 49 | 0x70c202 | 0x70c205 | 2 | 2 |
| 50 | 0x70c24c | 0x70c25c | 1 | 2 |
| 51 | 0x70c25e | 0x70c268 | 1 | 1 |
| 52 | 0x70c207 | 0x70c208 | 1 | 2 |
| 53 | 0x70c20a | 0x70c21a | 1 | 2 |
| 54 | 0x70c21c | 0x70c226 | 1 | 1 |
| 55 | 0x70c22a | 0x70c23a | 2 | 2 |
| 56 | 0x70c23c | 0x70c24a | 1 | 1 |
| 57 | 0x70c26c | 0x70c274 | 5 | 2 |
| 58 | 0x70c27a | 0x70c288 | 1 | 1 |
| 59 | 0x70c276 | 0x70c278 | 1 | 1 |
| 60 | 0x70c28b | 0x70c2c1 | 2 | 2 |
| 61 | 0x70c2c7 | 0x70c2c9 | 1 | 2 |
| 62 | 0x70c2cf | 0x70c315 | 1 | 2 |
| 63 | 0x70c317 | 0x70c34e | 1 | 0 |
| 64 | 0x70c34f | 0x70c38a | 1 | 0 |
| 65 | 0x70c38b | 0x70c3c3 | 2 | 2 |
| 66 | 0x70c3c5 | 0x70c407 | 1 | 0 |
| 67 | 0x70c408 | 0x70c44e | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar12` | local | 7 |
| `cVar6` | local | 1 |
| `fStack_10` | local | 14 |
| `fStack_14` | local | 14 |
| `fStack_18` | local | 14 |
| `fStack_1c` | local | 14 |
| `fStack_20` | local | 15 |
| `fStack_24` | local | 15 |
| `fStack_28` | local | 3 |
| `fStack_2c` | local | 3 |
| `fStack_30` | local | 9 |
| `fStack_34` | local | 9 |
| `fStack_3c` | local | 7 |
| `fStack_40` | local | 11 |
| `fStack_44` | local | 11 |
| `fVar1` | local | 4 |
| `fVar2` | local | 7 |
| `iVar9` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `pfVar7` | local | 7 |
| `uStack_38` | local | 4 |
| `uStack_4` | local | 8 |
| `uStack_8` | local | 8 |
| `uStack_c` | local | 8 |
| `uVar10` | local | 1 |
| `uVar11` | local | 9 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar8` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x70f9b0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x535300, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x59c730, 8) |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x70ba00, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x70ba00, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x707390, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x707390, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0070bda0["FUN_0070bda0"]
    FUN_006c5420_caller["FUN_006c5420"]
    FUN_006c5420_caller --> FUN_0070bda0
    FUN_006bd090_caller["FUN_006bd090"]
    FUN_006bd090_caller --> FUN_0070bda0
    FUN_006aab58_caller["FUN_006aab58"]
    FUN_006aab58_caller --> FUN_0070bda0
    FUN_006ca63e_caller["FUN_006ca63e"]
    FUN_006ca63e_caller --> FUN_0070bda0
    FUN_006c0810_caller["FUN_006c0810"]
    FUN_006c0810_caller --> FUN_0070bda0
    FUN_0070f9b0_callee["FUN_0070f9b0"]
    FUN_0070bda0 -->|"call"| FUN_0070f9b0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_0070bda0 -->|"call"| FUN_00821b40_callee
    FUN_00535300_callee["FUN_00535300"]
    FUN_0070bda0 -->|"call"| FUN_00535300_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0070bda0 -->|"call"| FUN_0056e0d0_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0070bda0 -->|"call"| FUN_0056e0d0_callee
    FUN_0059c730_callee["FUN_0059c730"]
    FUN_0070bda0 -->|"call"| FUN_0059c730_callee
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_0070bda0 -->|"call"| FUN_0056e0d0_callee
    thunk_FUN_00401efa_callee["thunk_FUN_00401efa"]
    FUN_0070bda0 -->|"call"| thunk_FUN_00401efa_callee
    thunk_FUN_00401efa_callee["thunk_FUN_00401efa"]
    FUN_0070bda0 -->|"call"| thunk_FUN_00401efa_callee
    FUN_00707390_callee["FUN_00707390"]
    FUN_0070bda0 -->|"call"| FUN_00707390_callee
    FUN_00707390_callee["FUN_00707390"]
    FUN_0070bda0 -->|"call"| FUN_00707390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c5420` | `—` | `0x6c5420` |
| `FUN_006bd090` | `—` | `0x6bd090` |
| `FUN_006aab58` | `—` | `0x6aab58` |
| `FUN_006ca63e` | `—` | `0x6ca63e` |
| `FUN_006c0810` | `—` | `0x6c0810` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0070f9b0` | `—` | `0x70f9b0` | `0x70bda4` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x70bf02` | No | No |  |
| `FUN_00535300` | `—` | `0x535300` | `0x70bf11` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x70c0dd` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x70c103` | No | No |  |
| `FUN_0059c730` | `—` | `0x59c730` | `0x70c17a` | No | No |  |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x70c27e` | No | No |  |
| `thunk_FUN_00401efa` | `—` | `0x70ba00` | `0x70c33f` | No | Yes | FUN_00401efa |
| `thunk_FUN_00401efa` | `—` | `0x70ba00` | `0x70c37b` | No | Yes | FUN_00401efa |
| `FUN_00707390` | `—` | `0x707390` | `0x70c3f8` | No | No |  |
| `FUN_00707390` | `—` | `0x707390` | `0x70c43f` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bd667` | FUN_006bd090 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c0b21` | FUN_006c0810 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c58a0` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ca73a` | FUN_006ca63e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6abcf5` | FUN_006aab58 | — | UNCONDITIONAL_CALL | Yes | Yes |
