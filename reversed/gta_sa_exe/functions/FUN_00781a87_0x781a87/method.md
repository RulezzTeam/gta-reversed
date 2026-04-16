# Function: `FUN_00781a87`

| Property | Value |
| -------- | ----- |
| **Address** | `0x781a87` |
| **Signature** | `undefined FUN_00781a87(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x781a87\n0x781a92"]
    BB1["Block 1\n0x781a94\n0x781aa1"]
    BB2["Block 2\n0x781aab\n0x781aab"]
    BB3["Block 3\n0x781aab\n0x781aab"]
    BB4["Block 4\n0x781ab2\n0x781abc"]
    BB5["Block 5\n0x781ac2\n0x781ad9"]
    BB6["Block 6\n0x781ada\n0x781ada"]
    BB7["Block 7\n0x781ada\n0x781ada"]
    BB8["Block 8\n0x781adc\n0x781af6"]
    BB9["Block 9\n0x781af8\n0x781af8"]
    BB10["Block 10\n0x781afb\n0x781b0d"]
    BB11["Block 11\n0x781b0f\n0x781b12"]
    BB12["Block 12\n0x781b15\n0x781b19"]
    BB13["Block 13\n0x781b1b\n0x781b27"]
    BB14["Block 14\n0x781b29\n0x781b2f"]
    BB15["Block 15\n0x781b43\n0x781b4e"]
    BB16["Block 16\n0x781b5e\n0x781b64"]
    BB17["Block 17\n0x781b66\n0x781b6c"]
    BB18["Block 18\n0x781b50\n0x781b5c"]
    BB19["Block 19\n0x781b31\n0x781b41"]
    BB20["Block 20\n0x781b78\n0x781b80"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB7
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB19
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x781a87 | 0x781a92 | 0 | 2 |
| 1 | 0x781a94 | 0x781aa1 | 1 | 1 |
| 2 | 0x781aab | 0x781aab | 2 | 2 |
| 3 | 0x781aab | 0x781aab | 1 | 1 |
| 4 | 0x781ab2 | 0x781abc | 1 | 2 |
| 5 | 0x781ac2 | 0x781ad9 | 1 | 1 |
| 6 | 0x781ada | 0x781ada | 2 | 2 |
| 7 | 0x781ada | 0x781ada | 1 | 1 |
| 8 | 0x781adc | 0x781af6 | 1 | 2 |
| 9 | 0x781af8 | 0x781af8 | 1 | 1 |
| 10 | 0x781afb | 0x781b0d | 2 | 2 |
| 11 | 0x781b0f | 0x781b12 | 1 | 1 |
| 12 | 0x781b15 | 0x781b19 | 2 | 2 |
| 13 | 0x781b1b | 0x781b27 | 1 | 2 |
| 14 | 0x781b29 | 0x781b2f | 1 | 2 |
| 15 | 0x781b43 | 0x781b4e | 2 | 2 |
| 16 | 0x781b5e | 0x781b64 | 1 | 2 |
| 17 | 0x781b66 | 0x781b6c | 1 | 1 |
| 18 | 0x781b50 | 0x781b5c | 1 | 1 |
| 19 | 0x781b31 | 0x781b41 | 1 | 1 |
| 20 | 0x781b78 | 0x781b80 | 7 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `BVar1` | local | 2 |
| `iStack_8` | local | 3 |
| `iVar3` | local | 8 |
| `param_1` | param | 15 |
| `ppuVar4` | local | 6 |
| `ppuVar5` | local | 6 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x7acf59, 8) |
| call_arg | callee: (ram, 0x781898, 8) |
| call_arg | callee: (ram, 0x781898, 8) |
| call_arg | callee: (ram, 0x85815c, 8) |
| call_arg | callee: (ram, 0x7ac82a, 8) |
| call_arg | callee: (ram, 0x7819ca, 8) |
| call_arg | callee: (ram, 0x7ac5e2, 8) |
| call_arg | callee: (ram, 0x85815c, 8) |
| call_arg | callee: (ram, 0x7ac441, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00781a87["FUN_00781a87"]
    FUN_007672d4_caller["FUN_007672d4"]
    FUN_007672d4_caller --> FUN_00781a87
    FUN_007666f0_caller["FUN_007666f0"]
    FUN_007666f0_caller --> FUN_00781a87
    FUN_00769491_caller["FUN_00769491"]
    FUN_00769491_caller --> FUN_00781a87
    FUN_0076660f_caller["FUN_0076660f"]
    FUN_0076660f_caller --> FUN_00781a87
    FUN_00766fc3_caller["FUN_00766fc3"]
    FUN_00766fc3_caller --> FUN_00781a87
    FUN_00766a87_caller["FUN_00766a87"]
    FUN_00766a87_caller --> FUN_00781a87
    FUN_00767948_caller["FUN_00767948"]
    FUN_00767948_caller --> FUN_00781a87
    FUN_0076658e_caller["FUN_0076658e"]
    FUN_0076658e_caller --> FUN_00781a87
    FUN_00768395_caller["FUN_00768395"]
    FUN_00768395_caller --> FUN_00781a87
    FUN_00767121_caller["FUN_00767121"]
    FUN_00767121_caller --> FUN_00781a87
    FUN_007696f9_caller["FUN_007696f9"]
    FUN_007696f9_caller --> FUN_00781a87
    FUN_00767d8a_caller["FUN_00767d8a"]
    FUN_00767d8a_caller --> FUN_00781a87
    FUN_00769015_caller["FUN_00769015"]
    FUN_00769015_caller --> FUN_00781a87
    FUN_00768f93_caller["FUN_00768f93"]
    FUN_00768f93_caller --> FUN_00781a87
    FUN_0076800b_caller["FUN_0076800b"]
    FUN_0076800b_caller --> FUN_00781a87
    FUN_00766c72_caller["FUN_00766c72"]
    FUN_00766c72_caller --> FUN_00781a87
    FUN_007681c5_caller["FUN_007681c5"]
    FUN_007681c5_caller --> FUN_00781a87
    FUN_007acf59_callee["FUN_007acf59"]
    FUN_00781a87 -->|"call"| FUN_007acf59_callee
    FUN_00781898_callee["FUN_00781898"]
    FUN_00781a87 -->|"call"| FUN_00781898_callee
    FUN_00781898_callee["FUN_00781898"]
    FUN_00781a87 -->|"call"| FUN_00781898_callee
    None_callee[""]
    FUN_00781a87 -->|"call"| None_callee
    FUN_007ac82a_callee["FUN_007ac82a"]
    FUN_00781a87 -->|"call"| FUN_007ac82a_callee
    FUN_007819ca_callee["FUN_007819ca"]
    FUN_00781a87 -->|"call"| FUN_007819ca_callee
    FUN_007ac5e2_callee["FUN_007ac5e2"]
    FUN_00781a87 -->|"call"| FUN_007ac5e2_callee
    None_callee[""]
    FUN_00781a87 -->|"call"| None_callee
    FUN_007ac441_callee["FUN_007ac441"]
    FUN_00781a87 -->|"call"| FUN_007ac441_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007672d4` | `—` | `0x7672d4` |
| `FUN_007666f0` | `—` | `0x7666f0` |
| `FUN_00769491` | `—` | `0x769491` |
| `FUN_0076660f` | `—` | `0x76660f` |
| `FUN_00766fc3` | `—` | `0x766fc3` |
| `FUN_00766a87` | `—` | `0x766a87` |
| `FUN_00767948` | `—` | `0x767948` |
| `FUN_0076658e` | `—` | `0x76658e` |
| `FUN_00768395` | `—` | `0x768395` |
| `FUN_00767121` | `—` | `0x767121` |
| `FUN_007696f9` | `—` | `0x7696f9` |
| `FUN_00767d8a` | `—` | `0x767d8a` |
| `FUN_00769015` | `—` | `0x769015` |
| `FUN_00768f93` | `—` | `0x768f93` |
| `FUN_0076800b` | `—` | `0x76800b` |
| `FUN_00766c72` | `—` | `0x766c72` |
| `FUN_007681c5` | `—` | `0x7681c5` |
| `FUN_00769122` | `—` | `0x769122` |
| `FUN_00766538` | `—` | `0x766538` |
| `FUN_00767f6d` | `—` | `0x767f6d` |
| `FUN_00767eb6` | `—` | `0x767eb6` |
| `FUN_00769294` | `—` | `0x769294` |
| `FUN_00766b4b` | `—` | `0x766b4b` |
| `FUN_007693e6` | `—` | `0x7693e6` |
| `FUN_00766562` | `—` | `0x766562` |
| `FUN_00767cfa` | `—` | `0x767cfa` |
| `FUN_00769a14` | `—` | `0x769a14` |
| `FUN_007675b5` | `—` | `0x7675b5` |
| `FUN_007682e1` | `—` | `0x7682e1` |
| `FUN_007665f0` | `—` | `0x7665f0` |
| `FUN_007664c0` | `—` | `0x7664c0` |
| `FUN_00767e1a` | `—` | `0x767e1a` |
| `FUN_00766ea0` | `—` | `0x766ea0` |
| `FUN_007676ba` | `—` | `0x7676ba` |
| `FUN_00769625` | `—` | `0x769625` |
| `FUN_00766803` | `—` | `0x766803` |
| `FUN_00769e88` | `—` | `0x769e88` |
| `FUN_00766a25` | `—` | `0x766a25` |
| `FUN_00766be0` | `—` | `0x766be0` |
| `FUN_00766a51` | `—` | `0x766a51` |
| `FUN_00769358` | `—` | `0x769358` |
| `FUN_0076959e` | `—` | `0x76959e` |
| `FUN_007663e1` | `—` | `0x7663e1` |
| `FUN_00766967` | `—` | `0x766967` |
| `FUN_007665ae` | `—` | `0x7665ae` |
| `FUN_00766c2e` | `—` | `0x766c2e` |
| `FUN_007665ca` | `—` | `0x7665ca` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007acf59` | `—` | `0x7acf59` | `0x781adc` | No | No |  |
| `FUN_00781898` | `—` | `0x781898` | `0x781aef` | No | No |  |
| `FUN_00781898` | `—` | `0x781898` | `0x781b06` | No | No |  |
| `0x85815c` | `—` | `0x85815c` | `0x781b2b` | No | No |  |
| `FUN_007ac82a` | `—` | `0x7ac82a` | `0x781b32` | No | No |  |
| `FUN_007819ca` | `—` | `0x7819ca` | `0x781b43` | No | No |  |
| `FUN_007ac5e2` | `—` | `0x7ac5e2` | `0x781b51` | No | No |  |
| `0x85815c` | `—` | `0x85815c` | `0x781b60` | No | No |  |
| `FUN_007ac441` | `—` | `0x7ac441` | `0x781b67` | No | No |  |

## Reference Graph

**Incoming:** 61 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7663e6` | FUN_007663e1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7664c5` | FUN_007664c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766593` | FUN_0076658e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7665cf` | FUN_007665ca | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766614` | FUN_0076660f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7666f5` | FUN_007666f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766808` | FUN_00766803 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76696c` | FUN_00766967 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766a56` | FUN_00766a51 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766b50` | FUN_00766b4b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766be5` | FUN_00766be0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766c33` | FUN_00766c2e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766c77` | FUN_00766c72 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766ea5` | FUN_00766ea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766fc8` | FUN_00766fc3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767126` | FUN_00767121 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7695a3` | FUN_0076959e | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76962a` | FUN_00769625 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769a19` | FUN_00769a14 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769e8d` | FUN_00769e88 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769017` | FUN_00769015 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769124` | FUN_00769122 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7696fb` | FUN_007696f9 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7681c7` | FUN_007681c5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7672d6` | FUN_007672d4 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7675b7` | FUN_007675b5 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7676bc` | FUN_007676ba | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766a27` | FUN_00766a25 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766a89` | FUN_00766a87 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766564` | FUN_00766562 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76653a` | FUN_00766538 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7665f2` | FUN_007665f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7665b0` | FUN_007665ae | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7668ae` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76794a` | FUN_00767948 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769296` | FUN_00769294 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76935a` | FUN_00769358 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7693e8` | FUN_007693e6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769493` | FUN_00769491 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7671f9` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769864` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7698af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768e06` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768e4e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7697af` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767cfc` | FUN_00767cfa | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767d8c` | FUN_00767d8a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767e1c` | FUN_00767e1a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767eb8` | FUN_00767eb6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x767f6f` | FUN_00767f6d | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768de0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768df3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768f95` | FUN_00768f93 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769964` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76800d` | FUN_0076800b | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7682e3` | FUN_007682e1 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x768353` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76839a` | FUN_00768395 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7661b8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76625a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x766550` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
