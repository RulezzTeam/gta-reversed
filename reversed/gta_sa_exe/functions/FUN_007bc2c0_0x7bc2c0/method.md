# Function: `FUN_007bc2c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7bc2c0` |
| **Signature** | `undefined FUN_007bc2c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x7bc2c0\n0x7bc381"]
    BB1["Block 1\n0x7bc383\n0x7bc397"]
    BB2["Block 2\n0x7bc39c\n0x7bc3a1"]
    BB3["Block 3\n0x7bc3a3\n0x7bc3b8"]
    BB4["Block 4\n0x7bc3bd\n0x7bc41d"]
    BB5["Block 5\n0x7bc41f\n0x7bc431"]
    BB6["Block 6\n0x7bc436\n0x7bc5ee"]
    BB7["Block 7\n0x7bc5f0\n0x7bc635"]
    BB8["Block 8\n0x7bc637\n0x7bc652"]
    BB9["Block 9\n0x7bc656\n0x7bc693"]
    BB10["Block 10\n0x7bc695\n0x7bc6da"]
    BB11["Block 11\n0x7bc6dc\n0x7bc6f7"]
    BB12["Block 12\n0x7bc6fb\n0x7bc7d0"]
    BB13["Block 13\n0x7bc7d2\n0x7bc7d9"]
    BB14["Block 14\n0x7bc7dd\n0x7bca46"]
    BB15["Block 15\n0x7bca48\n0x7bca8d"]
    BB16["Block 16\n0x7bca8f\n0x7bcaaa"]
    BB17["Block 17\n0x7bcaae\n0x7bcaeb"]
    BB18["Block 18\n0x7bcaed\n0x7bcb32"]
    BB19["Block 19\n0x7bcb34\n0x7bcb4f"]
    BB20["Block 20\n0x7bcb53\n0x7bcc21"]
    BB21["Block 21\n0x7bcc23\n0x7bcc2a"]
    BB22["Block 22\n0x7bcc2e\n0x7bccf6"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7bc2c0 | 0x7bc381 | 0 | 2 |
| 1 | 0x7bc383 | 0x7bc397 | 1 | 1 |
| 2 | 0x7bc39c | 0x7bc3a1 | 2 | 2 |
| 3 | 0x7bc3a3 | 0x7bc3b8 | 1 | 1 |
| 4 | 0x7bc3bd | 0x7bc41d | 2 | 2 |
| 5 | 0x7bc41f | 0x7bc431 | 1 | 1 |
| 6 | 0x7bc436 | 0x7bc5ee | 2 | 2 |
| 7 | 0x7bc5f0 | 0x7bc635 | 1 | 2 |
| 8 | 0x7bc637 | 0x7bc652 | 1 | 1 |
| 9 | 0x7bc656 | 0x7bc693 | 3 | 2 |
| 10 | 0x7bc695 | 0x7bc6da | 1 | 2 |
| 11 | 0x7bc6dc | 0x7bc6f7 | 1 | 1 |
| 12 | 0x7bc6fb | 0x7bc7d0 | 3 | 2 |
| 13 | 0x7bc7d2 | 0x7bc7d9 | 1 | 1 |
| 14 | 0x7bc7dd | 0x7bca46 | 2 | 2 |
| 15 | 0x7bca48 | 0x7bca8d | 1 | 2 |
| 16 | 0x7bca8f | 0x7bcaaa | 1 | 1 |
| 17 | 0x7bcaae | 0x7bcaeb | 3 | 2 |
| 18 | 0x7bcaed | 0x7bcb32 | 1 | 2 |
| 19 | 0x7bcb34 | 0x7bcb4f | 1 | 1 |
| 20 | 0x7bcb53 | 0x7bcc21 | 3 | 2 |
| 21 | 0x7bcc23 | 0x7bcc2a | 1 | 1 |
| 22 | 0x7bcc2e | 0x7bccf6 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `uStack_20` | local | 6 |
| `uStack_70` | local | 3 |
| `uStack_78` | local | 3 |
| `uStack_80` | local | 3 |
| `uStack_88` | local | 3 |
| `uStack_a0` | local | 3 |
| `uStack_a8` | local | 3 |
| `uVar1` | local | 16 |
| `uVar10` | local | 10 |
| `uVar11` | local | 8 |
| `uVar12` | local | 10 |
| `uVar13` | local | 2 |
| `uVar14` | local | 6 |
| `uVar15` | local | 4 |
| `uVar2` | local | 69 |
| `uVar3` | local | 7 |
| `uVar4` | local | 52 |
| `uVar5` | local | 2 |
| `uVar6` | local | 31 |
| `uVar7` | local | 17 |
| `uVar8` | local | 7 |
| `uVar9` | local | 29 |
| `unaff_EBX` | local | 10 |
| `unaff_ESI` | local | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined8 * |
| parameter | param_1 | undefined8 * |
| parameter | param_6 | ulonglong * |
| parameter | param_5 | ulonglong * |
| parameter | param_4 | ulonglong * |
| parameter | param_3 | ulonglong * |
| parameter | param_7 | ulonglong * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe3, 4) |
| call_arg | callee: (const, 0xe3, 4) |
| call_arg | callee: (const, 0xe1, 4) |
| call_arg | callee: (const, 0x7e, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe4, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe5, 4) |
| call_arg | callee: (const, 0xe9, 4) |
| call_arg | callee: (const, 0xe9, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_007bc2c0["FUN_007bc2c0"]
    None_callee[""]
    FUN_007bc2c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc2c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc2c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc2c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc2c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc2c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc2c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc2c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc2c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc2c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc2c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc2c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc2c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc2c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc2c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc2c0 -->|"call"| None_callee
    None_callee[""]
    FUN_007bc2c0 -->|"call"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc2f4` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc2fd` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bc301` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc305` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bc309` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc30d` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc314` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc318` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc31c` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc320` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc33b` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc33f` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bc343` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bc347` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc34b` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc34f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc353` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc357` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc35b` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc35f` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bc363` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bc367` | No | No |  |
| `(const, 0xe1, 4)` | `—` | `(const, 0xe1, 4)` | `0x7bc36b` | No | No |  |
| `(const, 0x7e, 4)` | `—` | `(const, 0x7e, 4)` | `0x7bc36f` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc3d7` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc3e0` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bc3e9` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bc3ed` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc3f1` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc3f5` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc3f9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc3fd` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc401` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc405` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bc409` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bc40d` | No | No |  |
| `(const, 0xe1, 4)` | `—` | `(const, 0xe1, 4)` | `0x7bc411` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc446` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc44a` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc44e` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bc452` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7bc459` | No | No |  |
| `(const, 0xe1, 4)` | `—` | `(const, 0xe1, 4)` | `0x7bc45d` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7bc473` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7bc47d` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc481` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc485` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc4be` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc4c9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc4d4` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc4d8` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc4dc` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bc4e4` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc4ed` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bc4f8` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc4fc` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc507` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc513` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc517` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bc51b` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bc51f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc557` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc562` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc56d` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc571` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc575` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bc57e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc587` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bc592` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc596` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc5a1` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc5ad` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc5b1` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bc5b5` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bc5b9` | No | No |  |
| `(const, 0xe0, 4)` | `—` | `(const, 0xe0, 4)` | `0x7bc5e1` | No | No |  |
| `FUN_007c3b40` | `—` | `0x7c3b40` | `0x7bc5f0` | No | No |  |
| `FUN_007c4220` | `—` | `0x7c4220` | `0x7bc601` | No | No |  |
| `(const, 0xe0, 4)` | `—` | `(const, 0xe0, 4)` | `0x7bc618` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7bc63b` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7bc642` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7bc646` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc64a` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc64e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc652` | No | No |  |
| `(const, 0xe0, 4)` | `—` | `(const, 0xe0, 4)` | `0x7bc686` | No | No |  |
| `FUN_007c3b40` | `—` | `0x7c3b40` | `0x7bc695` | No | No |  |
| `FUN_007c4220` | `—` | `0x7c4220` | `0x7bc6a6` | No | No |  |
| `(const, 0xe0, 4)` | `—` | `(const, 0xe0, 4)` | `0x7bc6bd` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7bc6e0` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7bc6e7` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7bc6eb` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc6ef` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc6f3` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc6f7` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc719` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc71f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc725` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc72d` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc75f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc763` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc767` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bc76b` | No | No |  |
| `(const, 0xeb, 4)` | `—` | `(const, 0xeb, 4)` | `0x7bc76f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc776` | No | No |  |
| `(const, 0xed, 4)` | `—` | `(const, 0xed, 4)` | `0x7bc77e` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7bc786` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc78e` | No | No |  |
| `FUN_007c4120` | `—` | `0x7c4120` | `0x7bc792` | No | No |  |
| `(const, 0xe0, 4)` | `—` | `(const, 0xe0, 4)` | `0x7bc7a1` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc7c3` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc7d5` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc7d9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc827` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc832` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc83d` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc841` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc845` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bc84e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc857` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bc862` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc866` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc871` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc878` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc87c` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bc880` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bc884` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc89c` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc8a0` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc8a4` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bc8a8` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7bc8af` | No | No |  |
| `(const, 0xe1, 4)` | `—` | `(const, 0xe1, 4)` | `0x7bc8b3` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7bc8c9` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7bc8d3` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc8d7` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc8db` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc915` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc920` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc92b` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc92f` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc933` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bc93c` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc945` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bc950` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc954` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc95f` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc96b` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc96f` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bc973` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bc977` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc9af` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc9ba` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc9c5` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc9c9` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bc9cd` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bc9d6` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc9df` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bc9ea` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc9ee` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bc9f9` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bca05` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bca09` | No | No |  |
| `(const, 0xe5, 4)` | `—` | `(const, 0xe5, 4)` | `0x7bca0d` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bca11` | No | No |  |
| `(const, 0xe0, 4)` | `—` | `(const, 0xe0, 4)` | `0x7bca39` | No | No |  |
| `FUN_007c3b40` | `—` | `0x7c3b40` | `0x7bca48` | No | No |  |
| `FUN_007c4220` | `—` | `0x7c4220` | `0x7bca59` | No | No |  |
| `(const, 0xe0, 4)` | `—` | `(const, 0xe0, 4)` | `0x7bca70` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7bca93` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7bca9a` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7bca9e` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bcaa2` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bcaa6` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bcaaa` | No | No |  |
| `(const, 0xe0, 4)` | `—` | `(const, 0xe0, 4)` | `0x7bcade` | No | No |  |
| `FUN_007c3b40` | `—` | `0x7c3b40` | `0x7bcaed` | No | No |  |
| `FUN_007c4220` | `—` | `0x7c4220` | `0x7bcafe` | No | No |  |
| `(const, 0xe0, 4)` | `—` | `(const, 0xe0, 4)` | `0x7bcb15` | No | No |  |
| `(const, 0xea, 4)` | `—` | `(const, 0xea, 4)` | `0x7bcb38` | No | No |  |
| `(const, 0xec, 4)` | `—` | `(const, 0xec, 4)` | `0x7bcb3f` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7bcb43` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bcb47` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bcb4b` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bcb4f` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bcb71` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bcb77` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bcb7d` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bcb85` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bcbb0` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bcbb4` | No | No |  |
| `(const, 0xe4, 4)` | `—` | `(const, 0xe4, 4)` | `0x7bcbb8` | No | No |  |
| `(const, 0xe3, 4)` | `—` | `(const, 0xe3, 4)` | `0x7bcbbc` | No | No |  |
| `(const, 0xeb, 4)` | `—` | `(const, 0xeb, 4)` | `0x7bcbc0` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bcbc7` | No | No |  |
| `(const, 0xed, 4)` | `—` | `(const, 0xed, 4)` | `0x7bcbcf` | No | No |  |
| `(const, 0xee, 4)` | `—` | `(const, 0xee, 4)` | `0x7bcbd7` | No | No |  |
| `(const, 0xe9, 4)` | `—` | `(const, 0xe9, 4)` | `0x7bcbdf` | No | No |  |
| `FUN_007c4120` | `—` | `0x7c4120` | `0x7bcbe3` | No | No |  |
| `(const, 0xe0, 4)` | `—` | `(const, 0xe0, 4)` | `0x7bcbf2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7aca15` | FUN_007ac82a | — | DATA | No | Yes |
