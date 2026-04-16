# Function: `FUN_007bf309`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bf309` |
| **Signature** | `undefined FUN_007bf309(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7bf309\n0x7bf320"]
    BB1["Block 1\n0x7bff4c\n0x7bff75"]
    BB2["Block 2\n0x7bf326\n0x7bf328"]
    BB3["Block 3\n0x7bff0e\n0x7bff4a"]
    BB4["Block 4\n0x7bf32e\n0x7bf423"]
    BB5["Block 5\n0x7bfaf6\n0x7bff0c"]
    BB6["Block 6\n0x7bf429\n0x7bfaf1"]
    BB7["Block 7\n0x7bff79\n0x7bff81"]
    BB8["Block 8\n0x7bff87\n0x7c003a"]
    BB9["Block 9\n0x7c0259\n0x7c042b"]
    BB10["Block 10\n0x7c0040\n0x7c0254"]
    BB11["Block 11\n0x7c042f\n0x7c0434"]
    BB12["Block 12\n0x7c0436\n0x7c0451"]
    BB13["Block 13\n0x7c0455\n0x7c045a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bf309 | 0x7bf320 | 0 | 2 |
| 1 | 0x7bff4c | 0x7bff75 | 1 | 1 |
| 2 | 0x7bf326 | 0x7bf328 | 1 | 2 |
| 3 | 0x7bff0e | 0x7bff4a | 1 | 1 |
| 4 | 0x7bf32e | 0x7bf423 | 1 | 2 |
| 5 | 0x7bfaf6 | 0x7bff0c | 1 | 1 |
| 6 | 0x7bf429 | 0x7bfaf1 | 1 | 1 |
| 7 | 0x7bff79 | 0x7bff81 | 4 | 2 |
| 8 | 0x7bff87 | 0x7c003a | 1 | 2 |
| 9 | 0x7c0259 | 0x7c042b | 1 | 1 |
| 10 | 0x7c0040 | 0x7c0254 | 1 | 1 |
| 11 | 0x7c042f | 0x7c0434 | 3 | 2 |
| 12 | 0x7c0436 | 0x7c0451 | 1 | 1 |
| 13 | 0x7c0455 | 0x7c045a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_MM2` | local | 1 |
| `in_MM3` | local | 5 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `uVar1` | local | 57 |
| `uVar10` | local | 1 |
| `uVar11` | local | 2 |
| `uVar12` | local | 55 |
| `uVar13` | local | 71 |
| `uVar14` | local | 19 |
| `uVar15` | local | 1 |
| `uVar16` | local | 13 |
| `uVar17` | local | 1 |
| `uVar18` | local | 22 |
| `uVar19` | local | 5 |
| `uVar2` | local | 11 |
| `uVar20` | local | 9 |
| `uVar21` | local | 1 |
| `uVar22` | local | 2 |
| `uVar23` | local | 6 |
| `uVar24` | local | 43 |
| `uVar25` | local | 1 |
| `uVar26` | local | 1 |
| `uVar27` | local | 1 |
| `uVar28` | local | 16 |
| `uVar29` | local | 6 |
| `uVar3` | local | 114 |
| `uVar4` | local | 19 |
| `uVar5` | local | 29 |
| `uVar6` | local | 29 |
| `uVar7` | local | 82 |
| `uVar8` | local | 58 |
| `uVar9` | local | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_7 | undefined8 * |
| parameter | param_6 | undefined8 * |
| parameter | param_5 | undefined8 * |
| parameter | param_4 | ulonglong * |
| parameter | param_3 | undefined8 * |
| parameter | param_2 | undefined8 * |
| parameter | param_1 | ulonglong * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xf6, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe6, 4) |
| call_arg | callee: (const, 0xf5, 4) |
| call_arg | callee: (const, 0xe3, 4) |
| call_arg | callee: (const, 0xf5, 4) |
| call_arg | callee: (const, 0xf5, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xf6, 4) |
| call_arg | callee: (const, 0xe6, 4) |
| call_arg | callee: (const, 0xf6, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007bf309["FUN_007bf309"]
    None_callee[""]
    FUN_007bf309 -->|"call"| None_callee
    None_callee[""]
    FUN_007bf309 -->|"call"| None_callee
    None_callee[""]
    FUN_007bf309 -->|"call"| None_callee
    None_callee[""]
    FUN_007bf309 -->|"call"| None_callee
    None_callee[""]
    FUN_007bf309 -->|"call"| None_callee
    None_callee[""]
    FUN_007bf309 -->|"call"| None_callee
    None_callee[""]
    FUN_007bf309 -->|"call"| None_callee
    None_callee[""]
    FUN_007bf309 -->|"call"| None_callee
    None_callee[""]
    FUN_007bf309 -->|"call"| None_callee
    None_callee[""]
    FUN_007bf309 -->|"call"| None_callee
    None_callee[""]
    FUN_007bf309 -->|"call"| None_callee
    None_callee[""]
    FUN_007bf309 -->|"call"| None_callee
    None_callee[""]
    FUN_007bf309 -->|"call"| None_callee
    None_callee[""]
    FUN_007bf309 -->|"call"| None_callee
    None_callee[""]
    FUN_007bf309 -->|"call"| None_callee
    None_callee[""]
    FUN_007bf309 -->|"call"| None_callee
    None_callee[""]
    FUN_007bf309 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xf6, 4)` | `—` | `(const, 0xf6, 4)` | `0x7bf37d` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf387` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf391` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf398` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf39f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf3a3` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf3a7` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf3ab` | No | No |  |
| `(const, 0xe6, 4)` | `—` | `(const, 0xe6, 4)` | `0x7bf3b2` | No | No |  |
| `(const, 0xf5, 4)` | `—` | `(const, 0xf5, 4)` | `0x7bf3c0` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bf3c4` | No | No |  |
| `(const, 0xf5, 4)` | `—` | `(const, 0xf5, 4)` | `0x7bf3c8` | No | No |  |
| `(const, 0xf5, 4)` | `—` | `(const, 0xf5, 4)` | `0x7bf3cc` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bf3d0` | No | No |  |
| `(const, 0xf6, 4)` | `—` | `(const, 0xf6, 4)` | `0x7bf3d4` | No | No |  |
| `(const, 0xe6, 4)` | `—` | `(const, 0xe6, 4)` | `0x7bf3d8` | No | No |  |
| `(const, 0xf6, 4)` | `—` | `(const, 0xf6, 4)` | `0x7bf4c9` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bf4e4` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bf4e8` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf51f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf526` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf537` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf53e` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf547` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf54b` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf54f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf553` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf55c` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf560` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf564` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf568` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf571` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf579` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf5ac` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf5b3` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf5c4` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf5cb` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf5d4` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf5d8` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf5dc` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf5e0` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf5e9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf5ed` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf5f1` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf5f5` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf5fe` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf606` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf63a` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf641` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf652` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf659` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf662` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf666` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf66a` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf66e` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf677` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf67b` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf67f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf683` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf68c` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf694` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf6c8` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf6cf` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf6e0` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf6e7` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf6f0` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf6f4` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf6f8` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf6fc` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf705` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf709` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf70d` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf711` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf71a` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf71e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf74b` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf752` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf75d` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf764` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf76a` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf76e` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf772` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf776` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf77c` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf780` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf784` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf788` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf78e` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf796` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf7bf` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf7c6` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf7d1` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf7d8` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf7de` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf7e2` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf7e6` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf7ea` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf7f0` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf7f4` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf7f8` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf7fc` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf802` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf80a` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf834` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf83b` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf846` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf84d` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf853` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf857` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf85b` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf85f` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf865` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf869` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf86d` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf871` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf877` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf87f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf8a9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf8b0` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf8bb` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf8c2` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf8c8` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf8cc` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf8d0` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf8d4` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf8da` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf8de` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf8e2` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf8e6` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf8ec` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf8f0` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf91e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf925` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf930` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf937` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf93d` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf941` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf945` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf949` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf94f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf953` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf957` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf95b` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf961` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf969` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf993` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf99a` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf9a5` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf9ac` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf9b2` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf9b6` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf9ba` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf9be` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf9c4` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf9c8` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf9cc` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bf9d0` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf9d6` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bf9de` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfa09` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfa10` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfa1b` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfa22` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfa28` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfa2c` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfa30` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfa34` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfa3a` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfa3e` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfa42` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfa46` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfa4c` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfa54` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfa7f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfa86` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfa91` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfa98` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfa9e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfaa2` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfaa6` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfaaa` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfab0` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfab4` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfab8` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfabc` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfac2` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfac6` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfae1` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfae5` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfb85` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfb8c` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfb97` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfb9e` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfba4` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfba8` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfbac` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfbb0` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfbb6` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bfbba` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bfbbe` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7aca52` | FUN_007ac82a | — | DATA | No | Yes |
