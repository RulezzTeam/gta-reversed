# Function: `FUN_006408d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6408d0` |
| **Signature** | `undefined FUN_006408d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 54

```mermaid
flowchart TD
    BB0["Block 0\n0x6408d0\n0x6408f7"]
    BB1["Block 1\n0x6408fd\n0x6408fd"]
    BB2["Block 2\n0x640a93\n0x640aab"]
    BB3["Block 3\n0x640ab1\n0x640abc"]
    BB4["Block 4\n0x640903\n0x640908"]
    BB5["Block 5\n0x6409d5\n0x6409ed"]
    BB6["Block 6\n0x6409ef\n0x6409f8"]
    BB7["Block 7\n0x6409fc\n0x640a1c"]
    BB8["Block 8\n0x640a39\n0x640a39"]
    BB9["Block 9\n0x640a1e\n0x640a37"]
    BB10["Block 10\n0x640a3b\n0x640a63"]
    BB11["Block 11\n0x640a7c\n0x640a7c"]
    BB12["Block 12\n0x640a65\n0x640a7a"]
    BB13["Block 13\n0x640a7e\n0x640a8e"]
    BB14["Block 14\n0x64090e\n0x640913"]
    BB15["Block 15\n0x640949\n0x64094e"]
    BB16["Block 16\n0x640992\n0x6409aa"]
    BB17["Block 17\n0x6409ac\n0x6409c3"]
    BB18["Block 18\n0x640950\n0x640975"]
    BB19["Block 19\n0x6409c8\n0x6409d0"]
    BB20["Block 20\n0x640977\n0x64098d"]
    BB21["Block 21\n0x640915\n0x640918"]
    BB22["Block 22\n0x64091e\n0x640932"]
    BB23["Block 23\n0x640938\n0x640944"]
    BB24["Block 24\n0x640ac1\n0x640ac6"]
    BB25["Block 25\n0x640ac8\n0x640acd"]
    BB26["Block 26\n0x640ad3\n0x640ad5"]
    BB27["Block 27\n0x640ada\n0x640af4"]
    BB28["Block 28\n0x640b34\n0x640b68"]
    BB29["Block 29\n0x640b6a\n0x640b72"]
    BB30["Block 30\n0x640b79\n0x640b79"]
    BB31["Block 31\n0x640b74\n0x640b77"]
    BB32["Block 32\n0x640b7c\n0x640b98"]
    BB33["Block 33\n0x640af6\n0x640b0c"]
    BB34["Block 34\n0x640b12\n0x640b32"]
    BB35["Block 35\n0x640b9e\n0x640ba8"]
    BB0 -->|"branch false"| BB24
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB35
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB35
    BB4 -->|"branch false"| BB14
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB35
    BB14 -->|"branch false"| BB21
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB35
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB35
    BB20 -->|"fallthrough"| BB35
    BB21 -->|"branch false"| BB35
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB35
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB35
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB35
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB35
    BB27 -->|"branch false"| BB33
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB35
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB35
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6408d0 | 0x6408f7 | 0 | 2 |
| 1 | 0x6408fd | 0x6408fd | 1 | 2 |
| 2 | 0x640a93 | 0x640aab | 1 | 2 |
| 3 | 0x640ab1 | 0x640abc | 1 | 1 |
| 4 | 0x640903 | 0x640908 | 1 | 2 |
| 5 | 0x6409d5 | 0x6409ed | 1 | 2 |
| 6 | 0x6409ef | 0x6409f8 | 1 | 1 |
| 7 | 0x6409fc | 0x640a1c | 2 | 2 |
| 8 | 0x640a39 | 0x640a39 | 1 | 1 |
| 9 | 0x640a1e | 0x640a37 | 1 | 1 |
| 10 | 0x640a3b | 0x640a63 | 2 | 2 |
| 11 | 0x640a7c | 0x640a7c | 1 | 1 |
| 12 | 0x640a65 | 0x640a7a | 1 | 1 |
| 13 | 0x640a7e | 0x640a8e | 2 | 1 |
| 14 | 0x64090e | 0x640913 | 1 | 2 |
| 15 | 0x640949 | 0x64094e | 1 | 2 |
| 16 | 0x640992 | 0x6409aa | 1 | 2 |
| 17 | 0x6409ac | 0x6409c3 | 1 | 1 |
| 18 | 0x640950 | 0x640975 | 1 | 2 |
| 19 | 0x6409c8 | 0x6409d0 | 2 | 1 |
| 20 | 0x640977 | 0x64098d | 1 | 1 |
| 21 | 0x640915 | 0x640918 | 1 | 2 |
| 22 | 0x64091e | 0x640932 | 1 | 2 |
| 23 | 0x640938 | 0x640944 | 1 | 1 |
| 24 | 0x640ac1 | 0x640ac6 | 1 | 2 |
| 25 | 0x640ac8 | 0x640acd | 1 | 2 |
| 26 | 0x640ad3 | 0x640ad5 | 1 | 1 |
| 27 | 0x640ada | 0x640af4 | 1 | 2 |
| 28 | 0x640b34 | 0x640b68 | 1 | 2 |
| 29 | 0x640b6a | 0x640b72 | 1 | 2 |
| 30 | 0x640b79 | 0x640b79 | 1 | 1 |
| 31 | 0x640b74 | 0x640b77 | 1 | 1 |
| 32 | 0x640b7c | 0x640b98 | 2 | 1 |
| 33 | 0x640af6 | 0x640b0c | 1 | 2 |
| 34 | 0x640b12 | 0x640b32 | 1 | 1 |
| 35 | 0x640b9e | 0x640ba8 | 15 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fVar1` | local | 1 |
| `iVar3` | local | 15 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 29 |
| `pvStack_c` | local | 29 |
| `uStack_4` | local | 38 |
| `uVar4` | local | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x5ff940, 8) |
| call_arg | callee: (ram, 0x64f190, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b030, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b030, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x66b890, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x649620, 8) |
| call_arg | callee: (ram, 0x5f3b70, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x668120, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x668120, 8) |
| call_arg | callee: (ram, 0x401e7e, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006408d0["FUN_006408d0"]
    FUN_00643e10_caller["FUN_00643e10"]
    FUN_00643e10_caller --> FUN_006408d0
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006408d0 -->|"call"| FUN_0061a5a0_callee
    FUN_005ff940_callee["FUN_005ff940"]
    FUN_006408d0 -->|"call"| FUN_005ff940_callee
    FUN_0064f190_callee["FUN_0064f190"]
    FUN_006408d0 -->|"call"| FUN_0064f190_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006408d0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b030_callee["FUN_0063b030"]
    FUN_006408d0 -->|"call"| FUN_0063b030_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006408d0 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b030_callee["FUN_0063b030"]
    FUN_006408d0 -->|"call"| FUN_0063b030_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006408d0 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_006408d0 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006408d0 -->|"call"| FUN_0061a5a0_callee
    FUN_0066b890_callee["FUN_0066b890"]
    FUN_006408d0 -->|"call"| FUN_0066b890_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_006408d0 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006408d0 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_006408d0 -->|"call"| FUN_0062f310_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_006408d0 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_006408d0 -->|"call"| FUN_0061a5a0_callee
    FUN_00649620_callee["FUN_00649620"]
    FUN_006408d0 -->|"call"| FUN_00649620_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00643e10` | `—` | `0x643e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x640920` | No | No |  |
| `FUN_005ff940` | `—` | `0x5ff940` | `0x64093f` | No | No |  |
| `FUN_0064f190` | `—` | `0x64f190` | `0x640956` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x64095f` | No | No |  |
| `FUN_0063b030` | `—` | `0x63b030` | `0x640982` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x640994` | No | No |  |
| `FUN_0063b030` | `—` | `0x63b030` | `0x6409b8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6409d7` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x6409f1` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x640a06` | No | No |  |
| `FUN_0066b890` | `—` | `0x66b890` | `0x640a32` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x640a46` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x640a4d` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x640a75` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x640a89` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x640a95` | No | No |  |
| `FUN_00649620` | `—` | `0x649620` | `0x640ab7` | No | No |  |
| `FUN_005f3b70` | `—` | `0x5f3b70` | `0x640ae8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x640af6` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x640b2d` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x640b52` | No | No |  |
| `FUN_00668120` | `—` | `0x668120` | `0x640b93` | No | No |  |
| `FUN_00401e7e` | `—` | `0x401e7e` | `0x640ba8` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x643e27` | FUN_00643e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643e80` | FUN_00643e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643eb2` | FUN_00643e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643ed8` | FUN_00643e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643ef0` | FUN_00643e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643f36` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643f56` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643f6c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x643f7e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_006408d0 | — | READ | Yes | Yes |
