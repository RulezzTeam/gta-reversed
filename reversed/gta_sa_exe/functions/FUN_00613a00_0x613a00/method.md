# Function: `FUN_00613a00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x613a00` |
| **Signature** | `undefined FUN_00613a00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x613a00\n0x613a20"]
    BB1["Block 1\n0x613a27\n0x613a27"]
    BB2["Block 2\n0x613a22\n0x613a25"]
    BB3["Block 3\n0x613a2a\n0x613a51"]
    BB4["Block 4\n0x613a53\n0x613a55"]
    BB5["Block 5\n0x613a57\n0x613a62"]
    BB6["Block 6\n0x613a68\n0x613a83"]
    BB7["Block 7\n0x613aea\n0x613b07"]
    BB8["Block 8\n0x613a96\n0x613aa0"]
    BB9["Block 9\n0x613ab4\n0x613abe"]
    BB10["Block 10\n0x613ac3\n0x613acd"]
    BB11["Block 11\n0x613a8a\n0x613a91"]
    BB12["Block 12\n0x613aa5\n0x613aaf"]
    BB13["Block 13\n0x613ad2\n0x613adc"]
    BB14["Block 14\n0x613b0b\n0x613b14"]
    BB15["Block 15\n0x613b16\n0x613b19"]
    BB16["Block 16\n0x613b2c\n0x613b3c"]
    BB17["Block 17\n0x613b3e\n0x613b3e"]
    BB18["Block 18\n0x613b43\n0x613b4a"]
    BB19["Block 19\n0x613b1b\n0x613b2a"]
    BB20["Block 20\n0x613ade\n0x613ae8"]
    BB21["Block 21\n0x613b4d\n0x613b4f"]
    BB22["Block 22\n0x613b51\n0x613b51"]
    BB23["Block 23\n0x613b56\n0x613b58"]
    BB24["Block 24\n0x613b5a\n0x613b66"]
    BB25["Block 25\n0x613b68\n0x613b71"]
    BB26["Block 26\n0x613b76\n0x613b8f"]
    BB27["Block 27\n0x613b95\n0x613b9c"]
    BB28["Block 28\n0x613b91\n0x613b93"]
    BB29["Block 29\n0x613b9f\n0x613bb5"]
    BB30["Block 30\n0x613bb7\n0x613bd1"]
    BB31["Block 31\n0x613bd4\n0x613bdc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB18
    BB6 -->|"switch case"| BB20
    BB6 -->|"switch case"| BB14
    BB6 -->|"switch case"| BB13
    BB6 -->|"switch case"| BB12
    BB6 -->|"switch case"| BB11
    BB6 -->|"switch case"| BB10
    BB6 -->|"switch case"| BB9
    BB6 -->|"switch case"| BB8
    BB6 -->|"switch case"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB17
    BB8 -->|"fallthrough"| BB26
    BB9 -->|"fallthrough"| BB26
    BB10 -->|"fallthrough"| BB26
    BB11 -->|"fallthrough"| BB26
    BB12 -->|"fallthrough"| BB26
    BB13 -->|"fallthrough"| BB21
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x613a00 | 0x613a20 | 0 | 2 |
| 1 | 0x613a27 | 0x613a27 | 1 | 1 |
| 2 | 0x613a22 | 0x613a25 | 1 | 1 |
| 3 | 0x613a2a | 0x613a51 | 2 | 2 |
| 4 | 0x613a53 | 0x613a55 | 1 | 2 |
| 5 | 0x613a57 | 0x613a62 | 1 | 2 |
| 6 | 0x613a68 | 0x613a83 | 3 | 9 |
| 7 | 0x613aea | 0x613b07 | 1 | 2 |
| 8 | 0x613a96 | 0x613aa0 | 1 | 1 |
| 9 | 0x613ab4 | 0x613abe | 1 | 1 |
| 10 | 0x613ac3 | 0x613acd | 1 | 1 |
| 11 | 0x613a8a | 0x613a91 | 1 | 1 |
| 12 | 0x613aa5 | 0x613aaf | 1 | 1 |
| 13 | 0x613ad2 | 0x613adc | 1 | 1 |
| 14 | 0x613b0b | 0x613b14 | 1 | 2 |
| 15 | 0x613b16 | 0x613b19 | 1 | 2 |
| 16 | 0x613b2c | 0x613b3c | 2 | 2 |
| 17 | 0x613b3e | 0x613b3e | 2 | 1 |
| 18 | 0x613b43 | 0x613b4a | 4 | 1 |
| 19 | 0x613b1b | 0x613b2a | 1 | 1 |
| 20 | 0x613ade | 0x613ae8 | 1 | 1 |
| 21 | 0x613b4d | 0x613b4f | 4 | 2 |
| 22 | 0x613b51 | 0x613b51 | 1 | 1 |
| 23 | 0x613b56 | 0x613b58 | 2 | 2 |
| 24 | 0x613b5a | 0x613b66 | 1 | 2 |
| 25 | 0x613b68 | 0x613b71 | 1 | 1 |
| 26 | 0x613b76 | 0x613b8f | 8 | 2 |
| 27 | 0x613b95 | 0x613b9c | 1 | 1 |
| 28 | 0x613b91 | 0x613b93 | 1 | 1 |
| 29 | 0x613b9f | 0x613bb5 | 2 | 2 |
| 30 | 0x613bb7 | 0x613bd1 | 1 | 1 |
| 31 | 0x613bd4 | 0x613bdc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 5 |
| `iVar3` | local | 19 |
| `iVar5` | local | 12 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puVar2` | local | 3 |
| `uStack_10` | local | 17 |
| `uStack_14` | local | 17 |
| `uStack_18` | local | 17 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_4 | int |
| parameter | param_3 | int |
| parameter | param_6 | char |
| parameter | param_5 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e010, 8) |
| call_arg | callee: (ram, 0x611900, 8) |
| call_arg | callee: (ram, 0x407d20, 8) |
| call_arg | callee: (ram, 0x407d40, 8) |
| call_arg | callee: (ram, 0x612f90, 8) |
| call_arg | callee: (ram, 0x5de5a0, 8) |
| call_arg | callee: (ram, 0x613260, 8) |
| call_arg | callee: (ram, 0x612710, 8) |
| call_arg | callee: (ram, 0x64f190, 8) |
| call_arg | callee: (ram, 0x650280, 8) |
| call_arg | callee: (ram, 0x611570, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x611570, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00613a00["FUN_00613a00"]
    FUN_006f7550_caller["FUN_006f7550"]
    FUN_006f7550_caller --> FUN_00613a00
    FUN_006f6850_caller["FUN_006f6850"]
    FUN_006f6850_caller --> FUN_00613a00
    FUN_006d1aa0_caller["FUN_006d1aa0"]
    FUN_006d1aa0_caller --> FUN_00613a00
    FUN_006d1a50_caller["FUN_006d1a50"]
    FUN_006d1a50_caller --> FUN_00613a00
    FUN_0056e010_callee["FUN_0056e010"]
    FUN_00613a00 -->|"call"| FUN_0056e010_callee
    FUN_00611900_callee["FUN_00611900"]
    FUN_00613a00 -->|"call"| FUN_00611900_callee
    thunk_FUN_01563a50_callee["thunk_FUN_01563a50"]
    FUN_00613a00 -->|"call"| thunk_FUN_01563a50_callee
    thunk_FUN_0156cd70_callee["thunk_FUN_0156cd70"]
    FUN_00613a00 -->|"call"| thunk_FUN_0156cd70_callee
    FUN_00612f90_callee["FUN_00612f90"]
    FUN_00613a00 -->|"call"| FUN_00612f90_callee
    FUN_005de5a0_callee["FUN_005de5a0"]
    FUN_00613a00 -->|"call"| FUN_005de5a0_callee
    FUN_00613260_callee["FUN_00613260"]
    FUN_00613a00 -->|"call"| FUN_00613260_callee
    thunk_FUN_004018c3_callee["thunk_FUN_004018c3"]
    FUN_00613a00 -->|"call"| thunk_FUN_004018c3_callee
    FUN_0064f190_callee["FUN_0064f190"]
    FUN_00613a00 -->|"call"| FUN_0064f190_callee
    thunk_FUN_004067f2_callee["thunk_FUN_004067f2"]
    FUN_00613a00 -->|"call"| thunk_FUN_004067f2_callee
    FUN_00611570_callee["FUN_00611570"]
    FUN_00613a00 -->|"call"| FUN_00611570_callee
    FUN_00611570_callee["FUN_00611570"]
    FUN_00613a00 -->|"call"| FUN_00611570_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006f7550` | `—` | `0x6f7550` |
| `FUN_006f6850` | `—` | `0x6f6850` |
| `FUN_006d1aa0` | `—` | `0x6d1aa0` |
| `FUN_006d1a50` | `—` | `0x6d1a50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e010` | `—` | `0x56e010` | `0x613a0f` | No | No |  |
| `FUN_00611900` | `—` | `0x611900` | `0x613a43` | No | No |  |
| `thunk_FUN_01563a50` | `—` | `0x407d20` | `0x613ad7` | No | Yes | FUN_01563a50 |
| `thunk_FUN_0156cd70` | `—` | `0x407d40` | `0x613ae3` | No | Yes | FUN_0156cd70 |
| `FUN_00612f90` | `—` | `0x612f90` | `0x613afc` | No | No |  |
| `FUN_005de5a0` | `—` | `0x5de5a0` | `0x613b22` | No | No |  |
| `FUN_00613260` | `—` | `0x613260` | `0x613b32` | No | No |  |
| `thunk_FUN_004018c3` | `—` | `0x612710` | `0x613b7f` | No | Yes | FUN_004018c3 |
| `FUN_0064f190` | `—` | `0x64f190` | `0x613b97` | No | No |  |
| `thunk_FUN_004067f2` | `—` | `0x650280` | `0x613ba7` | No | Yes | FUN_004067f2 |
| `FUN_00611570` | `—` | `0x611570` | `0x613bba` | No | No |  |
| `FUN_00611570` | `—` | `0x611570` | `0x613bcc` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d1a7a` | FUN_006d1a50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d1b0e` | FUN_006d1aa0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6986` | FUN_006f6850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f786f` | FUN_006f7550 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d79b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x48d84a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
