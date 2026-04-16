# Function: `FUN_007187c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7187c0` |
| **Signature** | `undefined FUN_007187c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 53

```mermaid
flowchart TD
    BB0["Block 0\n0x7187c0\n0x7187ed"]
    BB1["Block 1\n0x7187ed\n0x7187ed"]
    BB2["Block 2\n0x7187f5\n0x7187fa"]
    BB3["Block 3\n0x718800\n0x718802"]
    BB4["Block 4\n0x718808\n0x718829"]
    BB5["Block 5\n0x71882b\n0x71882b"]
    BB6["Block 6\n0x71882b\n0x71882b"]
    BB7["Block 7\n0x71882d\n0x71882d"]
    BB8["Block 8\n0x71884d\n0x71885b"]
    BB9["Block 9\n0x71885d\n0x71885d"]
    BB10["Block 10\n0x71885d\n0x71885d"]
    BB11["Block 11\n0x71885f\n0x71885f"]
    BB12["Block 12\n0x718883\n0x718891"]
    BB13["Block 13\n0x718893\n0x718893"]
    BB14["Block 14\n0x718893\n0x718893"]
    BB15["Block 15\n0x718895\n0x718895"]
    BB16["Block 16\n0x7188c8\n0x7188d6"]
    BB17["Block 17\n0x7188d8\n0x7188d8"]
    BB18["Block 18\n0x7188d8\n0x7188d8"]
    BB19["Block 19\n0x7188da\n0x7188da"]
    BB20["Block 20\n0x718949\n0x718957"]
    BB21["Block 21\n0x718959\n0x718959"]
    BB22["Block 22\n0x718959\n0x718959"]
    BB23["Block 23\n0x71895b\n0x71895b"]
    BB24["Block 24\n0x71895d\n0x718983"]
    BB25["Block 25\n0x7188dc\n0x7188eb"]
    BB26["Block 26\n0x7188f0\n0x718932"]
    BB27["Block 27\n0x718937\n0x718940"]
    BB28["Block 28\n0x718942\n0x718945"]
    BB29["Block 29\n0x718897\n0x7188c3"]
    BB30["Block 30\n0x718861\n0x71887e"]
    BB31["Block 31\n0x71882f\n0x718848"]
    BB32["Block 32\n0x718989\n0x718994"]
    BB33["Block 33\n0x71899c\n0x7189aa"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB33
    BB2 -->|"branch false"| BB32
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB31
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB10
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB30
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB14
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB29
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB25
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB22
    BB23 -->|"branch false"| BB32
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB32
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB26
    BB29 -->|"fallthrough"| BB32
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7187c0 | 0x7187ed | 0 | 1 |
| 1 | 0x7187ed | 0x7187ed | 2 | 2 |
| 2 | 0x7187f5 | 0x7187fa | 1 | 2 |
| 3 | 0x718800 | 0x718802 | 1 | 2 |
| 4 | 0x718808 | 0x718829 | 1 | 1 |
| 5 | 0x71882b | 0x71882b | 2 | 2 |
| 6 | 0x71882b | 0x71882b | 1 | 2 |
| 7 | 0x71882d | 0x71882d | 2 | 2 |
| 8 | 0x71884d | 0x71885b | 1 | 1 |
| 9 | 0x71885d | 0x71885d | 2 | 2 |
| 10 | 0x71885d | 0x71885d | 1 | 2 |
| 11 | 0x71885f | 0x71885f | 2 | 2 |
| 12 | 0x718883 | 0x718891 | 1 | 1 |
| 13 | 0x718893 | 0x718893 | 2 | 2 |
| 14 | 0x718893 | 0x718893 | 1 | 2 |
| 15 | 0x718895 | 0x718895 | 2 | 2 |
| 16 | 0x7188c8 | 0x7188d6 | 1 | 1 |
| 17 | 0x7188d8 | 0x7188d8 | 2 | 2 |
| 18 | 0x7188d8 | 0x7188d8 | 1 | 2 |
| 19 | 0x7188da | 0x7188da | 2 | 2 |
| 20 | 0x718949 | 0x718957 | 1 | 1 |
| 21 | 0x718959 | 0x718959 | 2 | 2 |
| 22 | 0x718959 | 0x718959 | 1 | 2 |
| 23 | 0x71895b | 0x71895b | 2 | 2 |
| 24 | 0x71895d | 0x718983 | 1 | 1 |
| 25 | 0x7188dc | 0x7188eb | 1 | 1 |
| 26 | 0x7188f0 | 0x718932 | 2 | 1 |
| 27 | 0x718937 | 0x718940 | 2 | 2 |
| 28 | 0x718942 | 0x718945 | 1 | 2 |
| 29 | 0x718897 | 0x7188c3 | 1 | 1 |
| 30 | 0x718861 | 0x71887e | 1 | 1 |
| 31 | 0x71882f | 0x718848 | 1 | 1 |
| 32 | 0x718989 | 0x718994 | 8 | 1 |
| 33 | 0x71899c | 0x7189aa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `abStack_40` | local | 19 |
| `bVar1` | local | 1 |
| `bVar5` | local | 7 |
| `bVar9` | local | 20 |
| `iVar3` | local | 18 |
| `iVar7` | local | 3 |
| `pbVar4` | local | 3 |
| `pbVar6` | local | 4 |
| `pcVar2` | local | 23 |
| `pcVar8` | local | 15 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x8220ad, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x536f80, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007187c0["FUN_007187c0"]
    FUN_005ba690_caller["FUN_005ba690"]
    FUN_005ba690_caller --> FUN_007187c0
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_007187c0 -->|"call"| FUN_005387d0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_007187c0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_007187c0 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_007187c0 -->|"call"| _sscanf_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_007187c0 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_007187c0 -->|"call"| _sscanf_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_007187c0 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_007187c0 -->|"call"| _sscanf_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_007187c0 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_007187c0 -->|"call"| _sscanf_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_007187c0 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_007187c0 -->|"call"| _sscanf_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_007187c0 -->|"call"| FUN_00536f80_callee
    _sscanf_callee["_sscanf"]
    FUN_007187c0 -->|"call"| _sscanf_callee
    FUN_00536f80_callee["FUN_00536f80"]
    FUN_007187c0 -->|"call"| FUN_00536f80_callee
    _fclose_callee["_fclose"]
    FUN_007187c0 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba690` | `—` | `0x5ba690` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x7187cc` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x7187db` | No | Yes | FUN_008232d8 |
| `FUN_00536f80` | `—` | `0x536f80` | `0x7187e3` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x718813` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x718830` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x718840` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x718862` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x718872` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x718898` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x7188a8` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x7188f1` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x718924` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x71895e` | No | No |  |
| `_sscanf` | `—` | `0x8220ad` | `0x71896e` | No | No |  |
| `FUN_00536f80` | `—` | `0x536f80` | `0x71898a` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x71899d` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba6e5` | FUN_005ba690 | — | UNCONDITIONAL_CALL | Yes | Yes |
