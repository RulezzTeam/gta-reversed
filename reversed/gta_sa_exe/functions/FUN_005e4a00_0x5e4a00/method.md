# Function: `FUN_005e4a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e4a00` |
| **Signature** | `undefined FUN_005e4a00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 53 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x5e4a00\n0x5e4a0c"]
    BB1["Block 1\n0x5e4c2e\n0x5e4c2f"]
    BB2["Block 2\n0x5e4a12\n0x5e4a15"]
    BB3["Block 3\n0x5e4c2e\n0x5e4c2f"]
    BB4["Block 4\n0x5e4a1b\n0x5e4a25"]
    BB5["Block 5\n0x5e4c2e\n0x5e4c2f"]
    BB6["Block 6\n0x5e4a2b\n0x5e4a33"]
    BB7["Block 7\n0x5e4c2e\n0x5e4c2f"]
    BB8["Block 8\n0x5e4a39\n0x5e4a45"]
    BB9["Block 9\n0x5e4a47\n0x5e4a4a"]
    BB10["Block 10\n0x5e4a50\n0x5e4a61"]
    BB11["Block 11\n0x5e4a63\n0x5e4a74"]
    BB12["Block 12\n0x5e4a7a\n0x5e4a7f"]
    BB13["Block 13\n0x5e4a88\n0x5e4a8b"]
    BB14["Block 14\n0x5e4a8d\n0x5e4a8d"]
    BB15["Block 15\n0x5e4a81\n0x5e4a86"]
    BB16["Block 16\n0x5e4a92\n0x5e4aa1"]
    BB17["Block 17\n0x5e4aa7\n0x5e4aae"]
    BB18["Block 18\n0x5e4ab4\n0x5e4abd"]
    BB19["Block 19\n0x5e4c2e\n0x5e4c2f"]
    BB20["Block 20\n0x5e4c2e\n0x5e4c2f"]
    BB21["Block 21\n0x5e4c2e\n0x5e4c2f"]
    BB22["Block 22\n0x5e4c2e\n0x5e4c2f"]
    BB23["Block 23\n0x5e4abe\n0x5e4ac0"]
    BB24["Block 24\n0x5e4ac2\n0x5e4ac9"]
    BB25["Block 25\n0x5e4aca\n0x5e4ada"]
    BB26["Block 26\n0x5e4adc\n0x5e4adf"]
    BB27["Block 27\n0x5e4ae1\n0x5e4ae4"]
    BB28["Block 28\n0x5e4ae6\n0x5e4af6"]
    BB29["Block 29\n0x5e4af6\n0x5e4af6"]
    BB30["Block 30\n0x5e4af8\n0x5e4b06"]
    BB31["Block 31\n0x5e4b08\n0x5e4b10"]
    BB32["Block 32\n0x5e4b12\n0x5e4b1c"]
    BB33["Block 33\n0x5e4b20\n0x5e4b2d"]
    BB34["Block 34\n0x5e4b2f\n0x5e4b38"]
    BB35["Block 35\n0x5e4b3d\n0x5e4b4d"]
    BB36["Block 36\n0x5e4bb9\n0x5e4bc4"]
    BB37["Block 37\n0x5e4bc6\n0x5e4bd9"]
    BB38["Block 38\n0x5e4bdb\n0x5e4bf3"]
    BB39["Block 39\n0x5e4bf5\n0x5e4c02"]
    BB40["Block 40\n0x5e4c04\n0x5e4c09"]
    BB41["Block 41\n0x5e4b99\n0x5e4ba0"]
    BB42["Block 42\n0x5e4ba2\n0x5e4ba9"]
    BB43["Block 43\n0x5e4bab\n0x5e4bb7"]
    BB44["Block 44\n0x5e4b8b\n0x5e4b97"]
    BB45["Block 45\n0x5e4b76\n0x5e4b86"]
    BB46["Block 46\n0x5e4b65\n0x5e4b71"]
    BB47["Block 47\n0x5e4c0c\n0x5e4c0f"]
    BB48["Block 48\n0x5e4b54\n0x5e4b60"]
    BB49["Block 49\n0x5e4c10\n0x5e4c1a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB22
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB22
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB22
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB22
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB22
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB22
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB22
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB35
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB29
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"switch case"| BB48
    BB35 -->|"switch case"| BB46
    BB35 -->|"switch case"| BB45
    BB35 -->|"switch case"| BB44
    BB35 -->|"switch case"| BB41
    BB35 -->|"switch case"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB49
    BB40 -->|"fallthrough"| BB47
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB47
    BB43 -->|"fallthrough"| BB49
    BB44 -->|"fallthrough"| BB49
    BB45 -->|"fallthrough"| BB49
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 3 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e4a00 | 0x5e4a0c | 0 | 2 |
| 1 | 0x5e4c2e | 0x5e4c2f | 1 | 0 |
| 2 | 0x5e4a12 | 0x5e4a15 | 1 | 2 |
| 3 | 0x5e4c2e | 0x5e4c2f | 1 | 0 |
| 4 | 0x5e4a1b | 0x5e4a25 | 1 | 2 |
| 5 | 0x5e4c2e | 0x5e4c2f | 1 | 0 |
| 6 | 0x5e4a2b | 0x5e4a33 | 1 | 2 |
| 7 | 0x5e4c2e | 0x5e4c2f | 1 | 0 |
| 8 | 0x5e4a39 | 0x5e4a45 | 1 | 2 |
| 9 | 0x5e4a47 | 0x5e4a4a | 1 | 2 |
| 10 | 0x5e4a50 | 0x5e4a61 | 1 | 2 |
| 11 | 0x5e4a63 | 0x5e4a74 | 1 | 2 |
| 12 | 0x5e4a7a | 0x5e4a7f | 2 | 2 |
| 13 | 0x5e4a88 | 0x5e4a8b | 1 | 2 |
| 14 | 0x5e4a8d | 0x5e4a8d | 1 | 1 |
| 15 | 0x5e4a81 | 0x5e4a86 | 1 | 1 |
| 16 | 0x5e4a92 | 0x5e4aa1 | 3 | 2 |
| 17 | 0x5e4aa7 | 0x5e4aae | 1 | 2 |
| 18 | 0x5e4ab4 | 0x5e4abd | 1 | 0 |
| 19 | 0x5e4c2e | 0x5e4c2f | 1 | 0 |
| 20 | 0x5e4c2e | 0x5e4c2f | 1 | 0 |
| 21 | 0x5e4c2e | 0x5e4c2f | 1 | 0 |
| 22 | 0x5e4c2e | 0x5e4c2f | 1 | 0 |
| 23 | 0x5e4abe | 0x5e4ac0 | 1 | 2 |
| 24 | 0x5e4ac2 | 0x5e4ac9 | 1 | 0 |
| 25 | 0x5e4aca | 0x5e4ada | 1 | 2 |
| 26 | 0x5e4adc | 0x5e4adf | 1 | 2 |
| 27 | 0x5e4ae1 | 0x5e4ae4 | 1 | 2 |
| 28 | 0x5e4ae6 | 0x5e4af6 | 3 | 1 |
| 29 | 0x5e4af6 | 0x5e4af6 | 2 | 2 |
| 30 | 0x5e4af8 | 0x5e4b06 | 1 | 2 |
| 31 | 0x5e4b08 | 0x5e4b10 | 1 | 2 |
| 32 | 0x5e4b12 | 0x5e4b1c | 1 | 1 |
| 33 | 0x5e4b20 | 0x5e4b2d | 3 | 1 |
| 34 | 0x5e4b2f | 0x5e4b38 | 1 | 1 |
| 35 | 0x5e4b3d | 0x5e4b4d | 2 | 7 |
| 36 | 0x5e4bb9 | 0x5e4bc4 | 1 | 2 |
| 37 | 0x5e4bc6 | 0x5e4bd9 | 1 | 2 |
| 38 | 0x5e4bdb | 0x5e4bf3 | 1 | 2 |
| 39 | 0x5e4bf5 | 0x5e4c02 | 1 | 1 |
| 40 | 0x5e4c04 | 0x5e4c09 | 3 | 1 |
| 41 | 0x5e4b99 | 0x5e4ba0 | 1 | 2 |
| 42 | 0x5e4ba2 | 0x5e4ba9 | 1 | 1 |
| 43 | 0x5e4bab | 0x5e4bb7 | 1 | 1 |
| 44 | 0x5e4b8b | 0x5e4b97 | 1 | 1 |
| 45 | 0x5e4b76 | 0x5e4b86 | 1 | 1 |
| 46 | 0x5e4b65 | 0x5e4b71 | 1 | 1 |
| 47 | 0x5e4c0c | 0x5e4c0f | 3 | 1 |
| 48 | 0x5e4b54 | 0x5e4b60 | 1 | 1 |
| 49 | 0x5e4c10 | 0x5e4c1a | 6 | 2 |
| 50 | 0x5e4c1c | 0x5e4c23 | 1 | 2 |
| 51 | 0x5e4c25 | 0x5e4c28 | 1 | 1 |
| 52 | 0x5e4c2d | 0x5e4c2f | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar4` | local | 8 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 10 |
| `uVar5` | local | 7 |
| `uVar6` | local | 10 |
| `uVar7` | local | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d68b0, 8) |
| call_arg | callee: (ram, 0x5dec10, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d6a70, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d6ad0, 8) |
| call_arg | callee: (ram, 0x5def20, 8) |
| call_arg | callee: (ram, 0x5e1950, 8) |
| call_arg | callee: (ram, 0x5f7f10, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x5f7e80, 8) |
| call_arg | callee: (ram, 0x5f69a0, 8) |
| call_arg | callee: (ram, 0x4d4610, 8) |
| call_arg | callee: (ram, 0x5dec10, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005e4a00["FUN_005e4a00"]
    FUN_004d68b0_callee["FUN_004d68b0"]
    FUN_005e4a00 -->|"call"| FUN_004d68b0_callee
    FUN_005dec10_callee["FUN_005dec10"]
    FUN_005e4a00 -->|"call"| FUN_005dec10_callee
    FUN_004d6a70_callee["FUN_004d6a70"]
    FUN_005e4a00 -->|"call"| FUN_004d6a70_callee
    FUN_004d6ad0_callee["FUN_004d6ad0"]
    FUN_005e4a00 -->|"call"| FUN_004d6ad0_callee
    FUN_005def20_callee["FUN_005def20"]
    FUN_005e4a00 -->|"call"| FUN_005def20_callee
    thunk_FUN_004096d5_callee["thunk_FUN_004096d5"]
    FUN_005e4a00 -->|"call"| thunk_FUN_004096d5_callee
    FUN_005f7f10_callee["FUN_005f7f10"]
    FUN_005e4a00 -->|"call"| FUN_005f7f10_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_005e4a00 -->|"call"| FUN_005f7e80_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_005e4a00 -->|"call"| FUN_005f69a0_callee
    FUN_005f7e80_callee["FUN_005f7e80"]
    FUN_005e4a00 -->|"call"| FUN_005f7e80_callee
    FUN_005f69a0_callee["FUN_005f69a0"]
    FUN_005e4a00 -->|"call"| FUN_005f69a0_callee
    FUN_004d4610_callee["FUN_004d4610"]
    FUN_005e4a00 -->|"call"| FUN_004d4610_callee
    FUN_005dec10_callee["FUN_005dec10"]
    FUN_005e4a00 -->|"call"| FUN_005dec10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d68b0` | `—` | `0x4d68b0` | `0x5e4a97` | No | No |  |
| `FUN_005dec10` | `—` | `0x5dec10` | `0x5e4ab7` | No | No |  |
| `FUN_004d6a70` | `—` | `0x4d6a70` | `0x5e4aec` | No | No |  |
| `FUN_004d6ad0` | `—` | `0x4d6ad0` | `0x5e4b23` | No | No |  |
| `FUN_005def20` | `—` | `0x5def20` | `0x5e4b31` | No | No |  |
| `thunk_FUN_004096d5` | `—` | `0x5e1950` | `0x5e4b38` | No | Yes | FUN_004096d5 |
| `FUN_005f7f10` | `—` | `0x5f7f10` | `0x5e4bba` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x5e4bc7` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x5e4bd2` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x5e4bdc` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x5e4be7` | No | No |  |
| `FUN_004d4610` | `—` | `0x4d4610` | `0x5e4c10` | No | No |  |
| `FUN_005dec10` | `—` | `0x5dec10` | `0x5e4c28` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c104` | — | — | DATA | No | Yes |
| `0x86c17c` | — | — | DATA | No | Yes |
| `0x86c25c` | — | — | DATA | No | Yes |
| `0x86c3b4` | — | — | DATA | No | Yes |
