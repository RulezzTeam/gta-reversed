# Function: `FUN_00537f00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x537f00` |
| **Signature** | `undefined FUN_00537f00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x537f00\n0x537f00"]
    BB1["Block 1\n0x537f04\n0x537f04"]
    BB2["Block 2\n0x537f06\n0x537f30"]
    BB3["Block 3\n0x537f32\n0x537f32"]
    BB4["Block 4\n0x537f34\n0x537f4d"]
    BB5["Block 5\n0x537f53\n0x537f74"]
    BB6["Block 6\n0x537f77\n0x537f77"]
    BB7["Block 7\n0x537f79\n0x537f7b"]
    BB8["Block 8\n0x537f7e\n0x537f7e"]
    BB9["Block 9\n0x537f80\n0x537fde"]
    BB10["Block 10\n0x537fec\n0x537fef"]
    BB11["Block 11\n0x537fe0\n0x537fea"]
    BB12["Block 12\n0x537ff2\n0x537ff8"]
    BB13["Block 13\n0x538006\n0x538009"]
    BB14["Block 14\n0x537ffa\n0x538004"]
    BB15["Block 15\n0x53800c\n0x538012"]
    BB16["Block 16\n0x538020\n0x538023"]
    BB17["Block 17\n0x538014\n0x53801e"]
    BB18["Block 18\n0x538026\n0x53802c"]
    BB19["Block 19\n0x53803a\n0x53803d"]
    BB20["Block 20\n0x53802e\n0x538038"]
    BB21["Block 21\n0x538040\n0x538046"]
    BB22["Block 22\n0x538054\n0x538057"]
    BB23["Block 23\n0x538048\n0x538052"]
    BB24["Block 24\n0x53805a\n0x53807c"]
    BB25["Block 25\n0x53807d\n0x538083"]
    BB26["Block 26\n0x537f7e\n0x537f7e"]
    BB27["Block 27\n0x537f77\n0x537f77"]
    BB28["Block 28\n0x537f32\n0x537f32"]
    BB29["Block 29\n0x537f04\n0x537f04"]
    BB0 -->|"fallthrough"| BB29
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB29
    BB2 -->|"fallthrough"| BB28
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB28
    BB4 -->|"branch false"| BB25
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB27
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB27
    BB7 -->|"fallthrough"| BB26
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB26
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB26 -->|"fallthrough"| BB26
    BB27 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB28
    BB29 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x537f00 | 0x537f00 | 0 | 1 |
| 1 | 0x537f04 | 0x537f04 | 2 | 2 |
| 2 | 0x537f06 | 0x537f30 | 1 | 1 |
| 3 | 0x537f32 | 0x537f32 | 2 | 2 |
| 4 | 0x537f34 | 0x537f4d | 1 | 2 |
| 5 | 0x537f53 | 0x537f74 | 1 | 1 |
| 6 | 0x537f77 | 0x537f77 | 2 | 2 |
| 7 | 0x537f79 | 0x537f7b | 1 | 1 |
| 8 | 0x537f7e | 0x537f7e | 2 | 2 |
| 9 | 0x537f80 | 0x537fde | 1 | 2 |
| 10 | 0x537fec | 0x537fef | 1 | 1 |
| 11 | 0x537fe0 | 0x537fea | 1 | 1 |
| 12 | 0x537ff2 | 0x537ff8 | 2 | 2 |
| 13 | 0x538006 | 0x538009 | 1 | 1 |
| 14 | 0x537ffa | 0x538004 | 1 | 1 |
| 15 | 0x53800c | 0x538012 | 2 | 2 |
| 16 | 0x538020 | 0x538023 | 1 | 1 |
| 17 | 0x538014 | 0x53801e | 1 | 1 |
| 18 | 0x538026 | 0x53802c | 2 | 2 |
| 19 | 0x53803a | 0x53803d | 1 | 1 |
| 20 | 0x53802e | 0x538038 | 1 | 1 |
| 21 | 0x538040 | 0x538046 | 2 | 2 |
| 22 | 0x538054 | 0x538057 | 1 | 1 |
| 23 | 0x538048 | 0x538052 | 1 | 1 |
| 24 | 0x53805a | 0x53807c | 2 | 1 |
| 25 | 0x53807d | 0x538083 | 2 | 0 |
| 26 | 0x537f7e | 0x537f7e | 1 | 1 |
| 27 | 0x537f77 | 0x537f77 | 1 | 1 |
| 28 | 0x537f32 | 0x537f32 | 1 | 1 |
| 29 | 0x537f04 | 0x537f04 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar2` | local | 1 |
| `iVar3` | local | 4 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 3 |
| `in_stack_00000024` | local | 4 |
| `in_stack_00000028` | local | 4 |
| `in_stack_0000002c` | local | 4 |
| `in_stack_00000030` | local | 4 |
| `in_stack_0000003c` | local | 4 |
| `in_stack_00000040` | local | 4 |
| `in_stack_00000044` | local | 4 |
| `in_stack_00000048` | local | 4 |
| `in_stack_0000004c` | local | 4 |
| `in_stack_00000050` | local | 4 |
| `in_stack_0000005c` | local | 4 |
| `pbVar1` | local | 1 |
| `puVar5` | local | 12 |
| `puVar6` | local | 9 |
| `uStack00000034` | local | 1 |
| `uStack00000036` | local | 4 |
| `uStack00000038` | local | 1 |
| `uStack0000003a` | local | 4 |
| `uStack00000060` | local | 5 |
| `uVar4` | local | 3 |
| `unaff_EBX` | local | 1 |
| `unaff_ESI` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x72f420, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x100001ca, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00537f00["FUN_00537f00"]
    FUN_004038d6_caller["FUN_004038d6"]
    FUN_004038d6_caller --> FUN_00537f00
    FUN_0072f420_callee["FUN_0072f420"]
    FUN_00537f00 -->|"call"| FUN_0072f420_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004038d6` | `—` | `0x4038d6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0072f420` | `—` | `0x72f420` | `0x537f5a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4038db` | FUN_004038d6 | — | UNCONDITIONAL_CALL | Yes | Yes |
