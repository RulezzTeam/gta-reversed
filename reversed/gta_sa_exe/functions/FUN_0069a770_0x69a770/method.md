# Function: `FUN_0069a770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69a770` |
| **Signature** | `undefined FUN_0069a770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 86 | **Edges:** 124

```mermaid
flowchart TD
    BB0["Block 0\n0x69a770\n0x69a7f2"]
    BB1["Block 1\n0x69a7f7\n0x69a7f7"]
    BB2["Block 2\n0x69a7f7\n0x69a7f7"]
    BB3["Block 3\n0x69a7f9\n0x69a81d"]
    BB4["Block 4\n0x69a823\n0x69a840"]
    BB5["Block 5\n0x69a844\n0x69a849"]
    BB6["Block 6\n0x69a850\n0x69a850"]
    BB7["Block 7\n0x69a84b\n0x69a84e"]
    BB8["Block 8\n0x69a853\n0x69a887"]
    BB9["Block 9\n0x69a889\n0x69a8e7"]
    BB10["Block 10\n0x69a8eb\n0x69a8ee"]
    BB11["Block 11\n0x69a8f0\n0x69a915"]
    BB12["Block 12\n0x69a91b\n0x69a920"]
    BB13["Block 13\n0x69a927\n0x69a927"]
    BB14["Block 14\n0x69a922\n0x69a925"]
    BB15["Block 15\n0x69a92a\n0x69a95e"]
    BB16["Block 16\n0x69a960\n0x69a9c5"]
    BB17["Block 17\n0x69a9c9\n0x69a9cc"]
    BB18["Block 18\n0x69a9ce\n0x69a9f3"]
    BB19["Block 19\n0x69a9f9\n0x69a9fe"]
    BB20["Block 20\n0x69aa05\n0x69aa05"]
    BB21["Block 21\n0x69aa00\n0x69aa03"]
    BB22["Block 22\n0x69aa08\n0x69aa3c"]
    BB23["Block 23\n0x69aa3e\n0x69aaa3"]
    BB24["Block 24\n0x69aaa7\n0x69aaaa"]
    BB25["Block 25\n0x69aaac\n0x69aad1"]
    BB26["Block 26\n0x69aad7\n0x69aadc"]
    BB27["Block 27\n0x69aae3\n0x69aae3"]
    BB28["Block 28\n0x69aade\n0x69aae1"]
    BB29["Block 29\n0x69aae6\n0x69ab1a"]
    BB30["Block 30\n0x69ab1c\n0x69ab7a"]
    BB31["Block 31\n0x69ab7e\n0x69ab81"]
    BB32["Block 32\n0x69ab83\n0x69aba8"]
    BB33["Block 33\n0x69abae\n0x69abbe"]
    BB34["Block 34\n0x69abce\n0x69abd0"]
    BB35["Block 35\n0x69abd6\n0x69abee"]
    BB36["Block 36\n0x69abf0\n0x69abf5"]
    BB37["Block 37\n0x69abfc\n0x69abfc"]
    BB38["Block 38\n0x69abf7\n0x69abfa"]
    BB39["Block 39\n0x69abff\n0x69ac33"]
    BB40["Block 40\n0x69ac35\n0x69ac93"]
    BB41["Block 41\n0x69ac97\n0x69ac9a"]
    BB42["Block 42\n0x69ac9c\n0x69acc1"]
    BB43["Block 43\n0x69acc7\n0x69acce"]
    BB44["Block 44\n0x69acda\n0x69ace3"]
    BB45["Block 45\n0x69ace9\n0x69ad06"]
    BB46["Block 46\n0x69ad0a\n0x69ad0f"]
    BB47["Block 47\n0x69ad16\n0x69ad16"]
    BB48["Block 48\n0x69ad11\n0x69ad14"]
    BB49["Block 49\n0x69ad19\n0x69ad4d"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB34
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB5
    BB34 -->|"branch false"| BB44
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB36
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    MORE["... 36 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69a770 | 0x69a7f2 | 0 | 1 |
| 1 | 0x69a7f7 | 0x69a7f7 | 2 | 2 |
| 2 | 0x69a7f7 | 0x69a7f7 | 1 | 1 |
| 3 | 0x69a7f9 | 0x69a81d | 1 | 2 |
| 4 | 0x69a823 | 0x69a840 | 1 | 1 |
| 5 | 0x69a844 | 0x69a849 | 2 | 2 |
| 6 | 0x69a850 | 0x69a850 | 1 | 1 |
| 7 | 0x69a84b | 0x69a84e | 1 | 1 |
| 8 | 0x69a853 | 0x69a887 | 2 | 2 |
| 9 | 0x69a889 | 0x69a8e7 | 1 | 1 |
| 10 | 0x69a8eb | 0x69a8ee | 2 | 2 |
| 11 | 0x69a8f0 | 0x69a915 | 1 | 1 |
| 12 | 0x69a91b | 0x69a920 | 2 | 2 |
| 13 | 0x69a927 | 0x69a927 | 1 | 1 |
| 14 | 0x69a922 | 0x69a925 | 1 | 1 |
| 15 | 0x69a92a | 0x69a95e | 2 | 2 |
| 16 | 0x69a960 | 0x69a9c5 | 1 | 1 |
| 17 | 0x69a9c9 | 0x69a9cc | 2 | 2 |
| 18 | 0x69a9ce | 0x69a9f3 | 1 | 1 |
| 19 | 0x69a9f9 | 0x69a9fe | 2 | 2 |
| 20 | 0x69aa05 | 0x69aa05 | 1 | 1 |
| 21 | 0x69aa00 | 0x69aa03 | 1 | 1 |
| 22 | 0x69aa08 | 0x69aa3c | 2 | 2 |
| 23 | 0x69aa3e | 0x69aaa3 | 1 | 1 |
| 24 | 0x69aaa7 | 0x69aaaa | 2 | 2 |
| 25 | 0x69aaac | 0x69aad1 | 1 | 1 |
| 26 | 0x69aad7 | 0x69aadc | 2 | 2 |
| 27 | 0x69aae3 | 0x69aae3 | 1 | 1 |
| 28 | 0x69aade | 0x69aae1 | 1 | 1 |
| 29 | 0x69aae6 | 0x69ab1a | 2 | 2 |
| 30 | 0x69ab1c | 0x69ab7a | 1 | 1 |
| 31 | 0x69ab7e | 0x69ab81 | 2 | 2 |
| 32 | 0x69ab83 | 0x69aba8 | 1 | 1 |
| 33 | 0x69abae | 0x69abbe | 2 | 2 |
| 34 | 0x69abce | 0x69abd0 | 2 | 2 |
| 35 | 0x69abd6 | 0x69abee | 1 | 1 |
| 36 | 0x69abf0 | 0x69abf5 | 2 | 2 |
| 37 | 0x69abfc | 0x69abfc | 1 | 1 |
| 38 | 0x69abf7 | 0x69abfa | 1 | 1 |
| 39 | 0x69abff | 0x69ac33 | 2 | 2 |
| 40 | 0x69ac35 | 0x69ac93 | 1 | 1 |
| 41 | 0x69ac97 | 0x69ac9a | 2 | 2 |
| 42 | 0x69ac9c | 0x69acc1 | 1 | 1 |
| 43 | 0x69acc7 | 0x69acce | 2 | 2 |
| 44 | 0x69acda | 0x69ace3 | 2 | 2 |
| 45 | 0x69ace9 | 0x69ad06 | 1 | 1 |
| 46 | 0x69ad0a | 0x69ad0f | 2 | 2 |
| 47 | 0x69ad16 | 0x69ad16 | 1 | 1 |
| 48 | 0x69ad11 | 0x69ad14 | 1 | 1 |
| 49 | 0x69ad19 | 0x69ad4d | 2 | 2 |
| 50 | 0x69ad4f | 0x69adad | 1 | 1 |
| 51 | 0x69adb1 | 0x69adb4 | 2 | 2 |
| 52 | 0x69adb6 | 0x69addb | 1 | 1 |
| 53 | 0x69ade1 | 0x69ade6 | 2 | 2 |
| 54 | 0x69aded | 0x69aded | 1 | 1 |
| 55 | 0x69ade8 | 0x69adeb | 1 | 1 |
| 56 | 0x69adf0 | 0x69ae24 | 2 | 2 |
| 57 | 0x69ae26 | 0x69ae8b | 1 | 1 |
| 58 | 0x69ae8f | 0x69ae92 | 2 | 2 |
| 59 | 0x69ae94 | 0x69aeb9 | 1 | 1 |
| 60 | 0x69aebf | 0x69aec4 | 2 | 2 |
| 61 | 0x69aecb | 0x69aecb | 1 | 1 |
| 62 | 0x69aec6 | 0x69aec9 | 1 | 1 |
| 63 | 0x69aece | 0x69af02 | 2 | 2 |
| 64 | 0x69af04 | 0x69af69 | 1 | 1 |
| 65 | 0x69af6d | 0x69af70 | 2 | 2 |
| 66 | 0x69af72 | 0x69af97 | 1 | 1 |
| 67 | 0x69af9d | 0x69afa2 | 2 | 2 |
| 68 | 0x69afa9 | 0x69afa9 | 1 | 1 |
| 69 | 0x69afa4 | 0x69afa7 | 1 | 1 |
| 70 | 0x69afac | 0x69afe0 | 2 | 2 |
| 71 | 0x69afe2 | 0x69b040 | 1 | 1 |
| 72 | 0x69b044 | 0x69b047 | 2 | 2 |
| 73 | 0x69b049 | 0x69b06e | 1 | 1 |
| 74 | 0x69b074 | 0x69b084 | 2 | 2 |
| 75 | 0x69b090 | 0x69b092 | 2 | 2 |
| 76 | 0x69b098 | 0x69b0ac | 1 | 1 |
| 77 | 0x69b0b0 | 0x69b0b5 | 2 | 2 |
| 78 | 0x69b0bc | 0x69b0bc | 1 | 1 |
| 79 | 0x69b0b7 | 0x69b0ba | 1 | 1 |
| 80 | 0x69b0bf | 0x69b0f3 | 2 | 2 |
| 81 | 0x69b0f5 | 0x69b153 | 1 | 1 |
| 82 | 0x69b157 | 0x69b15a | 2 | 2 |
| 83 | 0x69b15c | 0x69b181 | 1 | 1 |
| 84 | 0x69b187 | 0x69b18e | 2 | 2 |
| 85 | 0x69b19a | 0x69b1a1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_34` | local | 30 |
| `fStack_38` | local | 30 |
| `fStack_3c` | local | 30 |
| `fVar1` | local | 1 |
| `fVar10` | local | 2 |
| `fVar11` | local | 2 |
| `fVar12` | local | 8 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `fVar4` | local | 1 |
| `fVar5` | local | 1 |
| `fVar6` | local | 1 |
| `fVar7` | local | 1 |
| `fVar8` | local | 1 |
| `fVar9` | local | 4 |
| `iStack_40` | local | 6 |
| `iVar13` | local | 1 |
| `iVar14` | local | 33 |
| `iVar15` | local | 1 |
| `param_1` | param | 13 |
| `param_2` | param | 1 |
| `pfVar16` | local | 31 |
| `puVar17` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59c910, 8) |
| call_arg | callee: (ram, 0x59c910, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0069a770["FUN_0069a770"]
    FUN_005fab60_caller["FUN_005fab60"]
    FUN_005fab60_caller --> FUN_0069a770
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0069a770 -->|"call"| FUN_0059c910_callee
    FUN_0059c910_callee["FUN_0059c910"]
    FUN_0069a770 -->|"call"| FUN_0059c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fab60` | `—` | `0x5fab60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059c910` | `—` | `0x59c910` | `0x69a7bb` | No | No |  |
| `FUN_0059c910` | `—` | `0x59c910` | `0x69a7de` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fabbf` | FUN_005fab60 | — | UNCONDITIONAL_CALL | Yes | Yes |
