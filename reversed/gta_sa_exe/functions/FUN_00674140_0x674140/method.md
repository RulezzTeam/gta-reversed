# Function: `FUN_00674140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x674140` |
| **Signature** | `undefined FUN_00674140(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 82

```mermaid
flowchart TD
    BB0["Block 0\n0x674140\n0x67416d"]
    BB1["Block 1\n0x67423b\n0x674240"]
    BB2["Block 2\n0x6744fa\n0x674507"]
    BB3["Block 3\n0x674509\n0x674521"]
    BB4["Block 4\n0x674523\n0x674536"]
    BB5["Block 5\n0x674246\n0x674249"]
    BB6["Block 6\n0x67453d\n0x674541"]
    BB7["Block 7\n0x67424f\n0x674254"]
    BB8["Block 8\n0x674173\n0x674173"]
    BB9["Block 9\n0x6741bb\n0x6741e4"]
    BB10["Block 10\n0x6741e6\n0x6741eb"]
    BB11["Block 11\n0x6741ed\n0x6741f3"]
    BB12["Block 12\n0x6741f5\n0x6741fd"]
    BB13["Block 13\n0x674211\n0x674229"]
    BB14["Block 14\n0x67422f\n0x674236"]
    BB15["Block 15\n0x6741ff\n0x67420c"]
    BB16["Block 16\n0x674175\n0x67417a"]
    BB17["Block 17\n0x6741a5\n0x6741b6"]
    BB18["Block 18\n0x67417c\n0x67417f"]
    BB19["Block 19\n0x674181\n0x674184"]
    BB20["Block 20\n0x67425a\n0x67425f"]
    BB21["Block 21\n0x674290\n0x6742c3"]
    BB22["Block 22\n0x6742c9\n0x6742d2"]
    BB23["Block 23\n0x6742d8\n0x6742f0"]
    BB24["Block 24\n0x6742f2\n0x6742fb"]
    BB25["Block 25\n0x6742ff\n0x67431e"]
    BB26["Block 26\n0x674337\n0x674337"]
    BB27["Block 27\n0x674320\n0x674335"]
    BB28["Block 28\n0x674339\n0x67435d"]
    BB29["Block 29\n0x67437c\n0x67437c"]
    BB30["Block 30\n0x67435f\n0x67437a"]
    BB31["Block 31\n0x67437e\n0x6743a2"]
    BB32["Block 32\n0x6743ad\n0x6743ad"]
    BB33["Block 33\n0x6743a4\n0x6743ab"]
    BB34["Block 34\n0x6743af\n0x6743e5"]
    BB35["Block 35\n0x674410\n0x67441e"]
    BB36["Block 36\n0x6743e7\n0x67440b"]
    BB37["Block 37\n0x674423\n0x67442c"]
    BB38["Block 38\n0x674458\n0x67445f"]
    BB39["Block 39\n0x674461\n0x674474"]
    BB40["Block 40\n0x674476\n0x674487"]
    BB41["Block 41\n0x67448c\n0x67448f"]
    BB42["Block 42\n0x674491\n0x6744a4"]
    BB43["Block 43\n0x6744a6\n0x6744c0"]
    BB44["Block 44\n0x6744c2\n0x6744de"]
    BB45["Block 45\n0x6744e0\n0x6744f1"]
    BB46["Block 46\n0x67442e\n0x674446"]
    BB47["Block 47\n0x67444c\n0x674453"]
    BB48["Block 48\n0x674261\n0x67427e"]
    BB49["Block 49\n0x674284\n0x67428b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB20
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch true"| BB14
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB18 -->|"branch false"| BB19
    BB19 -->|"branch false"| BB20
    BB20 -->|"branch false"| BB48
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB37
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB37
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB46
    BB38 -->|"branch false"| BB45
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch true"| BB44
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch true"| BB49
    MORE["... 2 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x674140 | 0x67416d | 0 | 2 |
| 1 | 0x67423b | 0x674240 | 1 | 2 |
| 2 | 0x6744fa | 0x674507 | 1 | 2 |
| 3 | 0x674509 | 0x674521 | 1 | 2 |
| 4 | 0x674523 | 0x674536 | 1 | 1 |
| 5 | 0x674246 | 0x674249 | 1 | 2 |
| 6 | 0x67453d | 0x674541 | 2 | 1 |
| 7 | 0x67424f | 0x674254 | 1 | 2 |
| 8 | 0x674173 | 0x674173 | 1 | 2 |
| 9 | 0x6741bb | 0x6741e4 | 1 | 2 |
| 10 | 0x6741e6 | 0x6741eb | 1 | 2 |
| 11 | 0x6741ed | 0x6741f3 | 1 | 2 |
| 12 | 0x6741f5 | 0x6741fd | 1 | 2 |
| 13 | 0x674211 | 0x674229 | 3 | 2 |
| 14 | 0x67422f | 0x674236 | 1 | 1 |
| 15 | 0x6741ff | 0x67420c | 2 | 1 |
| 16 | 0x674175 | 0x67417a | 1 | 2 |
| 17 | 0x6741a5 | 0x6741b6 | 1 | 1 |
| 18 | 0x67417c | 0x67417f | 1 | 2 |
| 19 | 0x674181 | 0x674184 | 1 | 2 |
| 20 | 0x67425a | 0x67425f | 2 | 2 |
| 21 | 0x674290 | 0x6742c3 | 1 | 2 |
| 22 | 0x6742c9 | 0x6742d2 | 1 | 2 |
| 23 | 0x6742d8 | 0x6742f0 | 1 | 2 |
| 24 | 0x6742f2 | 0x6742fb | 1 | 1 |
| 25 | 0x6742ff | 0x67431e | 2 | 2 |
| 26 | 0x674337 | 0x674337 | 1 | 1 |
| 27 | 0x674320 | 0x674335 | 1 | 1 |
| 28 | 0x674339 | 0x67435d | 2 | 2 |
| 29 | 0x67437c | 0x67437c | 1 | 1 |
| 30 | 0x67435f | 0x67437a | 1 | 1 |
| 31 | 0x67437e | 0x6743a2 | 2 | 2 |
| 32 | 0x6743ad | 0x6743ad | 1 | 1 |
| 33 | 0x6743a4 | 0x6743ab | 1 | 1 |
| 34 | 0x6743af | 0x6743e5 | 2 | 2 |
| 35 | 0x674410 | 0x67441e | 1 | 1 |
| 36 | 0x6743e7 | 0x67440b | 1 | 1 |
| 37 | 0x674423 | 0x67442c | 2 | 2 |
| 38 | 0x674458 | 0x67445f | 1 | 2 |
| 39 | 0x674461 | 0x674474 | 1 | 2 |
| 40 | 0x674476 | 0x674487 | 1 | 1 |
| 41 | 0x67448c | 0x67448f | 1 | 2 |
| 42 | 0x674491 | 0x6744a4 | 1 | 2 |
| 43 | 0x6744a6 | 0x6744c0 | 1 | 2 |
| 44 | 0x6744c2 | 0x6744de | 1 | 1 |
| 45 | 0x6744e0 | 0x6744f1 | 3 | 1 |
| 46 | 0x67442e | 0x674446 | 1 | 2 |
| 47 | 0x67444c | 0x674453 | 1 | 1 |
| 48 | 0x674261 | 0x67427e | 1 | 2 |
| 49 | 0x674284 | 0x67428b | 1 | 1 |
| 50 | 0x67418f | 0x6741a0 | 1 | 1 |
| 51 | 0x674546 | 0x674552 | 20 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar4` | local | 3 |
| `fVar7` | local | 1 |
| `iVar5` | local | 12 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 2 |
| `piVar2` | local | 2 |
| `piVar3` | local | 1 |
| `puStack_8` | local | 48 |
| `pvStack_c` | local | 48 |
| `sStack_1a` | local | 1 |
| `uStack_1c` | local | 1 |
| `uStack_4` | local | 60 |
| `uVar6` | local | 10 |
| `unaff_retaddr` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x671cb0, 8) |
| call_arg | callee: (ram, 0x671cb0, 8) |
| global_write | addr: (unique, 0x10000349, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x671cb0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48df30, 8) |
| global_write | addr: (unique, 0x1000038b, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48df30, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x632bd0, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x62f310, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x61a8b0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x48df30, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x669f60, 8) |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x667cd0, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x632d10, 8) |
| call_arg | callee: (ram, 0x669f30, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_00674140["FUN_00674140"]
    FUN_00674860_caller["FUN_00674860"]
    FUN_00674860_caller --> FUN_00674140
    None_callee[""]
    FUN_00674140 --->|"indirect"| None_callee
    FUN_00671cb0_callee["FUN_00671cb0"]
    FUN_00674140 -->|"call"| FUN_00671cb0_callee
    FUN_00671cb0_callee["FUN_00671cb0"]
    FUN_00674140 -->|"call"| FUN_00671cb0_callee
    None_callee[""]
    FUN_00674140 --->|"indirect"| None_callee
    FUN_00671cb0_callee["FUN_00671cb0"]
    FUN_00674140 -->|"call"| FUN_00671cb0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00674140 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562470_callee["thunk_FUN_01562470"]
    FUN_00674140 -->|"call"| thunk_FUN_01562470_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00674140 -->|"call"| FUN_0061a5a0_callee
    thunk_FUN_01562470_callee["thunk_FUN_01562470"]
    FUN_00674140 -->|"call"| thunk_FUN_01562470_callee
    None_callee[""]
    FUN_00674140 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00674140 --->|"indirect"| None_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00674140 -->|"call"| FUN_0061a5a0_callee
    FUN_00632bd0_callee["FUN_00632bd0"]
    FUN_00674140 -->|"call"| FUN_00632bd0_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00674140 -->|"call"| FUN_0061a5a0_callee
    FUN_0062f310_callee["FUN_0062f310"]
    FUN_00674140 -->|"call"| FUN_0062f310_callee
    FUN_00632d10_callee["FUN_00632d10"]
    FUN_00674140 -->|"call"| FUN_00632d10_callee
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_00674140 -->|"call"| FUN_0061a5a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00674860` | `—` | `0x674860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x674165` | Yes | No |  |
| `FUN_00671cb0` | `—` | `0x671cb0` | `0x67419b` | No | No |  |
| `FUN_00671cb0` | `—` | `0x671cb0` | `0x6741b1` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6741dc` | Yes | No |  |
| `FUN_00671cb0` | `—` | `0x671cb0` | `0x674207` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x674213` | No | No |  |
| `thunk_FUN_01562470` | `—` | `0x48df30` | `0x674231` | No | Yes | FUN_01562470 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x674268` | No | No |  |
| `thunk_FUN_01562470` | `—` | `0x48df30` | `0x674286` | No | Yes | FUN_01562470 |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x674299` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6742bc` | Yes | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6742da` | No | No |  |
| `FUN_00632bd0` | `—` | `0x632bd0` | `0x6742f4` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x674308` | No | No |  |
| `FUN_0062f310` | `—` | `0x62f310` | `0x674330` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x674340` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x674347` | No | No |  |
| `FUN_0061a8b0` | `—` | `0x61a8b0` | `0x674375` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x674385` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67438c` | No | No |  |
| `thunk_FUN_01562470` | `—` | `0x48df30` | `0x6743a6` | No | Yes | FUN_01562470 |
| `FUN_00632d10` | `—` | `0x632d10` | `0x6743b6` | No | No |  |
| `FUN_00669f60` | `—` | `0x669f60` | `0x6743c8` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6743cf` | No | No |  |
| `FUN_00667cd0` | `—` | `0x667cd0` | `0x6743fa` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x674406` | No | No |  |
| `FUN_00632d10` | `—` | `0x632d10` | `0x674419` | No | No |  |
| `FUN_00669f30` | `—` | `0x669f30` | `0x674425` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x674430` | No | No |  |
| `thunk_FUN_01562470` | `—` | `0x48df30` | `0x67444e` | No | Yes | FUN_01562470 |
| `thunk_FUN_0156a400` | `—` | `0x44d480` | `0x67446d` | No | Yes | FUN_0156a400 |
| `FUN_00671cb0` | `—` | `0x671cb0` | `0x674482` | No | No |  |
| `thunk_FUN_01565af0` | `—` | `0x44d790` | `0x67449d` | No | Yes | FUN_01565af0 |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x6744a8` | No | No |  |
| `FUN_0066f530` | `—` | `0x66f530` | `0x6744c9` | No | No |  |
| `FUN_00631ae0` | `—` | `0x631ae0` | `0x6744d9` | No | No |  |
| `FUN_00671cb0` | `—` | `0x671cb0` | `0x6744ec` | No | No |  |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x67450b` | No | No |  |
| `FUN_005ff940` | `—` | `0x5ff940` | `0x674531` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x674541` | Yes | No |  |
| `FUN_00407e8d` | `—` | `0x407e8d` | `0x674552` | No | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fea4` | — | — | DATA | No | Yes |
| `0x85a220` | — | — | DATA | No | Yes |
| `0x85a25c` | — | — | DATA | No | Yes |
| `0x86f4ac` | — | — | DATA | No | Yes |
| `0x86f6b0` | — | — | DATA | No | Yes |
| `0x8700f4` | — | — | DATA | No | Yes |
| `0x870168` | — | — | DATA | No | Yes |
| `0x870264` | — | — | DATA | No | Yes |
| `0x674872` | FUN_00674860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67490a` | FUN_00674860 | — | UNCONDITIONAL_CALL | Yes | Yes |
