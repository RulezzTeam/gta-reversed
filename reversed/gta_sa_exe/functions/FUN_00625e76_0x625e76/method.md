# Function: `FUN_00625e76`

| Property | Value |
| -------- | ----- |
| **Address** | `0x625e76` |
| **Signature** | `undefined FUN_00625e76(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 61 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x625e76\n0x625e95"]
    BB1["Block 1\n0x626073\n0x626078"]
    BB2["Block 2\n0x626172\n0x626177"]
    BB3["Block 3\n0x626179\n0x62617c"]
    BB4["Block 4\n0x62617e\n0x626252"]
    BB5["Block 5\n0x626240\n0x626252"]
    BB6["Block 6\n0x626193\n0x6261a2"]
    BB7["Block 7\n0x6261b8\n0x6261c3"]
    BB8["Block 8\n0x6261c5\n0x6261e7"]
    BB9["Block 9\n0x6261e9\n0x6261f6"]
    BB10["Block 10\n0x6261a4\n0x6261b6"]
    BB11["Block 11\n0x6261fb\n0x6261ff"]
    BB12["Block 12\n0x626204\n0x62622a"]
    BB13["Block 13\n0x62622c\n0x626252"]
    BB14["Block 14\n0x626240\n0x626252"]
    BB15["Block 15\n0x62607e\n0x62607e"]
    BB16["Block 16\n0x626138\n0x626150"]
    BB17["Block 17\n0x626156\n0x626252"]
    BB18["Block 18\n0x626240\n0x626252"]
    BB19["Block 19\n0x626084\n0x626089"]
    BB20["Block 20\n0x62608b\n0x62608c"]
    BB21["Block 21\n0x626092\n0x6260aa"]
    BB22["Block 22\n0x6260ca\n0x6260ca"]
    BB23["Block 23\n0x6260ac\n0x6260c8"]
    BB24["Block 24\n0x6260cc\n0x626252"]
    BB25["Block 25\n0x626240\n0x626252"]
    BB26["Block 26\n0x6260f6\n0x62610e"]
    BB27["Block 27\n0x626110\n0x62611b"]
    BB28["Block 28\n0x625e9b\n0x625e9b"]
    BB29["Block 29\n0x626039\n0x626051"]
    BB30["Block 30\n0x626057\n0x626252"]
    BB31["Block 31\n0x626240\n0x626252"]
    BB32["Block 32\n0x625ea1\n0x625ea6"]
    BB33["Block 33\n0x625eac\n0x625eac"]
    BB34["Block 34\n0x625f89\n0x625fa1"]
    BB35["Block 35\n0x625fa7\n0x626252"]
    BB36["Block 36\n0x626240\n0x626252"]
    BB37["Block 37\n0x625eb2\n0x625eb7"]
    BB38["Block 38\n0x625f5f\n0x625f77"]
    BB39["Block 39\n0x625f7d\n0x626252"]
    BB40["Block 40\n0x626240\n0x626252"]
    BB41["Block 41\n0x625ebd\n0x625ec0"]
    BB42["Block 42\n0x626240\n0x626252"]
    BB43["Block 43\n0x625ec6\n0x625ef5"]
    BB44["Block 44\n0x625ef7\n0x625ef9"]
    BB45["Block 45\n0x625f20\n0x625f35"]
    BB46["Block 46\n0x625f37\n0x625f43"]
    BB47["Block 47\n0x625efb\n0x625f10"]
    BB48["Block 48\n0x625f12\n0x625f1e"]
    BB49["Block 49\n0x625f45\n0x625f45"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB28
    BB1 -->|"branch false"| BB15
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB19 -->|"branch false"| BB26
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB26 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB41 -->|"branch false"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB49
    BB45 -->|"branch true"| BB46
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    MORE["... 11 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x625e76 | 0x625e95 | 0 | 2 |
| 1 | 0x626073 | 0x626078 | 1 | 2 |
| 2 | 0x626172 | 0x626177 | 1 | 2 |
| 3 | 0x626179 | 0x62617c | 1 | 2 |
| 4 | 0x62617e | 0x626252 | 1 | 0 |
| 5 | 0x626240 | 0x626252 | 1 | 0 |
| 6 | 0x626193 | 0x6261a2 | 1 | 2 |
| 7 | 0x6261b8 | 0x6261c3 | 1 | 2 |
| 8 | 0x6261c5 | 0x6261e7 | 1 | 2 |
| 9 | 0x6261e9 | 0x6261f6 | 2 | 1 |
| 10 | 0x6261a4 | 0x6261b6 | 1 | 1 |
| 11 | 0x6261fb | 0x6261ff | 2 | 1 |
| 12 | 0x626204 | 0x62622a | 2 | 2 |
| 13 | 0x62622c | 0x626252 | 1 | 0 |
| 14 | 0x626240 | 0x626252 | 1 | 0 |
| 15 | 0x62607e | 0x62607e | 1 | 2 |
| 16 | 0x626138 | 0x626150 | 1 | 2 |
| 17 | 0x626156 | 0x626252 | 1 | 0 |
| 18 | 0x626240 | 0x626252 | 1 | 0 |
| 19 | 0x626084 | 0x626089 | 1 | 2 |
| 20 | 0x62608b | 0x62608c | 1 | 2 |
| 21 | 0x626092 | 0x6260aa | 1 | 2 |
| 22 | 0x6260ca | 0x6260ca | 1 | 1 |
| 23 | 0x6260ac | 0x6260c8 | 1 | 1 |
| 24 | 0x6260cc | 0x626252 | 2 | 0 |
| 25 | 0x626240 | 0x626252 | 1 | 0 |
| 26 | 0x6260f6 | 0x62610e | 1 | 2 |
| 27 | 0x626110 | 0x62611b | 1 | 1 |
| 28 | 0x625e9b | 0x625e9b | 1 | 2 |
| 29 | 0x626039 | 0x626051 | 1 | 2 |
| 30 | 0x626057 | 0x626252 | 1 | 0 |
| 31 | 0x626240 | 0x626252 | 1 | 0 |
| 32 | 0x625ea1 | 0x625ea6 | 1 | 2 |
| 33 | 0x625eac | 0x625eac | 1 | 2 |
| 34 | 0x625f89 | 0x625fa1 | 1 | 2 |
| 35 | 0x625fa7 | 0x626252 | 1 | 0 |
| 36 | 0x626240 | 0x626252 | 1 | 0 |
| 37 | 0x625eb2 | 0x625eb7 | 1 | 2 |
| 38 | 0x625f5f | 0x625f77 | 1 | 2 |
| 39 | 0x625f7d | 0x626252 | 1 | 0 |
| 40 | 0x626240 | 0x626252 | 1 | 0 |
| 41 | 0x625ebd | 0x625ec0 | 1 | 2 |
| 42 | 0x626240 | 0x626252 | 1 | 0 |
| 43 | 0x625ec6 | 0x625ef5 | 1 | 2 |
| 44 | 0x625ef7 | 0x625ef9 | 1 | 2 |
| 45 | 0x625f20 | 0x625f35 | 2 | 2 |
| 46 | 0x625f37 | 0x625f43 | 1 | 1 |
| 47 | 0x625efb | 0x625f10 | 1 | 2 |
| 48 | 0x625f12 | 0x625f1e | 1 | 1 |
| 49 | 0x625f45 | 0x625f45 | 2 | 1 |
| 50 | 0x625f47 | 0x626252 | 3 | 0 |
| 51 | 0x625fbe | 0x625fc3 | 1 | 2 |
| 52 | 0x625fc5 | 0x625fc6 | 1 | 2 |
| 53 | 0x625fcc | 0x625fe4 | 1 | 2 |
| 54 | 0x625fea | 0x626252 | 1 | 0 |
| 55 | 0x626240 | 0x626252 | 1 | 0 |
| 56 | 0x626240 | 0x626252 | 1 | 0 |
| 57 | 0x626009 | 0x626021 | 1 | 2 |
| 58 | 0x626027 | 0x626034 | 1 | 1 |
| 59 | 0x62611d | 0x62611d | 2 | 1 |
| 60 | 0x62611f | 0x626252 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 31 |
| `iVar2` | local | 2 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_8` | local | 38 |
| `pvStack_c` | local | 41 |
| `uStack_4` | local | 49 |
| `uVar3` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x62f370, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48e750, 8) |
| call_arg | callee: (ram, 0x62f360, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x463540, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x63b8c0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x640430, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x5ff940, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x621190, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x621000, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00625e76["FUN_00625e76"]
    FUN_0040a0f8_caller["FUN_0040a0f8"]
    FUN_0040a0f8_caller --> FUN_00625e76
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00625e76 -->|"call"| FUN_0062f310_callee
    FUN_0062f370_callee["FUN_0062f370"]
    FUN_00625e76 -->|"call"| FUN_0062f370_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00625e76 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562630_callee["thunk_FUN_01562630"]
    FUN_00625e76 -->|"call"| thunk_FUN_01562630_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00625e76 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562630_callee["thunk_FUN_01562630"]
    FUN_00625e76 -->|"call"| thunk_FUN_01562630_callee
    FUN_0062f360_callee["FUN_0062f360"]
    FUN_00625e76 -->|"call"| FUN_0062f360_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00625e76 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_0156ae30_callee["thunk_FUN_0156ae30"]
    FUN_00625e76 -->|"call"| thunk_FUN_0156ae30_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00625e76 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00625e76 -->|"call"| FUN_0062f310_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00625e76 -->|"call"| FUN_0061a5a0_callee
    FUN_0063b8c0_callee["FUN_0063b8c0"]
    FUN_00625e76 -->|"call"| FUN_0063b8c0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00625e76 -->|"call"| FUN_0061a5a0_callee
    FUN_00640430_callee["FUN_00640430"]
    FUN_00625e76 -->|"call"| FUN_00640430_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00625e76 -->|"call"| FUN_0061a5a0_callee
    FUN_005ff940_callee["FUN_005ff940"]
    FUN_00625e76 -->|"call"| FUN_005ff940_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040a0f8` | `—` | `0x40a0f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0062f310` | `—` | `0x62f310` | `0x625ed5` | No | No |  |
| `FUN_0062f370` | `—` | `0x62f370` | `0x625eeb` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x625efd` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x625f19` | No | Yes | FUN_01562630 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x625f22` | No | No |  |
| `thunk_FUN_01562630` | `—` | `0x48e750` | `0x625f3e` | No | Yes | FUN_01562630 |
| `FUN_0062f360` | `—` | `0x62f360` | `0x625f55` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x625f61` | No | No |  |
| `thunk_FUN_0156ae30` | `—` | `0x463540` | `0x625f7f` | No | Yes | FUN_0156ae30 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x625f8b` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x625fb4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x625fce` | No | No |  |
| `FUN_0063b8c0` | `—` | `0x63b8c0` | `0x625fff` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x62600b` | No | No |  |
| `FUN_00640430` | `—` | `0x640430` | `0x62602f` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x62603b` | No | No |  |
| `FUN_005ff940` | `—` | `0x5ff940` | `0x626069` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x626094` | No | No |  |
| `FUN_00621190` | `—` | `0x621190` | `0x6260c3` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6260f8` | No | No |  |
| `FUN_00621000` | `—` | `0x621000` | `0x626116` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x62613a` | No | No |  |
| `FUN_00621c00` | `—` | `0x621c00` | `0x626168` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x626198` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x6261b9` | No | No |  |
| `FUN_005f7e80` | `—` | `0x5f7e80` | `0x6261c9` | No | No |  |
| `FUN_005f69a0` | `—` | `0x5f69a0` | `0x6261d4` | No | No |  |
| `FUN_0056e210` | `—` | `0x56e210` | `0x6261dd` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x6261ff` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x62620b` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x626214` | No | No |  |
| `FUN_00660a30` | `—` | `0x660a30` | `0x626235` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40a0fe` | FUN_0040a0f8 | — | UNCONDITIONAL_CALL | Yes | Yes |
