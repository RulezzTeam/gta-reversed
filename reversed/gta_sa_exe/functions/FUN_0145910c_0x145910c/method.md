# Function: `FUN_0145910c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145910c` |
| **Signature** | `undefined FUN_0145910c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x145910c\n0x1459145"]
    BB1["Block 1\n0x1459148\n0x145914e"]
    BB2["Block 2\n0x1459744\n0x1459749"]
    BB3["Block 3\n0x1459154\n0x1459174"]
    BB4["Block 4\n0x14591e4\n0x14591fe"]
    BB5["Block 5\n0x1459176\n0x14591e2"]
    BB6["Block 6\n0x1459201\n0x1459237"]
    BB7["Block 7\n0x1459239\n0x145923d"]
    BB8["Block 8\n0x1459243\n0x1459254"]
    BB9["Block 9\n0x145925a\n0x14592ee"]
    BB10["Block 10\n0x14592f0\n0x1459329"]
    BB11["Block 11\n0x145932e\n0x145973f"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145910c | 0x1459145 | 0 | 1 |
| 1 | 0x1459148 | 0x145914e | 2 | 2 |
| 2 | 0x1459744 | 0x1459749 | 1 | 0 |
| 3 | 0x1459154 | 0x1459174 | 1 | 2 |
| 4 | 0x14591e4 | 0x14591fe | 1 | 1 |
| 5 | 0x1459176 | 0x14591e2 | 1 | 1 |
| 6 | 0x1459201 | 0x1459237 | 2 | 2 |
| 7 | 0x1459239 | 0x145923d | 1 | 1 |
| 8 | 0x1459243 | 0x1459254 | 2 | 2 |
| 9 | 0x145925a | 0x14592ee | 1 | 2 |
| 10 | 0x14592f0 | 0x1459329 | 1 | 1 |
| 11 | 0x145932e | 0x145973f | 3 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `iStack_c` | local | 84 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `pcVar7` | local | 3 |
| `puVar6` | local | 3 |
| `sVar4` | local | 1 |
| `uStack_1650` | local | 84 |
| `uStack_8` | local | 4 |
| `uStack_f7b` | local | 83 |
| `uStack_f7f` | local | 83 |
| `uStack_f83` | local | 83 |
| `uStack_f87` | local | 83 |
| `uStack_f8b` | local | 83 |
| `uVar2` | local | 34 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145e44c, 8) |
| call_arg | callee: (ram, 0x145e8ec, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145ef7c, 8) |
| call_arg | callee: (ram, 0x146798c, 8) |
| call_arg | callee: (const, 0xe280d08a, 4) |
| call_arg | callee: (ram, 0x1467d0c, 8) |
| call_arg | callee: (ram, 0x14721bc, 8) |
| call_arg | callee: (ram, 0x146588c, 8) |
| call_arg | callee: (ram, 0x147210c, 8) |
| call_arg | callee: (ram, 0x1467b3c, 8) |
| call_arg | callee: (ram, 0x145b98c, 8) |
| call_arg | callee: (ram, 0x147210c, 8) |
| call_arg | callee: (ram, 0x145ff2c, 8) |
| call_arg | callee: (ram, 0x146588c, 8) |
| call_arg | callee: (ram, 0x145fe8c, 8) |
| call_arg | callee: (ram, 0x1457d9c, 8) |
| call_arg | callee: (ram, 0x145a56c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |
| call_arg | callee: (ram, 0x145849c, 8) |
| call_arg | callee: (ram, 0x145c14c, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_0145910c["FUN_0145910c"]
    FUN_0145a25c_caller["FUN_0145a25c"]
    FUN_0145a25c_caller --> FUN_0145910c
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_0145910c -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_0145910c -->|"call"| FUN_0145849c_callee
    FUN_0145e44c_callee["FUN_0145e44c"]
    FUN_0145910c -->|"call"| FUN_0145e44c_callee
    FUN_0145e8ec_callee["FUN_0145e8ec"]
    FUN_0145910c -->|"call"| FUN_0145e8ec_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_0145910c -->|"call"| FUN_0145849c_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_0145910c -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_0145910c -->|"call"| FUN_0145849c_callee
    FUN_0145c14c_callee["FUN_0145c14c"]
    FUN_0145910c -->|"call"| FUN_0145c14c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_0145910c -->|"call"| FUN_0145849c_callee
    FUN_0145849c_callee["FUN_0145849c"]
    FUN_0145910c -->|"call"| FUN_0145849c_callee
    FUN_0145ef7c_callee["FUN_0145ef7c"]
    FUN_0145910c -->|"call"| FUN_0145ef7c_callee
    FUN_0146798c_callee["FUN_0146798c"]
    FUN_0145910c -->|"call"| FUN_0146798c_callee
    None_callee[""]
    FUN_0145910c --->|"indirect"| None_callee
    _strlen_callee["_strlen"]
    FUN_0145910c -->|"call"| _strlen_callee
    FUN_014721bc_callee["FUN_014721bc"]
    FUN_0145910c -->|"call"| FUN_014721bc_callee
    FUN_0146588c_callee["FUN_0146588c"]
    FUN_0145910c -->|"call"| FUN_0146588c_callee
    FUN_0147210c_callee["FUN_0147210c"]
    FUN_0145910c -->|"call"| FUN_0147210c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145a25c` | `—` | `0x145a25c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459124` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459138` | No | No |  |
| `FUN_0145e44c` | `—` | `0x145e44c` | `0x1459140` | No | No |  |
| `FUN_0145e8ec` | `—` | `0x145e8ec` | `0x145916a` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x145918a` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145919e` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x14591b2` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14591c6` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x14591da` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x14591f9` | No | No |  |
| `FUN_0145ef7c` | `—` | `0x145ef7c` | `0x1459205` | No | No |  |
| `FUN_0146798c` | `—` | `0x146798c` | `0x145922b` | No | No |  |
| `(const, 0xe280d08a, 4)` | `—` | `(const, 0xe280d08a, 4)` | `0x145923d` | Yes | No |  |
| `_strlen` | `—` | `0x1467d0c` | `0x145924a` | No | No |  |
| `FUN_014721bc` | `—` | `0x14721bc` | `0x1459260` | No | No |  |
| `FUN_0146588c` | `—` | `0x146588c` | `0x1459272` | No | No |  |
| `FUN_0147210c` | `—` | `0x147210c` | `0x145928b` | No | No |  |
| `FUN_01467b3c` | `—` | `0x1467b3c` | `0x14592a6` | No | No |  |
| `FUN_0145b98c` | `—` | `0x145b98c` | `0x14592b5` | No | No |  |
| `FUN_0147210c` | `—` | `0x147210c` | `0x14592d8` | No | No |  |
| `const_iterator::operator==` | `const_iterator` | `0x145ff2c` | `0x14592e4` | No | No |  |
| `FUN_0146588c` | `—` | `0x146588c` | `0x1459304` | No | No |  |
| `allocator<>` | `—` | `0x145fe8c` | `0x145930b` | No | No |  |
| `FUN_01457d9c` | `—` | `0x1457d9c` | `0x1459317` | No | No |  |
| `FUN_0145a56c` | `—` | `0x145a56c` | `0x1459329` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459333` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459347` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145935b` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x145936f` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459383` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459397` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14593ab` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x14593bf` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14593d3` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x14593e7` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14593fb` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x145940f` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459423` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459437` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145944b` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x145945f` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459473` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459487` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145949b` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x14594af` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14594c3` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x14594d7` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14594eb` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x14594ff` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459513` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459527` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459534` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459548` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145955c` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459570` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459584` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459598` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14595ac` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x14595c0` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14595d4` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x14595e8` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14595fc` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459610` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459624` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459638` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145964c` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459660` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459674` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459688` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x145969c` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x14596b0` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14596c4` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x14596d8` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x14596ec` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459700` | No | No |  |
| `FUN_0145c14c` | `—` | `0x145c14c` | `0x1459714` | No | No |  |
| `FUN_0145849c` | `—` | `0x145849c` | `0x1459728` | No | No |  |
| `FUN_0145e60c` | `—` | `0x145e60c` | `0x1459734` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145a2b2` | FUN_0145a25c | — | UNCONDITIONAL_CALL | Yes | Yes |
