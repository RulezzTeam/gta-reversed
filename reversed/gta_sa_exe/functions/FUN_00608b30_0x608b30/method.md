# Function: `FUN_00608b30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x608b30` |
| **Signature** | `undefined FUN_00608b30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 73

```mermaid
flowchart TD
    BB0["Block 0\n0x608b30\n0x608b5d"]
    BB1["Block 1\n0x608b5d\n0x608b5d"]
    BB2["Block 2\n0x608b64\n0x608b68"]
    BB3["Block 3\n0x608b6e\n0x608b70"]
    BB4["Block 4\n0x608b76\n0x608b97"]
    BB5["Block 5\n0x608b99\n0x608b99"]
    BB6["Block 6\n0x608b99\n0x608b99"]
    BB7["Block 7\n0x608b9b\n0x608b9b"]
    BB8["Block 8\n0x608c03\n0x608c11"]
    BB9["Block 9\n0x608c13\n0x608c13"]
    BB10["Block 10\n0x608c13\n0x608c13"]
    BB11["Block 11\n0x608c15\n0x608c15"]
    BB12["Block 12\n0x608c79\n0x608c87"]
    BB13["Block 13\n0x608c89\n0x608c89"]
    BB14["Block 14\n0x608c89\n0x608c89"]
    BB15["Block 15\n0x608c8b\n0x608c8b"]
    BB16["Block 16\n0x608cf3\n0x608d01"]
    BB17["Block 17\n0x608d03\n0x608d03"]
    BB18["Block 18\n0x608d03\n0x608d03"]
    BB19["Block 19\n0x608d05\n0x608d05"]
    BB20["Block 20\n0x608d65\n0x608d72"]
    BB21["Block 21\n0x608d07\n0x608d24"]
    BB22["Block 22\n0x608d24\n0x608d24"]
    BB23["Block 23\n0x608d26\n0x608d32"]
    BB24["Block 24\n0x608d3f\n0x608d3f"]
    BB25["Block 25\n0x608d34\n0x608d3d"]
    BB26["Block 26\n0x608d41\n0x608d54"]
    BB27["Block 27\n0x608d56\n0x608d63"]
    BB28["Block 28\n0x608c8d\n0x608caa"]
    BB29["Block 29\n0x608caa\n0x608caa"]
    BB30["Block 30\n0x608cb0\n0x608cbc"]
    BB31["Block 31\n0x608cc9\n0x608cc9"]
    BB32["Block 32\n0x608cbe\n0x608cc7"]
    BB33["Block 33\n0x608ccb\n0x608cde"]
    BB34["Block 34\n0x608ce0\n0x608cee"]
    BB35["Block 35\n0x608c17\n0x608c34"]
    BB36["Block 36\n0x608c34\n0x608c34"]
    BB37["Block 37\n0x608c36\n0x608c42"]
    BB38["Block 38\n0x608c4f\n0x608c4f"]
    BB39["Block 39\n0x608c44\n0x608c4d"]
    BB40["Block 40\n0x608c51\n0x608c64"]
    BB41["Block 41\n0x608c66\n0x608c74"]
    BB42["Block 42\n0x608b9d\n0x608bba"]
    BB43["Block 43\n0x608bba\n0x608bba"]
    BB44["Block 44\n0x608bc0\n0x608bcc"]
    BB45["Block 45\n0x608bd9\n0x608bd9"]
    BB46["Block 46\n0x608bce\n0x608bd7"]
    BB47["Block 47\n0x608bdb\n0x608bee"]
    BB48["Block 48\n0x608bf0\n0x608bfe"]
    BB49["Block 49\n0x608d74\n0x608d85"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB2 -->|"branch false"| BB49
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB49
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB42
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB35
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB28
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB49
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB22
    BB27 -->|"fallthrough"| BB49
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB29
    BB34 -->|"fallthrough"| BB49
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"fallthrough"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB36
    BB41 -->|"fallthrough"| BB49
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB48
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB43
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB1
    MORE["... 1 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x608b30 | 0x608b5d | 0 | 1 |
| 1 | 0x608b5d | 0x608b5d | 2 | 2 |
| 2 | 0x608b64 | 0x608b68 | 1 | 2 |
| 3 | 0x608b6e | 0x608b70 | 1 | 2 |
| 4 | 0x608b76 | 0x608b97 | 1 | 1 |
| 5 | 0x608b99 | 0x608b99 | 2 | 2 |
| 6 | 0x608b99 | 0x608b99 | 1 | 2 |
| 7 | 0x608b9b | 0x608b9b | 2 | 2 |
| 8 | 0x608c03 | 0x608c11 | 1 | 1 |
| 9 | 0x608c13 | 0x608c13 | 2 | 2 |
| 10 | 0x608c13 | 0x608c13 | 1 | 2 |
| 11 | 0x608c15 | 0x608c15 | 2 | 2 |
| 12 | 0x608c79 | 0x608c87 | 1 | 1 |
| 13 | 0x608c89 | 0x608c89 | 2 | 2 |
| 14 | 0x608c89 | 0x608c89 | 1 | 2 |
| 15 | 0x608c8b | 0x608c8b | 2 | 2 |
| 16 | 0x608cf3 | 0x608d01 | 1 | 1 |
| 17 | 0x608d03 | 0x608d03 | 2 | 2 |
| 18 | 0x608d03 | 0x608d03 | 1 | 2 |
| 19 | 0x608d05 | 0x608d05 | 2 | 2 |
| 20 | 0x608d65 | 0x608d72 | 1 | 1 |
| 21 | 0x608d07 | 0x608d24 | 1 | 1 |
| 22 | 0x608d24 | 0x608d24 | 2 | 2 |
| 23 | 0x608d26 | 0x608d32 | 1 | 2 |
| 24 | 0x608d3f | 0x608d3f | 1 | 1 |
| 25 | 0x608d34 | 0x608d3d | 1 | 1 |
| 26 | 0x608d41 | 0x608d54 | 2 | 1 |
| 27 | 0x608d56 | 0x608d63 | 1 | 1 |
| 28 | 0x608c8d | 0x608caa | 1 | 1 |
| 29 | 0x608caa | 0x608caa | 2 | 2 |
| 30 | 0x608cb0 | 0x608cbc | 1 | 2 |
| 31 | 0x608cc9 | 0x608cc9 | 1 | 1 |
| 32 | 0x608cbe | 0x608cc7 | 1 | 1 |
| 33 | 0x608ccb | 0x608cde | 2 | 1 |
| 34 | 0x608ce0 | 0x608cee | 1 | 1 |
| 35 | 0x608c17 | 0x608c34 | 1 | 1 |
| 36 | 0x608c34 | 0x608c34 | 2 | 2 |
| 37 | 0x608c36 | 0x608c42 | 1 | 2 |
| 38 | 0x608c4f | 0x608c4f | 1 | 1 |
| 39 | 0x608c44 | 0x608c4d | 1 | 1 |
| 40 | 0x608c51 | 0x608c64 | 2 | 1 |
| 41 | 0x608c66 | 0x608c74 | 1 | 1 |
| 42 | 0x608b9d | 0x608bba | 1 | 1 |
| 43 | 0x608bba | 0x608bba | 2 | 2 |
| 44 | 0x608bc0 | 0x608bcc | 1 | 2 |
| 45 | 0x608bd9 | 0x608bd9 | 1 | 1 |
| 46 | 0x608bce | 0x608bd7 | 1 | 1 |
| 47 | 0x608bdb | 0x608bee | 2 | 1 |
| 48 | 0x608bf0 | 0x608bfe | 1 | 1 |
| 49 | 0x608d74 | 0x608d85 | 7 | 1 |
| 50 | 0x608d8c | 0x608d9b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `_Src` | local | 3 |
| `bVar7` | local | 16 |
| `iVar1` | local | 28 |
| `iVar3` | local | 4 |
| `pcVar5` | local | 12 |
| `pcVar6` | local | 12 |
| `uVar2` | local | 12 |
| `uVar4` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x608790, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x608790, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x608790, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| call_arg | callee: (ram, 0x608790, 8) |
| call_arg | callee: (ram, 0x82244b, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x608790, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00608b30["FUN_00608b30"]
    FUN_00608e40_caller["FUN_00608e40"]
    FUN_00608e40_caller --> FUN_00608b30
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_00608b30 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_00608b30 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_00608b30 -->|"call"| _sscanf_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_00608b30 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_00608b30 -->|"call"| FUN_0082244b_callee
    FUN_00608790_callee["FUN_00608790"]
    FUN_00608b30 -->|"call"| FUN_00608790_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_00608b30 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_00608b30 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_00608b30 -->|"call"| FUN_0082244b_callee
    FUN_00608790_callee["FUN_00608790"]
    FUN_00608b30 -->|"call"| FUN_00608790_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_00608b30 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_00608b30 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_00608b30 -->|"call"| FUN_0082244b_callee
    FUN_00608790_callee["FUN_00608790"]
    FUN_00608b30 -->|"call"| FUN_00608790_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_00608b30 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_00608b30 -->|"call"| FUN_0082244b_callee
    FUN_0082244b_callee["FUN_0082244b"]
    FUN_00608b30 -->|"call"| FUN_0082244b_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00608e40` | `—` | `0x608e40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x608b45` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x608b51` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x608b81` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x608ba5` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x608bb0` | No | No |  |
| `FUN_00608790` | `—` | `0x608790` | `0x608bc1` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x608be4` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x608c1f` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x608c2a` | No | No |  |
| `FUN_00608790` | `—` | `0x608790` | `0x608c37` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x608c5a` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x608c95` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x608ca0` | No | No |  |
| `FUN_00608790` | `—` | `0x608790` | `0x608cb1` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x608cd4` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x608d0f` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x608d1a` | No | No |  |
| `FUN_00608790` | `—` | `0x608790` | `0x608d27` | No | No |  |
| `FUN_0082244b` | `—` | `0x82244b` | `0x608d4a` | No | No |  |
| `FUN_00608790` | `—` | `0x608790` | `0x608d6a` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x608d79` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x608d8d` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x608ec8` | FUN_00608e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
