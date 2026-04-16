# Function: `FUN_005b65a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5b65a0` |
| **Signature** | `undefined FUN_005b65a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 28 | **Edges:** 43

```mermaid
flowchart TD
    BB0["Block 0\n0x5b65a0\n0x5b65e2"]
    BB1["Block 1\n0x5b65e2\n0x5b65e2"]
    BB2["Block 2\n0x5b65f0\n0x5b65f4"]
    BB3["Block 3\n0x5b65fa\n0x5b65fc"]
    BB4["Block 4\n0x5b6602\n0x5b6606"]
    BB5["Block 5\n0x5b666f\n0x5b6681"]
    BB6["Block 6\n0x5b6683\n0x5b6683"]
    BB7["Block 7\n0x5b6687\n0x5b668c"]
    BB8["Block 8\n0x5b67f7\n0x5b6814"]
    BB9["Block 9\n0x5b6816\n0x5b685e"]
    BB10["Block 10\n0x5b6692\n0x5b6693"]
    BB11["Block 11\n0x5b671e\n0x5b672e"]
    BB12["Block 12\n0x5b6734\n0x5b675c"]
    BB13["Block 13\n0x5b675e\n0x5b675e"]
    BB14["Block 14\n0x5b6764\n0x5b6799"]
    BB15["Block 15\n0x5b679f\n0x5b67f5"]
    BB16["Block 16\n0x5b6699\n0x5b669a"]
    BB17["Block 17\n0x5b66a0\n0x5b66d5"]
    BB18["Block 18\n0x5b66d5\n0x5b66d5"]
    BB19["Block 19\n0x5b66e0\n0x5b6717"]
    BB20["Block 20\n0x5b6608\n0x5b661a"]
    BB21["Block 21\n0x5b6629\n0x5b663b"]
    BB22["Block 22\n0x5b664a\n0x5b665c"]
    BB23["Block 23\n0x5b6662\n0x5b666a"]
    BB24["Block 24\n0x5b663d\n0x5b6645"]
    BB25["Block 25\n0x5b661c\n0x5b6624"]
    BB26["Block 26\n0x5b6863\n0x5b6872"]
    BB27["Block 27\n0x5b6879\n0x5b6888"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB27
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB26
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB26
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB20
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB26
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB26
    BB10 -->|"branch false"| BB16
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB26
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB26
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB26
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB18
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5b65a0 | 0x5b65e2 | 0 | 1 |
| 1 | 0x5b65e2 | 0x5b65e2 | 2 | 2 |
| 2 | 0x5b65f0 | 0x5b65f4 | 1 | 2 |
| 3 | 0x5b65fa | 0x5b65fc | 1 | 2 |
| 4 | 0x5b6602 | 0x5b6606 | 1 | 2 |
| 5 | 0x5b666f | 0x5b6681 | 1 | 2 |
| 6 | 0x5b6683 | 0x5b6683 | 1 | 1 |
| 7 | 0x5b6687 | 0x5b668c | 2 | 2 |
| 8 | 0x5b67f7 | 0x5b6814 | 1 | 2 |
| 9 | 0x5b6816 | 0x5b685e | 1 | 1 |
| 10 | 0x5b6692 | 0x5b6693 | 1 | 2 |
| 11 | 0x5b671e | 0x5b672e | 1 | 2 |
| 12 | 0x5b6734 | 0x5b675c | 1 | 2 |
| 13 | 0x5b675e | 0x5b675e | 1 | 1 |
| 14 | 0x5b6764 | 0x5b6799 | 2 | 2 |
| 15 | 0x5b679f | 0x5b67f5 | 2 | 1 |
| 16 | 0x5b6699 | 0x5b669a | 1 | 2 |
| 17 | 0x5b66a0 | 0x5b66d5 | 1 | 1 |
| 18 | 0x5b66d5 | 0x5b66d5 | 2 | 2 |
| 19 | 0x5b66e0 | 0x5b6717 | 1 | 1 |
| 20 | 0x5b6608 | 0x5b661a | 1 | 2 |
| 21 | 0x5b6629 | 0x5b663b | 1 | 2 |
| 22 | 0x5b664a | 0x5b665c | 1 | 2 |
| 23 | 0x5b6662 | 0x5b666a | 1 | 1 |
| 24 | 0x5b663d | 0x5b6645 | 1 | 1 |
| 25 | 0x5b661c | 0x5b6624 | 1 | 1 |
| 26 | 0x5b6863 | 0x5b6872 | 12 | 1 |
| 27 | 0x5b6879 | 0x5b6888 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 6 |
| `_Str2` | local | 3 |
| `iStack_10` | local | 43 |
| `iVar1` | local | 11 |
| `iVar2` | local | 3 |
| `iVar3` | local | 3 |
| `pFStack_4` | local | 37 |
| `puVar5` | local | 3 |
| `uStack_14` | local | 41 |
| `uStack_18` | local | 38 |
| `uStack_8` | local | 37 |
| `uStack_c` | local | 39 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| call_arg | callee: (ram, 0x4c4570, 8) |
| call_arg | callee: (ram, 0x4c8700, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| call_arg | callee: (ram, 0x4c4570, 8) |
| global_write | addr: (register, 0xc, 4) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| call_arg | callee: (ram, 0x4c4570, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| call_arg | callee: (ram, 0x4c4570, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| call_arg | callee: (ram, 0x4c4570, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_005b65a0["FUN_005b65a0"]
    FUN_005b8f00_caller["FUN_005b8f00"]
    FUN_005b8f00_caller --> FUN_005b65a0
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005b65a0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005b65a0 -->|"call"| FUN_00536f80_callee
    _strncmp_callee["_strncmp"]
    FUN_005b65a0 -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_005b65a0 -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_005b65a0 -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_005b65a0 -->|"call"| _strncmp_callee
    _sscanf_callee["_sscanf"]
    FUN_005b65a0 -->|"call"| _sscanf_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005b65a0 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005b65a0 -->|"call"| FUN_0082244b_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_005b65a0 -->|"call"| FUN_004c5940_callee
    thunk_FUN_0040222e_callee["thunk_FUN_0040222e"]
    FUN_005b65a0 -->|"call"| thunk_FUN_0040222e_callee
    FUN_004c8700_callee["FUN_004c8700"]
    FUN_005b65a0 -->|"call"| FUN_004c8700_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005b65a0 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005b65a0 -->|"call"| FUN_0082244b_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_005b65a0 -->|"call"| FUN_004c5940_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005b65a0 -->|"call"| FUN_0082244b_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_005b65a0 -->|"call"| FUN_004c5940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8f00` | `—` | `0x5b8f00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5b65be` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5b65d6` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5b6610` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5b6631` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5b6652` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5b6677` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x5b66b3` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b66be` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b66c9` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5b66e6` | No | No |  |
| `thunk_FUN_0040222e` | `—` | `0x4c4570` | `0x5b66f1` | No | Yes | FUN_0040222e |
| `FUN_004c8700` | `—` | `0x4c8700` | `0x5b6700` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b670b` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b6724` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5b6742` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b6750` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5b676a` | No | No |  |
| `thunk_FUN_0040222e` | `—` | `0x4c4570` | `0x5b6775` | No | Yes | FUN_0040222e |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b678d` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5b67a9` | No | No |  |
| `thunk_FUN_0040222e` | `—` | `0x4c4570` | `0x5b67b8` | No | Yes | FUN_0040222e |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5b67d4` | No | No |  |
| `thunk_FUN_0040222e` | `—` | `0x4c4570` | `0x5b67e3` | No | Yes | FUN_0040222e |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b6808` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5b681c` | No | No |  |
| `thunk_FUN_0040222e` | `—` | `0x4c4570` | `0x5b6827` | No | Yes | FUN_0040222e |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5b6832` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5b683f` | No | No |  |
| `thunk_FUN_0040222e` | `—` | `0x4c4570` | `0x5b684a` | No | Yes | FUN_0040222e |
| `FUN_004c74b0` | `—` | `0x4c74b0` | `0x5b685e` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5b6864` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5b687a` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b8f21` | FUN_005b8f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
