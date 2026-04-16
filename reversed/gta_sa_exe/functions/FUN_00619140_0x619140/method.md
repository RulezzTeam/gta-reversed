# Function: `FUN_00619140`

| Property | Value |
| -------- | ----- |
| **Address** | `0x619140` |
| **Signature** | `undefined FUN_00619140(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x619140\n0x61916a"]
    BB1["Block 1\n0x61916f\n0x61916f"]
    BB2["Block 2\n0x61916f\n0x61916f"]
    BB3["Block 3\n0x619171\n0x619186"]
    BB4["Block 4\n0x619188\n0x619199"]
    BB5["Block 5\n0x6191a0\n0x6191dd"]
    BB6["Block 6\n0x6191df\n0x619215"]
    BB7["Block 7\n0x619217\n0x61921c"]
    BB8["Block 8\n0x619220\n0x619220"]
    BB9["Block 9\n0x619220\n0x619220"]
    BB10["Block 10\n0x619222\n0x619239"]
    BB11["Block 11\n0x61923b\n0x619241"]
    BB12["Block 12\n0x619244\n0x61924d"]
    BB13["Block 13\n0x619253\n0x619266"]
    BB14["Block 14\n0x619291\n0x6192c7"]
    BB15["Block 15\n0x61931b\n0x61931b"]
    BB16["Block 16\n0x619314\n0x619319"]
    BB17["Block 17\n0x61930d\n0x619312"]
    BB18["Block 18\n0x619306\n0x61930b"]
    BB19["Block 19\n0x6192ff\n0x619304"]
    BB20["Block 20\n0x6192f8\n0x6192fd"]
    BB21["Block 21\n0x6192f1\n0x6192f6"]
    BB22["Block 22\n0x6192ea\n0x6192ef"]
    BB23["Block 23\n0x6192e3\n0x6192e8"]
    BB24["Block 24\n0x6192dc\n0x6192e1"]
    BB25["Block 25\n0x6192d5\n0x6192da"]
    BB26["Block 26\n0x6192ce\n0x6192d3"]
    BB27["Block 27\n0x619320\n0x619333"]
    BB28["Block 28\n0x619337\n0x619374"]
    BB29["Block 29\n0x619268\n0x61928c"]
    BB30["Block 30\n0x619377\n0x619391"]
    BB31["Block 31\n0x619397\n0x6193a1"]
    BB0 -->|"fallthrough"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB30
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB29
    BB14 -->|"switch case"| BB26
    BB14 -->|"switch case"| BB25
    BB14 -->|"switch case"| BB24
    BB14 -->|"switch case"| BB23
    BB14 -->|"switch case"| BB22
    BB14 -->|"switch case"| BB21
    BB14 -->|"switch case"| BB20
    BB14 -->|"switch case"| BB19
    BB14 -->|"switch case"| BB18
    BB14 -->|"switch case"| BB17
    BB14 -->|"switch case"| BB16
    BB14 -->|"switch case"| BB15
    BB14 -->|"switch case"| BB28
    BB15 -->|"fallthrough"| BB27
    BB16 -->|"fallthrough"| BB27
    BB17 -->|"fallthrough"| BB27
    BB18 -->|"fallthrough"| BB27
    BB19 -->|"fallthrough"| BB27
    BB20 -->|"fallthrough"| BB27
    BB21 -->|"fallthrough"| BB27
    BB22 -->|"fallthrough"| BB27
    BB23 -->|"fallthrough"| BB27
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB5
    BB30 -->|"branch true"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x619140 | 0x61916a | 0 | 1 |
| 1 | 0x61916f | 0x61916f | 2 | 2 |
| 2 | 0x61916f | 0x61916f | 1 | 1 |
| 3 | 0x619171 | 0x619186 | 2 | 2 |
| 4 | 0x619188 | 0x619199 | 1 | 1 |
| 5 | 0x6191a0 | 0x6191dd | 2 | 2 |
| 6 | 0x6191df | 0x619215 | 1 | 2 |
| 7 | 0x619217 | 0x61921c | 1 | 1 |
| 8 | 0x619220 | 0x619220 | 2 | 2 |
| 9 | 0x619220 | 0x619220 | 1 | 1 |
| 10 | 0x619222 | 0x619239 | 1 | 1 |
| 11 | 0x61923b | 0x619241 | 2 | 1 |
| 12 | 0x619244 | 0x61924d | 2 | 2 |
| 13 | 0x619253 | 0x619266 | 1 | 2 |
| 14 | 0x619291 | 0x6192c7 | 1 | 13 |
| 15 | 0x61931b | 0x61931b | 1 | 1 |
| 16 | 0x619314 | 0x619319 | 1 | 1 |
| 17 | 0x61930d | 0x619312 | 1 | 1 |
| 18 | 0x619306 | 0x61930b | 1 | 1 |
| 19 | 0x6192ff | 0x619304 | 1 | 1 |
| 20 | 0x6192f8 | 0x6192fd | 1 | 1 |
| 21 | 0x6192f1 | 0x6192f6 | 1 | 1 |
| 22 | 0x6192ea | 0x6192ef | 1 | 1 |
| 23 | 0x6192e3 | 0x6192e8 | 1 | 1 |
| 24 | 0x6192dc | 0x6192e1 | 1 | 1 |
| 25 | 0x6192d5 | 0x6192da | 1 | 1 |
| 26 | 0x6192ce | 0x6192d3 | 1 | 1 |
| 27 | 0x619320 | 0x619333 | 12 | 1 |
| 28 | 0x619337 | 0x619374 | 2 | 1 |
| 29 | 0x619268 | 0x61928c | 1 | 1 |
| 30 | 0x619377 | 0x619391 | 3 | 2 |
| 31 | 0x619397 | 0x6193a1 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_File` | local | 1 |
| `cVar6` | local | 1 |
| `iVar1` | local | 1 |
| `iVar7` | local | 4 |
| `iVar9` | local | 6 |
| `pcVar13` | local | 16 |
| `puStack_29c` | local | 3 |
| `puStack_2a0` | local | 3 |
| `puVar10` | local | 3 |
| `puVar11` | local | 3 |
| `puVar12` | local | 6 |
| `uStack_112` | local | 18 |
| `uStack_116` | local | 18 |
| `uStack_11a` | local | 18 |
| `uStack_11e` | local | 18 |
| `uStack_2a4` | local | 5 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |
| `uVar4` | local | 1 |
| `uVar5` | local | 1 |
| `uVar8` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000237, 4) |
| global_write | addr: (register, 0x18, 4) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x538990, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x8214d0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (unique, 0x10000247, 4) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x5d1170, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69de90, 8) |
| call_arg | callee: (ram, 0x6a0050, 8) |
| call_arg | callee: (ram, 0x69f8c0, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x718600, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00619140["FUN_00619140"]
    FUN_00578d60_caller["FUN_00578d60"]
    FUN_00578d60_caller --> FUN_00619140
    FUN_005744d0_caller["FUN_005744d0"]
    FUN_005744d0_caller --> FUN_00619140
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00619140 -->|"call"| FUN_00821bb5_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_00619140 -->|"call"| thunk_FUN_008232d8_callee
    FUN_00538990_callee["FUN_00538990"]
    FUN_00619140 -->|"call"| FUN_00538990_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_00619140 -->|"call"| FUN_00538950_callee
    _strncmp_callee["_strncmp"]
    FUN_00619140 -->|"call"| _strncmp_callee
    _fclose_callee["_fclose"]
    FUN_00619140 -->|"call"| _fclose_callee
    FUN_005d1170_callee["FUN_005d1170"]
    FUN_00619140 -->|"call"| FUN_005d1170_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00619140 -->|"call"| FUN_006a0050_callee
    FUN_0069de90_callee["FUN_0069de90"]
    FUN_00619140 -->|"call"| FUN_0069de90_callee
    FUN_006a0050_callee["FUN_006a0050"]
    FUN_00619140 -->|"call"| FUN_006a0050_callee
    FUN_0069f8c0_callee["FUN_0069f8c0"]
    FUN_00619140 -->|"call"| FUN_0069f8c0_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00619140 -->|"call"| FUN_00821bb5_callee
    FUN_00718600_callee["FUN_00718600"]
    FUN_00619140 -->|"call"| FUN_00718600_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00578d60` | `—` | `0x578d60` |
| `FUN_005744d0` | `—` | `0x5744d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x6191bf` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x6191d1` | No | Yes | FUN_008232d8 |
| `FUN_00538990` | `—` | `0x538990` | `0x6191e4` | No | No |  |
| `FUN_00538950` | `—` | `0x538950` | `0x6191f7` | No | No |  |
| `_strncmp` | `—` | `0x8214d0` | `0x61920b` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x61923c` | No | Yes | _fclose |
| `FUN_005d1170` | `—` | `0x5d1170` | `0x61925c` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x619272` | No | No |  |
| `FUN_0069de90` | `—` | `0x69de90` | `0x619284` | No | No |  |
| `FUN_006a0050` | `—` | `0x6a0050` | `0x619325` | No | No |  |
| `FUN_0069f8c0` | `—` | `0x69f8c0` | `0x61932b` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x619360` | No | No |  |
| `FUN_00718600` | `—` | `0x718600` | `0x61936f` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x57461d` | FUN_005744d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578e08` | FUN_00578d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578e98` | FUN_00578d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
