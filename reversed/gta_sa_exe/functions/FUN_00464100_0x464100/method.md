# Function: `FUN_00464100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x464100` |
| **Signature** | `undefined FUN_00464100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x464100\n0x464102"]
    BB1["Block 1\n0x464208\n0x464208"]
    BB2["Block 2\n0x464108\n0x46410f"]
    BB3["Block 3\n0x46420c\n0x46420c"]
    BB4["Block 4\n0x46420e\n0x46420e"]
    BB5["Block 5\n0x464210\n0x464214"]
    BB6["Block 6\n0x46421a\n0x46421e"]
    BB7["Block 7\n0x4640a0\n0x4640b6"]
    BB8["Block 8\n0x46419c\n0x4641b8"]
    BB9["Block 9\n0x4641d0\n0x4641d7"]
    BB10["Block 10\n0x4641f2\n0x464203"]
    BB11["Block 11\n0x4641d9\n0x4641ed"]
    BB12["Block 12\n0x4641ba\n0x4641cb"]
    BB13["Block 13\n0x46413b\n0x464157"]
    BB14["Block 14\n0x464173\n0x46417a"]
    BB15["Block 15\n0x464185\n0x464185"]
    BB16["Block 16\n0x46417c\n0x464183"]
    BB17["Block 17\n0x464189\n0x46419a"]
    BB18["Block 18\n0x464159\n0x46416e"]
    BB19["Block 19\n0x464127\n0x464136"]
    BB20["Block 20\n0x464114\n0x464122"]
    BB21["Block 21\n0x4640eb\n0x4640f7"]
    BB22["Block 22\n0x4640fb\n0x4640fb"]
    BB23["Block 23\n0x4640cf\n0x4640e6"]
    BB24["Block 24\n0x4640bd\n0x4640ca"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"switch case"| BB24
    BB7 -->|"switch case"| BB23
    BB7 -->|"switch case"| BB21
    BB7 -->|"switch case"| BB20
    BB7 -->|"switch case"| BB19
    BB7 -->|"switch case"| BB13
    BB7 -->|"switch case"| BB8
    BB7 -->|"switch case"| BB5
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB22
    BB11 -->|"fallthrough"| BB22
    BB12 -->|"fallthrough"| BB22
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB5
    BB18 -->|"fallthrough"| BB5
    BB19 -->|"fallthrough"| BB4
    BB20 -->|"fallthrough"| BB5
    BB21 -->|"fallthrough"| BB22
    BB23 -->|"fallthrough"| BB5
    BB24 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x464100 | 0x464102 | 0 | 2 |
| 1 | 0x464208 | 0x464208 | 1 | 1 |
| 2 | 0x464108 | 0x46410f | 1 | 1 |
| 3 | 0x46420c | 0x46420c | 2 | 1 |
| 4 | 0x46420e | 0x46420e | 2 | 1 |
| 5 | 0x464210 | 0x464214 | 7 | 2 |
| 6 | 0x46421a | 0x46421e | 1 | 0 |
| 7 | 0x4640a0 | 0x4640b6 | 1 | 8 |
| 8 | 0x46419c | 0x4641b8 | 1 | 2 |
| 9 | 0x4641d0 | 0x4641d7 | 1 | 2 |
| 10 | 0x4641f2 | 0x464203 | 1 | 1 |
| 11 | 0x4641d9 | 0x4641ed | 1 | 1 |
| 12 | 0x4641ba | 0x4641cb | 1 | 1 |
| 13 | 0x46413b | 0x464157 | 1 | 2 |
| 14 | 0x464173 | 0x46417a | 1 | 2 |
| 15 | 0x464185 | 0x464185 | 1 | 1 |
| 16 | 0x46417c | 0x464183 | 1 | 1 |
| 17 | 0x464189 | 0x46419a | 2 | 1 |
| 18 | 0x464159 | 0x46416e | 1 | 1 |
| 19 | 0x464127 | 0x464136 | 1 | 1 |
| 20 | 0x464114 | 0x464122 | 1 | 1 |
| 21 | 0x4640eb | 0x4640f7 | 1 | 1 |
| 22 | 0x4640fb | 0x4640fb | 4 | 0 |
| 23 | 0x4640cf | 0x4640e6 | 1 | 1 |
| 24 | 0x4640bd | 0x4640ca | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar6` | local | 7 |
| `in_DL` | local | 1 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar7` | local | 6 |
| `puVar5` | local | 1 |
| `sVar3` | local | 1 |
| `uVar1` | local | 1 |
| `uVar4` | local | 2 |
| `uVar8` | local | 1 |
| `unaff_EBP` | local | 4 |
| `unaff_EBX` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x401f48, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00464100["FUN_00464100"]
    FUN_00401f48_caller["FUN_00401f48"]
    FUN_00401f48_caller --> FUN_00464100
    FUN_00401f48_callee["FUN_00401f48"]
    FUN_00464100 -->|"call"| FUN_00401f48_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401f48` | `—` | `0x401f48` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401f48` | `—` | `0x401f48` | `0x4640fb` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401f4e` | FUN_00401f48 | — | UNCONDITIONAL_CALL | Yes | Yes |
