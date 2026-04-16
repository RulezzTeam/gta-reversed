# Function: `FUN_00468d5d`

| Property | Value |
| -------- | ----- |
| **Address** | `0x468d5d` |
| **Signature** | `undefined FUN_00468d5d(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 91

```mermaid
flowchart TD
    BB0["Block 0\n0x468d5d\n0x468d5d"]
    BB1["Block 1\n0x468d62\n0x468d62"]
    BB2["Block 2\n0x468d64\n0x468d6e"]
    BB3["Block 3\n0x468d70\n0x468d70"]
    BB4["Block 4\n0x468d72\n0x468d7a"]
    BB5["Block 5\n0x468d80\n0x468d8e"]
    BB6["Block 6\n0x468d90\n0x468d90"]
    BB7["Block 7\n0x468d93\n0x468da1"]
    BB8["Block 8\n0x468da3\n0x468db9"]
    BB9["Block 9\n0x468dc0\n0x468dc9"]
    BB10["Block 10\n0x468dcb\n0x468dd5"]
    BB11["Block 11\n0x468de0\n0x468ded"]
    BB12["Block 12\n0x468def\n0x468e0d"]
    BB13["Block 13\n0x468e12\n0x468e22"]
    BB14["Block 14\n0x468e24\n0x468e2a"]
    BB15["Block 15\n0x468e30\n0x468e30"]
    BB16["Block 16\n0x468e32\n0x468e3e"]
    BB17["Block 17\n0x468e40\n0x468e72"]
    BB18["Block 18\n0x468e74\n0x468e8c"]
    BB19["Block 19\n0x468e8f\n0x468e92"]
    BB20["Block 20\n0x468e94\n0x468e9a"]
    BB21["Block 21\n0x468e9f\n0x468eb3"]
    BB22["Block 22\n0x468eb5\n0x468ee6"]
    BB23["Block 23\n0x468ee9\n0x468f1d"]
    BB24["Block 24\n0x468f20\n0x468f25"]
    BB25["Block 25\n0x468f2a\n0x468f2a"]
    BB26["Block 26\n0x468f2c\n0x468f37"]
    BB27["Block 27\n0x468f39\n0x468f5c"]
    BB28["Block 28\n0x468f63\n0x468f63"]
    BB29["Block 29\n0x468f65\n0x468f90"]
    BB30["Block 30\n0x468f92\n0x468f97"]
    BB31["Block 31\n0x468f9c\n0x46905a"]
    BB32["Block 32\n0x469060\n0x469081"]
    BB33["Block 33\n0x469083\n0x46908d"]
    BB34["Block 34\n0x469090\n0x46917b"]
    BB35["Block 35\n0x469181\n0x4691ac"]
    BB36["Block 36\n0x4691b0\n0x46920d"]
    BB37["Block 37\n0x46920f\n0x46921b"]
    BB38["Block 38\n0x469220\n0x46922b"]
    BB39["Block 39\n0x46922d\n0x46923f"]
    BB40["Block 40\n0x469241\n0x46924e"]
    BB41["Block 41\n0x469254\n0x469259"]
    BB42["Block 42\n0x469250\n0x469252"]
    BB43["Block 43\n0x46925c\n0x46925e"]
    BB44["Block 44\n0x469260\n0x469266"]
    BB45["Block 45\n0x469269\n0x46926e"]
    BB46["Block 46\n0x469270\n0x469280"]
    BB47["Block 47\n0x469282\n0x469289"]
    BB48["Block 48\n0x46928e\n0x46928e"]
    BB49["Block 49\n0x469290\n0x4692a9"]
    BB1 -->|"branch false"| BB2
    BB3 -->|"branch false"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB5
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB22
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB21
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB16
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
    BB25 -->|"branch false"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB24
    BB28 -->|"branch false"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB32
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB34
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB36
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB38
    BB39 -->|"branch false"| BB45
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB46
    BB48 -->|"branch false"| BB49
    MORE["... 13 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x468d5d | 0x468d5d | 0 | 1 |
| 1 | 0x468d62 | 0x468d62 | 2 | 2 |
| 2 | 0x468d64 | 0x468d6e | 1 | 1 |
| 3 | 0x468d70 | 0x468d70 | 2 | 2 |
| 4 | 0x468d72 | 0x468d7a | 1 | 1 |
| 5 | 0x468d80 | 0x468d8e | 2 | 2 |
| 6 | 0x468d90 | 0x468d90 | 1 | 1 |
| 7 | 0x468d93 | 0x468da1 | 2 | 2 |
| 8 | 0x468da3 | 0x468db9 | 1 | 1 |
| 9 | 0x468dc0 | 0x468dc9 | 2 | 2 |
| 10 | 0x468dcb | 0x468dd5 | 1 | 1 |
| 11 | 0x468de0 | 0x468ded | 2 | 2 |
| 12 | 0x468def | 0x468e0d | 1 | 1 |
| 13 | 0x468e12 | 0x468e22 | 2 | 2 |
| 14 | 0x468e24 | 0x468e2a | 1 | 2 |
| 15 | 0x468e30 | 0x468e30 | 1 | 1 |
| 16 | 0x468e32 | 0x468e3e | 2 | 2 |
| 17 | 0x468e40 | 0x468e72 | 1 | 2 |
| 18 | 0x468e74 | 0x468e8c | 1 | 1 |
| 19 | 0x468e8f | 0x468e92 | 2 | 2 |
| 20 | 0x468e94 | 0x468e9a | 1 | 1 |
| 21 | 0x468e9f | 0x468eb3 | 2 | 2 |
| 22 | 0x468eb5 | 0x468ee6 | 2 | 1 |
| 23 | 0x468ee9 | 0x468f1d | 2 | 1 |
| 24 | 0x468f20 | 0x468f25 | 2 | 1 |
| 25 | 0x468f2a | 0x468f2a | 2 | 2 |
| 26 | 0x468f2c | 0x468f37 | 1 | 2 |
| 27 | 0x468f39 | 0x468f5c | 1 | 1 |
| 28 | 0x468f63 | 0x468f63 | 2 | 2 |
| 29 | 0x468f65 | 0x468f90 | 1 | 2 |
| 30 | 0x468f92 | 0x468f97 | 1 | 1 |
| 31 | 0x468f9c | 0x46905a | 2 | 1 |
| 32 | 0x469060 | 0x469081 | 2 | 2 |
| 33 | 0x469083 | 0x46908d | 1 | 1 |
| 34 | 0x469090 | 0x46917b | 2 | 2 |
| 35 | 0x469181 | 0x4691ac | 1 | 1 |
| 36 | 0x4691b0 | 0x46920d | 2 | 2 |
| 37 | 0x46920f | 0x46921b | 1 | 1 |
| 38 | 0x469220 | 0x46922b | 2 | 2 |
| 39 | 0x46922d | 0x46923f | 1 | 2 |
| 40 | 0x469241 | 0x46924e | 1 | 2 |
| 41 | 0x469254 | 0x469259 | 1 | 1 |
| 42 | 0x469250 | 0x469252 | 1 | 1 |
| 43 | 0x46925c | 0x46925e | 2 | 2 |
| 44 | 0x469260 | 0x469266 | 1 | 1 |
| 45 | 0x469269 | 0x46926e | 3 | 1 |
| 46 | 0x469270 | 0x469280 | 2 | 2 |
| 47 | 0x469282 | 0x469289 | 1 | 1 |
| 48 | 0x46928e | 0x46928e | 2 | 2 |
| 49 | 0x469290 | 0x4692a9 | 1 | 1 |
| 50 | 0x4692b0 | 0x4692c3 | 2 | 2 |
| 51 | 0x4692c5 | 0x4692ca | 1 | 1 |
| 52 | 0x4692d0 | 0x469326 | 2 | 2 |
| 53 | 0x469328 | 0x46932f | 1 | 1 |
| 54 | 0x469334 | 0x469347 | 2 | 2 |
| 55 | 0x469349 | 0x469350 | 1 | 1 |
| 56 | 0x469355 | 0x469365 | 2 | 2 |
| 57 | 0x469367 | 0x469386 | 1 | 0 |
| 58 | 0x46928e | 0x46928e | 1 | 1 |
| 59 | 0x468f63 | 0x468f63 | 1 | 1 |
| 60 | 0x468f2a | 0x468f2a | 1 | 1 |
| 61 | 0x468d70 | 0x468d70 | 1 | 1 |
| 62 | 0x468d62 | 0x468d62 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `fVar1` | local | 1 |
| `iVar8` | local | 26 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 3 |
| `pFVar5` | local | 2 |
| `piVar9` | local | 3 |
| `puVar10` | local | 1 |
| `puVar11` | local | 6 |
| `puVar12` | local | 6 |
| `puVar3` | local | 30 |
| `puVar4` | local | 15 |
| `puVar6` | local | 1 |
| `puVar7` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x4648e0, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100003da, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x4639e0, 8) |
| call_arg | callee: (ram, 0x46a8c0, 8) |
| call_arg | callee: (ram, 0x470480, 8) |
| global_write | addr: (unique, 0x100003de, 4) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x57d720, 8) |
| call_arg | callee: (ram, 0x538860, 8) |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x6a01a0, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| call_arg | callee: (ram, 0x538900, 8) |
| call_arg | callee: (ram, 0x538950, 8) |
| call_arg | callee: (ram, 0x5389d0, 8) |
| call_arg | callee: (ram, 0x5387d0, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x8, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_00468d5d["FUN_00468d5d"]
    FUN_00401cf8_caller["FUN_00401cf8"]
    FUN_00401cf8_caller --> FUN_00468d5d
    thunk_FUN_015626b0_callee["thunk_FUN_015626b0"]
    FUN_00468d5d -->|"call"| thunk_FUN_015626b0_callee
    FUN_004639e0_callee["FUN_004639e0"]
    FUN_00468d5d -->|"call"| FUN_004639e0_callee
    thunk_FUN_0156bb70_callee["thunk_FUN_0156bb70"]
    FUN_00468d5d -->|"call"| thunk_FUN_0156bb70_callee
    thunk_FUN_01565710_callee["thunk_FUN_01565710"]
    FUN_00468d5d -->|"call"| thunk_FUN_01565710_callee
    FUN_0057d720_callee["FUN_0057d720"]
    FUN_00468d5d -->|"call"| FUN_0057d720_callee
    FUN_00538860_callee["FUN_00538860"]
    FUN_00468d5d -->|"call"| FUN_00538860_callee
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_00468d5d -->|"call"| FUN_00821bb5_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_00468d5d -->|"call"| thunk_FUN_008232d8_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_00468d5d -->|"call"| FUN_00538950_callee
    _fclose_callee["_fclose"]
    FUN_00468d5d -->|"call"| _fclose_callee
    FUN_006a01a0_callee["FUN_006a01a0"]
    FUN_00468d5d -->|"call"| FUN_006a01a0_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_00468d5d -->|"call"| FUN_005387d0_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_00468d5d -->|"call"| FUN_005387d0_callee
    thunk_FUN_008232d8_callee["thunk_FUN_008232d8"]
    FUN_00468d5d -->|"call"| thunk_FUN_008232d8_callee
    FUN_00538950_callee["FUN_00538950"]
    FUN_00468d5d -->|"call"| FUN_00538950_callee
    _fclose_callee["_fclose"]
    FUN_00468d5d -->|"call"| _fclose_callee
    FUN_005387d0_callee["FUN_005387d0"]
    FUN_00468d5d -->|"call"| FUN_005387d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401cf8` | `—` | `0x401cf8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_015626b0` | `—` | `0x4648e0` | `0x468d82` | No | Yes | FUN_015626b0 |
| `FUN_004639e0` | `—` | `0x4639e0` | `0x468df4` | No | No |  |
| `thunk_FUN_0156bb70` | `—` | `0x46a8c0` | `0x468dfe` | No | Yes | FUN_0156bb70 |
| `thunk_FUN_01565710` | `—` | `0x470480` | `0x468e08` | No | Yes | FUN_01565710 |
| `FUN_0057d720` | `—` | `0x57d720` | `0x468e37` | No | No |  |
| `FUN_00538860` | `—` | `0x538860` | `0x468e40` | No | No |  |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x468e57` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x468e66` | No | Yes | FUN_008232d8 |
| `FUN_00538950` | `—` | `0x538950` | `0x468e7f` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x468e87` | No | Yes | _fclose |
| `FUN_006a01a0` | `—` | `0x6a01a0` | `0x468e9a` | No | No |  |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x468ea4` | No | No |  |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x468eba` | No | No |  |
| `thunk_FUN_008232d8` | `—` | `0x538900` | `0x468ec9` | No | Yes | FUN_008232d8 |
| `FUN_00538950` | `—` | `0x538950` | `0x468edb` | No | No |  |
| `_fclose` | `—` | `0x5389d0` | `0x468ee1` | No | Yes | _fclose |
| `FUN_005387d0` | `—` | `0x5387d0` | `0x468eee` | No | No |  |
| `thunk_FUN_0156f5a0` | `—` | `0x486720` | `0x468f40` | No | Yes | FUN_0156f5a0 |
| `thunk_FUN_01562660` | `—` | `0x486780` | `0x468f45` | No | Yes | FUN_01562660 |
| `thunk_FUN_01565e20` | `—` | `0x4867c0` | `0x468f85` | No | Yes | FUN_01565e20 |
| `thunk_FUN_0156f450` | `—` | `0x470750` | `0x468f97` | No | Yes | FUN_0156f450 |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x4690b2` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x469100` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x46912c` | No | No |  |
| `FUN_007170c0` | `—` | `0x7170c0` | `0x4691e3` | No | No |  |
| `FUN_00727240` | `—` | `0x727240` | `0x469222` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x469232` | No | No |  |
| `FUN_00731e90` | `—` | `0x731e90` | `0x469261` | No | No |  |
| `thunk_FUN_0156f400` | `—` | `0x46a7c0` | `0x469290` | No | Yes | FUN_0156f400 |
| `thunk_FUN_01565ea0` | `—` | `0x46a840` | `0x469295` | No | Yes | FUN_01565ea0 |
| `thunk_FUN_01562910` | `—` | `0x470960` | `0x46929a` | No | Yes | FUN_01562910 |
| `thunk_FUN_01562530` | `—` | `0x474730` | `0x46929f` | No | Yes | FUN_01562530 |
| `FUN_006fa6f0` | `—` | `0x6fa6f0` | `0x469367` | No | No |  |
| `FUN_00632d90` | `—` | `0x632d90` | `0x46936c` | No | No |  |
| `FUN_005fb8c0` | `—` | `0x5fb8c0` | `0x469371` | No | No |  |
| `thunk_FUN_004ac2a0` | `—` | `0x4b2990` | `0x469376` | No | Yes | FUN_004ac2a0 |
| `thunk_FUN_004ac410` | `—` | `0x4b2ad0` | `0x46937b` | No | Yes | FUN_004ac410 |
| `FUN_004684f0` | `—` | `0x4684f0` | `0x469386` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c8800c` | `0xc8800c` | .data | 6070 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401cfd` | FUN_00401cf8 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xa49960` | — | FUN_00468d5d | — | DATA | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
