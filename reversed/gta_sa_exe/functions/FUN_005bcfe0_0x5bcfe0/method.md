# Function: `FUN_005bcfe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5bcfe0` |
| **Signature** | `undefined FUN_005bcfe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x5bcfe0\n0x5bd028"]
    BB1["Block 1\n0x5bd02e\n0x5bd040"]
    BB2["Block 2\n0x5bd041\n0x5bd051"]
    BB3["Block 3\n0x5bd051\n0x5bd051"]
    BB4["Block 4\n0x5bd053\n0x5bd05d"]
    BB5["Block 5\n0x5bd05f\n0x5bd062"]
    BB6["Block 6\n0x5bd064\n0x5bd064"]
    BB7["Block 7\n0x5bd06c\n0x5bd077"]
    BB8["Block 8\n0x5bd079\n0x5bd083"]
    BB9["Block 9\n0x5bd085\n0x5bd08d"]
    BB10["Block 10\n0x5bd08d\n0x5bd08d"]
    BB11["Block 11\n0x5bd090\n0x5bd099"]
    BB12["Block 12\n0x5bd09b\n0x5bd0a6"]
    BB13["Block 13\n0x5bd0a8\n0x5bd0b7"]
    BB14["Block 14\n0x5bd0b9\n0x5bd0be"]
    BB15["Block 15\n0x5bd0c0\n0x5bd0c9"]
    BB16["Block 16\n0x5bd0cb\n0x5bd0cd"]
    BB17["Block 17\n0x5bd11e\n0x5bd120"]
    BB18["Block 18\n0x5bd0cf\n0x5bd0f8"]
    BB19["Block 19\n0x5bd0fa\n0x5bd10d"]
    BB20["Block 20\n0x5bd10e\n0x5bd116"]
    BB21["Block 21\n0x5bd122\n0x5bd12c"]
    BB22["Block 22\n0x5bd12e\n0x5bd145"]
    BB23["Block 23\n0x5bd14a\n0x5bd14a"]
    BB24["Block 24\n0x5bd14a\n0x5bd14a"]
    BB25["Block 25\n0x5bd14c\n0x5bd14c"]
    BB26["Block 26\n0x5bd14e\n0x5bd14e"]
    BB27["Block 27\n0x5bd14e\n0x5bd14e"]
    BB28["Block 28\n0x5bd151\n0x5bd163"]
    BB29["Block 29\n0x5bd167\n0x5bd183"]
    BB30["Block 30\n0x5bd18c\n0x5bd19c"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB3
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB10
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB15
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB29
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB9
    BB21 -->|"branch false"| BB28
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB24
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5bcfe0 | 0x5bd028 | 0 | 2 |
| 1 | 0x5bd02e | 0x5bd040 | 1 | 1 |
| 2 | 0x5bd041 | 0x5bd051 | 2 | 1 |
| 3 | 0x5bd051 | 0x5bd051 | 2 | 2 |
| 4 | 0x5bd053 | 0x5bd05d | 1 | 2 |
| 5 | 0x5bd05f | 0x5bd062 | 1 | 2 |
| 6 | 0x5bd064 | 0x5bd064 | 2 | 1 |
| 7 | 0x5bd06c | 0x5bd077 | 2 | 1 |
| 8 | 0x5bd079 | 0x5bd083 | 1 | 1 |
| 9 | 0x5bd085 | 0x5bd08d | 2 | 1 |
| 10 | 0x5bd08d | 0x5bd08d | 2 | 2 |
| 11 | 0x5bd090 | 0x5bd099 | 1 | 2 |
| 12 | 0x5bd09b | 0x5bd0a6 | 1 | 1 |
| 13 | 0x5bd0a8 | 0x5bd0b7 | 2 | 2 |
| 14 | 0x5bd0b9 | 0x5bd0be | 1 | 2 |
| 15 | 0x5bd0c0 | 0x5bd0c9 | 2 | 2 |
| 16 | 0x5bd0cb | 0x5bd0cd | 1 | 2 |
| 17 | 0x5bd11e | 0x5bd120 | 3 | 2 |
| 18 | 0x5bd0cf | 0x5bd0f8 | 1 | 2 |
| 19 | 0x5bd0fa | 0x5bd10d | 1 | 1 |
| 20 | 0x5bd10e | 0x5bd116 | 2 | 2 |
| 21 | 0x5bd122 | 0x5bd12c | 2 | 2 |
| 22 | 0x5bd12e | 0x5bd145 | 1 | 1 |
| 23 | 0x5bd14a | 0x5bd14a | 2 | 2 |
| 24 | 0x5bd14a | 0x5bd14a | 1 | 1 |
| 25 | 0x5bd14c | 0x5bd14c | 1 | 1 |
| 26 | 0x5bd14e | 0x5bd14e | 2 | 2 |
| 27 | 0x5bd14e | 0x5bd14e | 1 | 1 |
| 28 | 0x5bd151 | 0x5bd163 | 2 | 1 |
| 29 | 0x5bd167 | 0x5bd183 | 2 | 2 |
| 30 | 0x5bd18c | 0x5bd19c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 3 |
| `abStack_400` | local | 17 |
| `auStack_508` | local | 12 |
| `bVar1` | local | 6 |
| `bVar2` | local | 3 |
| `cVar4` | local | 2 |
| `iStack_510` | local | 4 |
| `iVar10` | local | 3 |
| `iVar3` | local | 1 |
| `iVar5` | local | 6 |
| `iVar6` | local | 4 |
| `iVar8` | local | 5 |
| `iVar9` | local | 4 |
| `pFStack_504` | local | 13 |
| `puStack_50c` | local | 4 |
| `puVar11` | local | 6 |
| `uVar7` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x538730, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x538730, 8) |
| call_arg | callee: (ram, 0x5389b0, 8) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| call_arg | callee: (ram, 0x821f40, 8) |
| global_write | addr: (unique, 0x7400, 4) |
| call_arg | callee: (ram, 0x4c5940, 8) |
| global_write | addr: (unique, 0x10000217, 4) |
| global_write | addr: (stack, 0xfffffffffffffaf4, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000227, 4) |
| call_arg | callee: (ram, 0x5389b0, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005bcfe0["FUN_005bcfe0"]
    FUN_00610e10_caller["FUN_00610e10"]
    FUN_00610e10_caller --> FUN_005bcfe0
    FUN_00538730_callee["FUN_00538730"]
    FUN_005bcfe0 -->|"call"| FUN_00538730_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_005bcfe0 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00538730_callee["FUN_00538730"]
    FUN_005bcfe0 -->|"call"| FUN_00538730_callee
    FUN_005389b0_callee["FUN_005389b0"]
    FUN_005bcfe0 -->|"call"| FUN_005389b0_callee
    _strncpy_callee["_strncpy"]
    FUN_005bcfe0 -->|"call"| _strncpy_callee
    FUN_004c5940_callee["FUN_004c5940"]
    FUN_005bcfe0 -->|"call"| FUN_004c5940_callee
    FUN_005389b0_callee["FUN_005389b0"]
    FUN_005bcfe0 -->|"call"| FUN_005389b0_callee
    _fclose_callee["_fclose"]
    FUN_005bcfe0 -->|"call"| _fclose_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00610e10` | `—` | `0x610e10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00538730` | `—` | `0x538730` | `0x5bcfec` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x5bcffb` | No | Yes | FUN_008232d8 |
| `FUN_00538730` | `—` | `0x538730` | `0x5bd00b` | No | No |  |
| `FUN_005389b0` | `—` | `0x5389b0` | `0x5bd01e` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x5bd0da` | No | No |  |
| `FUN_004c5940` | `—` | `0x4c5940` | `0x5bd0ee` | No | No |  |
| `FUN_005389b0` | `—` | `0x5389b0` | `0x5bd179` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x5bd18d` | No | Yes | _fclose |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x610eaa` | FUN_00610e10 | — | UNCONDITIONAL_CALL | Yes | Yes |
