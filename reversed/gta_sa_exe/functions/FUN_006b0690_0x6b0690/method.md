# Function: `FUN_006b0690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6b0690` |
| **Signature** | `undefined FUN_006b0690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x6b0690\n0x6b06b6"]
    BB1["Block 1\n0x6b06b8\n0x6b06c9"]
    BB2["Block 2\n0x6b06cb\n0x6b06ce"]
    BB3["Block 3\n0x6b06d4\n0x6b06e3"]
    BB4["Block 4\n0x6b06ea\n0x6b06ea"]
    BB5["Block 5\n0x6b06e5\n0x6b06e8"]
    BB6["Block 6\n0x6b06ed\n0x6b073b"]
    BB7["Block 7\n0x6b0747\n0x6b074f"]
    BB8["Block 8\n0x6b073d\n0x6b0751"]
    BB9["Block 9\n0x6b0754\n0x6b0770"]
    BB10["Block 10\n0x6b0772\n0x6b077f"]
    BB11["Block 11\n0x6b0781\n0x6b0789"]
    BB12["Block 12\n0x6b078e\n0x6b079d"]
    BB13["Block 13\n0x6b079f\n0x6b07a4"]
    BB14["Block 14\n0x6b07a6\n0x6b07a8"]
    BB15["Block 15\n0x6b07ae\n0x6b07c3"]
    BB16["Block 16\n0x6b07c5\n0x6b07c5"]
    BB17["Block 17\n0x6b07ca\n0x6b07d2"]
    BB18["Block 18\n0x6b07d4\n0x6b07d4"]
    BB19["Block 19\n0x6b07d7\n0x6b0808"]
    BB20["Block 20\n0x6b080e\n0x6b0813"]
    BB21["Block 21\n0x6b0815\n0x6b0815"]
    BB22["Block 22\n0x6b0818\n0x6b0828"]
    BB23["Block 23\n0x6b082e\n0x6b0840"]
    BB24["Block 24\n0x6b0842\n0x6b084f"]
    BB25["Block 25\n0x6b0851\n0x6b0851"]
    BB26["Block 26\n0x6b0859\n0x6b085e"]
    BB27["Block 27\n0x6b0860\n0x6b0860"]
    BB28["Block 28\n0x6b0863\n0x6b0873"]
    BB29["Block 29\n0x6b0875\n0x6b08ac"]
    BB30["Block 30\n0x6b08b1\n0x6b08b7"]
    BB31["Block 31\n0x6b08b9\n0x6b08f0"]
    BB32["Block 32\n0x6b08f2\n0x6b0901"]
    BB33["Block 33\n0x6b0906\n0x6b090e"]
    BB34["Block 34\n0x6b0a70\n0x6b0a87"]
    BB35["Block 35\n0x6b0914\n0x6b0919"]
    BB36["Block 36\n0x6b0920\n0x6b0920"]
    BB37["Block 37\n0x6b091b\n0x6b091e"]
    BB38["Block 38\n0x6b0923\n0x6b0952"]
    BB39["Block 39\n0x6b096d\n0x6b097c"]
    BB40["Block 40\n0x6b097e\n0x6b0993"]
    BB41["Block 41\n0x6b0954\n0x6b0969"]
    BB42["Block 42\n0x6b0995\n0x6b0997"]
    BB43["Block 43\n0x6b099b\n0x6b099b"]
    BB44["Block 44\n0x6b09a1\n0x6b09b4"]
    BB45["Block 45\n0x6b09bb\n0x6b09bb"]
    BB46["Block 46\n0x6b09b6\n0x6b09b9"]
    BB47["Block 47\n0x6b09be\n0x6b09f4"]
    BB48["Block 48\n0x6b0a1c\n0x6b0a20"]
    BB49["Block 49\n0x6b0a2d\n0x6b0a35"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB33
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB44
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB48 -->|"branch true"| BB49
    MORE["... 6 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6b0690 | 0x6b06b6 | 0 | 2 |
| 1 | 0x6b06b8 | 0x6b06c9 | 1 | 2 |
| 2 | 0x6b06cb | 0x6b06ce | 2 | 2 |
| 3 | 0x6b06d4 | 0x6b06e3 | 2 | 2 |
| 4 | 0x6b06ea | 0x6b06ea | 1 | 1 |
| 5 | 0x6b06e5 | 0x6b06e8 | 1 | 1 |
| 6 | 0x6b06ed | 0x6b073b | 2 | 2 |
| 7 | 0x6b0747 | 0x6b074f | 1 | 1 |
| 8 | 0x6b073d | 0x6b0751 | 1 | 1 |
| 9 | 0x6b0754 | 0x6b0770 | 2 | 2 |
| 10 | 0x6b0772 | 0x6b077f | 1 | 2 |
| 11 | 0x6b0781 | 0x6b0789 | 1 | 1 |
| 12 | 0x6b078e | 0x6b079d | 3 | 2 |
| 13 | 0x6b079f | 0x6b07a4 | 1 | 2 |
| 14 | 0x6b07a6 | 0x6b07a8 | 2 | 1 |
| 15 | 0x6b07ae | 0x6b07c3 | 2 | 2 |
| 16 | 0x6b07c5 | 0x6b07c5 | 1 | 1 |
| 17 | 0x6b07ca | 0x6b07d2 | 2 | 2 |
| 18 | 0x6b07d4 | 0x6b07d4 | 1 | 1 |
| 19 | 0x6b07d7 | 0x6b0808 | 2 | 2 |
| 20 | 0x6b080e | 0x6b0813 | 1 | 2 |
| 21 | 0x6b0815 | 0x6b0815 | 1 | 1 |
| 22 | 0x6b0818 | 0x6b0828 | 2 | 2 |
| 23 | 0x6b082e | 0x6b0840 | 1 | 2 |
| 24 | 0x6b0842 | 0x6b084f | 1 | 2 |
| 25 | 0x6b0851 | 0x6b0851 | 1 | 1 |
| 26 | 0x6b0859 | 0x6b085e | 2 | 2 |
| 27 | 0x6b0860 | 0x6b0860 | 1 | 1 |
| 28 | 0x6b0863 | 0x6b0873 | 2 | 2 |
| 29 | 0x6b0875 | 0x6b08ac | 1 | 1 |
| 30 | 0x6b08b1 | 0x6b08b7 | 3 | 2 |
| 31 | 0x6b08b9 | 0x6b08f0 | 1 | 2 |
| 32 | 0x6b08f2 | 0x6b0901 | 1 | 1 |
| 33 | 0x6b0906 | 0x6b090e | 3 | 2 |
| 34 | 0x6b0a70 | 0x6b0a87 | 1 | 0 |
| 35 | 0x6b0914 | 0x6b0919 | 1 | 2 |
| 36 | 0x6b0920 | 0x6b0920 | 1 | 1 |
| 37 | 0x6b091b | 0x6b091e | 1 | 1 |
| 38 | 0x6b0923 | 0x6b0952 | 2 | 2 |
| 39 | 0x6b096d | 0x6b097c | 1 | 2 |
| 40 | 0x6b097e | 0x6b0993 | 1 | 2 |
| 41 | 0x6b0954 | 0x6b0969 | 1 | 2 |
| 42 | 0x6b0995 | 0x6b0997 | 2 | 1 |
| 43 | 0x6b099b | 0x6b099b | 3 | 1 |
| 44 | 0x6b09a1 | 0x6b09b4 | 2 | 2 |
| 45 | 0x6b09bb | 0x6b09bb | 1 | 1 |
| 46 | 0x6b09b6 | 0x6b09b9 | 1 | 1 |
| 47 | 0x6b09be | 0x6b09f4 | 2 | 2 |
| 48 | 0x6b0a1c | 0x6b0a20 | 1 | 2 |
| 49 | 0x6b0a2d | 0x6b0a35 | 1 | 1 |
| 50 | 0x6b0a22 | 0x6b0a2b | 1 | 1 |
| 51 | 0x6b0a36 | 0x6b0a87 | 2 | 0 |
| 52 | 0x6b09f6 | 0x6b0a87 | 1 | 0 |
| 53 | 0x6b0a55 | 0x6b0a5d | 3 | 2 |
| 54 | 0x6b0a5f | 0x6b0a6a | 1 | 1 |
| 55 | 0x6b0a70 | 0x6b0a87 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 3 |
| `cVar5` | local | 1 |
| `cVar6` | local | 1 |
| `fStack_30` | local | 2 |
| `fStack_64` | local | 10 |
| `fStack_74` | local | 26 |
| `fStack_78` | local | 26 |
| `fStack_7c` | local | 3 |
| `fStack_80` | local | 3 |
| `fVar2` | local | 9 |
| `iVar1` | local | 3 |
| `iVar11` | local | 7 |
| `iVar7` | local | 11 |
| `in_ECX` | local | 1 |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `pfVar12` | local | 3 |
| `pfVar9` | local | 3 |
| `puStack_8` | local | 25 |
| `puVar13` | local | 2 |
| `puVar8` | local | 6 |
| `pvStack_c` | local | 26 |
| `pvVar10` | local | 17 |
| `sVar3` | local | 1 |
| `uStack_15` | local | 2 |
| `uStack_4` | local | 27 |
| `uStack_58` | local | 24 |
| `uStack_5c` | local | 24 |
| `uStack_60` | local | 24 |
| `uStack_68` | local | 10 |
| `uStack_6c` | local | 10 |
| `uVar14` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5674e0, 8) |
| call_arg | callee: (ram, 0x55e6f0, 8) |
| call_arg | callee: (ram, 0x6eb690, 8) |
| call_arg | callee: (ram, 0x4b2600, 8) |
| call_arg | callee: (ram, 0x4aba50, 8) |
| call_arg | callee: (ram, 0x4ab420, 8) |
| call_arg | callee: (ram, 0x4b26a0, 8) |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4aa910, 8) |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4aa6c0, 8) |
| call_arg | callee: (ram, 0x4aa660, 8) |
| call_arg | callee: (ram, 0x4aa610, 8) |
| call_arg | callee: (ram, 0x4aa610, 8) |
| call_arg | callee: (ram, 0x4aa610, 8) |
| call_arg | callee: (ram, 0x4aa610, 8) |
| call_arg | callee: (ram, 0x4aa610, 8) |
| call_arg | callee: (ram, 0x4aa610, 8) |
| call_arg | callee: (ram, 0x4aa610, 8) |
| call_arg | callee: (ram, 0x4aa3f0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006b0690["FUN_006b0690"]
    FUN_006c5420_caller["FUN_006c5420"]
    FUN_006c5420_caller --> FUN_006b0690
    FUN_006c94a0_caller["FUN_006c94a0"]
    FUN_006c94a0_caller --> FUN_006b0690
    FUN_005674e0_callee["FUN_005674e0"]
    FUN_006b0690 -->|"call"| FUN_005674e0_callee
    FUN_0055e6f0_callee["FUN_0055e6f0"]
    FUN_006b0690 -->|"call"| FUN_0055e6f0_callee
    FUN_006eb690_callee["FUN_006eb690"]
    FUN_006b0690 -->|"call"| FUN_006eb690_callee
    FUN_004b2600_callee["FUN_004b2600"]
    FUN_006b0690 -->|"call"| FUN_004b2600_callee
    FUN_004aba50_callee["FUN_004aba50"]
    FUN_006b0690 -->|"call"| FUN_004aba50_callee
    FUN_004ab420_callee["FUN_004ab420"]
    FUN_006b0690 -->|"call"| FUN_004ab420_callee
    FUN_004b26a0_callee["FUN_004b26a0"]
    FUN_006b0690 -->|"call"| FUN_004b26a0_callee
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_006b0690 -->|"call"| FUN_004a9be0_callee
    FUN_004aa910_callee["FUN_004aa910"]
    FUN_006b0690 -->|"call"| FUN_004aa910_callee
    FUN_004aa2f0_callee["FUN_004aa2f0"]
    FUN_006b0690 -->|"call"| FUN_004aa2f0_callee
    FUN_004aa6c0_callee["FUN_004aa6c0"]
    FUN_006b0690 -->|"call"| FUN_004aa6c0_callee
    FUN_004aa660_callee["FUN_004aa660"]
    FUN_006b0690 -->|"call"| FUN_004aa660_callee
    FUN_004aa610_callee["FUN_004aa610"]
    FUN_006b0690 -->|"call"| FUN_004aa610_callee
    FUN_004aa610_callee["FUN_004aa610"]
    FUN_006b0690 -->|"call"| FUN_004aa610_callee
    FUN_004aa610_callee["FUN_004aa610"]
    FUN_006b0690 -->|"call"| FUN_004aa610_callee
    FUN_004aa610_callee["FUN_004aa610"]
    FUN_006b0690 -->|"call"| FUN_004aa610_callee
    FUN_004aa610_callee["FUN_004aa610"]
    FUN_006b0690 -->|"call"| FUN_004aa610_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006c5420` | `—` | `0x6c5420` |
| `FUN_006c94a0` | `—` | `0x6c94a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005674e0` | `—` | `0x5674e0` | `0x6b0705` | No | No |  |
| `FUN_0055e6f0` | `—` | `0x55e6f0` | `0x6b0726` | No | No |  |
| `FUN_006eb690` | `—` | `0x6eb690` | `0x6b0766` | No | No |  |
| `FUN_004b2600` | `—` | `0x4b2600` | `0x6b087f` | No | No |  |
| `FUN_004aba50` | `—` | `0x4aba50` | `0x6b0891` | No | No |  |
| `FUN_004ab420` | `—` | `0x4ab420` | `0x6b0898` | No | No |  |
| `FUN_004b26a0` | `—` | `0x4b26a0` | `0x6b08ac` | No | No |  |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x6b08e3` | No | No |  |
| `FUN_004aa910` | `—` | `0x4aa910` | `0x6b08f6` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x6b0901` | No | No |  |
| `FUN_004aa6c0` | `—` | `0x4aa6c0` | `0x6b09aa` | No | No |  |
| `FUN_004aa660` | `—` | `0x4aa660` | `0x6b09e5` | No | No |  |
| `FUN_004aa610` | `—` | `0x4aa610` | `0x6b09f8` | No | No |  |
| `FUN_004aa610` | `—` | `0x4aa610` | `0x6b0a06` | No | No |  |
| `FUN_004aa610` | `—` | `0x4aa610` | `0x6b0a15` | No | No |  |
| `FUN_004aa610` | `—` | `0x4aa610` | `0x6b0a24` | No | No |  |
| `FUN_004aa610` | `—` | `0x4aa610` | `0x6b0a30` | No | No |  |
| `FUN_004aa610` | `—` | `0x4aa610` | `0x6b0a3e` | No | No |  |
| `FUN_004aa610` | `—` | `0x4aa610` | `0x6b0a4c` | No | No |  |
| `FUN_004aa3f0` | `—` | `0x4aa3f0` | `0x6b0a5f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6c5600` | FUN_006c5420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c9fb7` | FUN_006c94a0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006b0690 | — | READ | Yes | Yes |
