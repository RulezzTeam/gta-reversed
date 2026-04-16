# Function: `FUN_005a7b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a7b30` |
| **Signature** | `undefined FUN_005a7b30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 46 | **Edges:** 70

```mermaid
flowchart TD
    BB0["Block 0\n0x5a7b30\n0x5a7b6c"]
    BB1["Block 1\n0x5a7b6c\n0x5a7b6c"]
    BB2["Block 2\n0x5a7b73\n0x5a7b77"]
    BB3["Block 3\n0x5a7b7d\n0x5a7b7f"]
    BB4["Block 4\n0x5a7b85\n0x5a7b89"]
    BB5["Block 5\n0x5a7b8b\n0x5a7b9d"]
    BB6["Block 6\n0x5a7ba3\n0x5a7bab"]
    BB7["Block 7\n0x5a7bb0\n0x5a7bc2"]
    BB8["Block 8\n0x5a7bc4\n0x5a7bc8"]
    BB9["Block 9\n0x5a7bcd\n0x5a7bdf"]
    BB10["Block 10\n0x5a7be5\n0x5a7bf5"]
    BB11["Block 11\n0x5a7c00\n0x5a7c10"]
    BB12["Block 12\n0x5a7c1f\n0x5a7c2f"]
    BB13["Block 13\n0x5a7c3e\n0x5a7c4e"]
    BB14["Block 14\n0x5a7c5a\n0x5a7c6a"]
    BB15["Block 15\n0x5a7c76\n0x5a7c86"]
    BB16["Block 16\n0x5a7c92\n0x5a7ca2"]
    BB17["Block 17\n0x5a7cae\n0x5a7cbe"]
    BB18["Block 18\n0x5a7cc0\n0x5a7cc0"]
    BB19["Block 19\n0x5a7ca4\n0x5a7cac"]
    BB20["Block 20\n0x5a7c88\n0x5a7c90"]
    BB21["Block 21\n0x5a7c6c\n0x5a7c74"]
    BB22["Block 22\n0x5a7c50\n0x5a7c58"]
    BB23["Block 23\n0x5a7c31\n0x5a7c39"]
    BB24["Block 24\n0x5a7c12\n0x5a7c1a"]
    BB25["Block 25\n0x5a7bf7\n0x5a7bfb"]
    BB26["Block 26\n0x5a7cc8\n0x5a7d04"]
    BB27["Block 27\n0x5a7e36\n0x5a7e3c"]
    BB28["Block 28\n0x5a7e03\n0x5a7e34"]
    BB29["Block 29\n0x5a7d33\n0x5a7d88"]
    BB30["Block 30\n0x5a7d8e\n0x5a7d8e"]
    BB31["Block 31\n0x5a7d8e\n0x5a7d8e"]
    BB32["Block 32\n0x5a7d90\n0x5a7d90"]
    BB33["Block 33\n0x5a7daa\n0x5a7daa"]
    BB34["Block 34\n0x5a7d92\n0x5a7da8"]
    BB35["Block 35\n0x5a7db5\n0x5a7dc8"]
    BB36["Block 36\n0x5a7dce\n0x5a7dce"]
    BB37["Block 37\n0x5a7dce\n0x5a7dce"]
    BB38["Block 38\n0x5a7dd0\n0x5a7dd0"]
    BB39["Block 39\n0x5a7ded\n0x5a7e01"]
    BB40["Block 40\n0x5a7dd2\n0x5a7deb"]
    BB41["Block 41\n0x5a7d0b\n0x5a7d2e"]
    BB42["Block 42\n0x5a7e3f\n0x5a7e4c"]
    BB43["Block 43\n0x5a7e4d\n0x5a7e4d"]
    BB44["Block 44\n0x5a7e53\n0x5a7e64"]
    BB45["Block 45\n0x5a7e6b\n0x5a7e7a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB45
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB44
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB44
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB44
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB44
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB44
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB44
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB25
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB24
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB23
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB22
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB21
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB20
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB19
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB26
    BB19 -->|"fallthrough"| BB26
    BB20 -->|"fallthrough"| BB26
    BB21 -->|"fallthrough"| BB26
    BB22 -->|"fallthrough"| BB26
    BB23 -->|"fallthrough"| BB26
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"switch case"| BB41
    BB26 -->|"switch case"| BB29
    BB26 -->|"switch case"| BB28
    BB26 -->|"switch case"| BB27
    BB26 -->|"switch case"| BB44
    BB27 -->|"fallthrough"| BB42
    BB28 -->|"fallthrough"| BB44
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB31
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB37
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB44
    BB40 -->|"fallthrough"| BB43
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a7b30 | 0x5a7b6c | 0 | 1 |
| 1 | 0x5a7b6c | 0x5a7b6c | 2 | 2 |
| 2 | 0x5a7b73 | 0x5a7b77 | 1 | 2 |
| 3 | 0x5a7b7d | 0x5a7b7f | 1 | 2 |
| 4 | 0x5a7b85 | 0x5a7b89 | 1 | 2 |
| 5 | 0x5a7b8b | 0x5a7b9d | 1 | 2 |
| 6 | 0x5a7ba3 | 0x5a7bab | 1 | 1 |
| 7 | 0x5a7bb0 | 0x5a7bc2 | 1 | 2 |
| 8 | 0x5a7bc4 | 0x5a7bc8 | 1 | 1 |
| 9 | 0x5a7bcd | 0x5a7bdf | 1 | 2 |
| 10 | 0x5a7be5 | 0x5a7bf5 | 1 | 2 |
| 11 | 0x5a7c00 | 0x5a7c10 | 1 | 2 |
| 12 | 0x5a7c1f | 0x5a7c2f | 1 | 2 |
| 13 | 0x5a7c3e | 0x5a7c4e | 1 | 2 |
| 14 | 0x5a7c5a | 0x5a7c6a | 1 | 2 |
| 15 | 0x5a7c76 | 0x5a7c86 | 1 | 2 |
| 16 | 0x5a7c92 | 0x5a7ca2 | 1 | 2 |
| 17 | 0x5a7cae | 0x5a7cbe | 1 | 2 |
| 18 | 0x5a7cc0 | 0x5a7cc0 | 1 | 1 |
| 19 | 0x5a7ca4 | 0x5a7cac | 1 | 1 |
| 20 | 0x5a7c88 | 0x5a7c90 | 1 | 1 |
| 21 | 0x5a7c6c | 0x5a7c74 | 1 | 1 |
| 22 | 0x5a7c50 | 0x5a7c58 | 1 | 1 |
| 23 | 0x5a7c31 | 0x5a7c39 | 1 | 1 |
| 24 | 0x5a7c12 | 0x5a7c1a | 1 | 1 |
| 25 | 0x5a7bf7 | 0x5a7bfb | 1 | 1 |
| 26 | 0x5a7cc8 | 0x5a7d04 | 9 | 5 |
| 27 | 0x5a7e36 | 0x5a7e3c | 1 | 1 |
| 28 | 0x5a7e03 | 0x5a7e34 | 1 | 1 |
| 29 | 0x5a7d33 | 0x5a7d88 | 1 | 1 |
| 30 | 0x5a7d8e | 0x5a7d8e | 2 | 2 |
| 31 | 0x5a7d8e | 0x5a7d8e | 1 | 2 |
| 32 | 0x5a7d90 | 0x5a7d90 | 2 | 2 |
| 33 | 0x5a7daa | 0x5a7daa | 1 | 1 |
| 34 | 0x5a7d92 | 0x5a7da8 | 1 | 1 |
| 35 | 0x5a7db5 | 0x5a7dc8 | 2 | 1 |
| 36 | 0x5a7dce | 0x5a7dce | 2 | 2 |
| 37 | 0x5a7dce | 0x5a7dce | 1 | 2 |
| 38 | 0x5a7dd0 | 0x5a7dd0 | 2 | 2 |
| 39 | 0x5a7ded | 0x5a7e01 | 1 | 1 |
| 40 | 0x5a7dd2 | 0x5a7deb | 1 | 1 |
| 41 | 0x5a7d0b | 0x5a7d2e | 1 | 1 |
| 42 | 0x5a7e3f | 0x5a7e4c | 2 | 1 |
| 43 | 0x5a7e4d | 0x5a7e4d | 2 | 1 |
| 44 | 0x5a7e53 | 0x5a7e64 | 10 | 1 |
| 45 | 0x5a7e6b | 0x5a7e7a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 3 |
| `bVar8` | local | 8 |
| `iStack_c` | local | 37 |
| `iVar2` | local | 18 |
| `iVar6` | local | 2 |
| `pFStack_4` | local | 34 |
| `pcStack_8` | local | 36 |
| `pcVar1` | local | 10 |
| `pcVar5` | local | 1 |
| `pcVar7` | local | 6 |
| `uStack_10` | local | 35 |
| `uStack_14` | local | 12 |
| `uVar3` | local | 11 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x5a7a20, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| global_write | addr: (unique, 0x6f00, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_005a7b30["FUN_005a7b30"]
    FUN_005a80d0_caller["FUN_005a80d0"]
    FUN_005a80d0_caller --> FUN_005a7b30
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005a7b30 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_005a7b30 -->|"call"| FUN_00536f80_callee
    _strncmp_callee["_strncmp"]
    FUN_005a7b30 -->|"call"| _strncmp_callee
    _strncmp_callee["_strncmp"]
    FUN_005a7b30 -->|"call"| _strncmp_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005a7b30 -->|"call"| FUN_0082244b_callee
    __stricmp_callee["__stricmp"]
    FUN_005a7b30 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_005a7b30 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_005a7b30 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_005a7b30 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_005a7b30 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_005a7b30 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_005a7b30 -->|"call"| __stricmp_callee
    __stricmp_callee["__stricmp"]
    FUN_005a7b30 -->|"call"| __stricmp_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005a7b30 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_005a7b30 -->|"call"| FUN_0082244b_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005a7b30 -->|"call"| FUN_0053cf30_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_005a7b30 -->|"call"| FUN_0053cf30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a80d0` | `—` | `0x5a80d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5a7b54` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5a7b60` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5a7b93` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x5a7bb8` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5a7bd3` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5a7beb` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5a7c06` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5a7c25` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5a7c44` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5a7c60` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5a7c7c` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5a7c98` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x5a7cb4` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5a7ce4` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5a7cf1` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5a7d0c` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5a7d26` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5a7d39` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x5a7d46` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5a7d50` | No | No |  |
| `FUN_005a7a20` | `—` | `0x5a7a20` | `0x5a7d6a` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5a7d93` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5a7dd3` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5a7e04` | No | No |  |
| `FUN_005a7a20` | `—` | `0x5a7a20` | `0x5a7e1e` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x5a7e37` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x5a7e58` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5a7e6c` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a8115` | FUN_005a80d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
