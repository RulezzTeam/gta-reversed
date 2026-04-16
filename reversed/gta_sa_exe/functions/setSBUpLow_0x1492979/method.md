# Function: `setSBUpLow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1492979` |
| **Signature** | `undefined setSBUpLow(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Original Comments

```
Library Function - Single Match
 _setSBUpLow

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x1492979\n0x14929a3"]
    BB1["Block 1\n0x1492ab6\n0x1492ab6"]
    BB2["Block 2\n0x1492ab8\n0x1492abb"]
    BB3["Block 3\n0x1492abd\n0x1492ac0"]
    BB4["Block 4\n0x1492ad6\n0x1492ad9"]
    BB5["Block 5\n0x1492adb\n0x1492ade"]
    BB6["Block 6\n0x1492ae0\n0x1492aec"]
    BB7["Block 7\n0x1492aee\n0x1492aee"]
    BB8["Block 8\n0x1492ac2\n0x1492acb"]
    BB9["Block 9\n0x1492ace\n0x1492ad4"]
    BB10["Block 10\n0x1492af5\n0x1492af8"]
    BB11["Block 11\n0x14929a9\n0x14929a9"]
    BB12["Block 12\n0x14929ab\n0x14929b5"]
    BB13["Block 13\n0x14929b7\n0x14929c3"]
    BB14["Block 14\n0x14929c5\n0x14929c9"]
    BB15["Block 15\n0x14929ca\n0x14929d2"]
    BB16["Block 16\n0x14929d4\n0x14929e3"]
    BB17["Block 17\n0x14929e8\n0x14929e8"]
    BB18["Block 18\n0x14929e8\n0x14929e8"]
    BB19["Block 19\n0x14929ea\n0x14929ec"]
    BB20["Block 20\n0x14929ef\n0x14929ef"]
    BB21["Block 21\n0x14929ef\n0x14929ef"]
    BB22["Block 22\n0x14929f1\n0x14929f7"]
    BB23["Block 23\n0x14929fb\n0x1492a6e"]
    BB24["Block 24\n0x1492a70\n0x1492a7b"]
    BB25["Block 25\n0x1492a93\n0x1492a96"]
    BB26["Block 26\n0x1492a98\n0x1492aa6"]
    BB27["Block 27\n0x1492aa8\n0x1492aa8"]
    BB28["Block 28\n0x1492a7d\n0x1492a84"]
    BB29["Block 29\n0x1492a8b\n0x1492a91"]
    BB30["Block 30\n0x1492aaf\n0x1492ab2"]
    BB31["Block 31\n0x1492afa\n0x1492b04"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB11
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB31
    BB10 -->|"branch true"| BB2
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB12
    BB13 -->|"branch false"| BB23
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB22
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB18
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB21
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB15
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"fallthrough"| BB30
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1492979 | 0x14929a3 | 0 | 2 |
| 1 | 0x1492ab6 | 0x1492ab6 | 1 | 1 |
| 2 | 0x1492ab8 | 0x1492abb | 2 | 2 |
| 3 | 0x1492abd | 0x1492ac0 | 1 | 2 |
| 4 | 0x1492ad6 | 0x1492ad9 | 2 | 2 |
| 5 | 0x1492adb | 0x1492ade | 1 | 2 |
| 6 | 0x1492ae0 | 0x1492aec | 1 | 1 |
| 7 | 0x1492aee | 0x1492aee | 2 | 1 |
| 8 | 0x1492ac2 | 0x1492acb | 1 | 1 |
| 9 | 0x1492ace | 0x1492ad4 | 2 | 1 |
| 10 | 0x1492af5 | 0x1492af8 | 2 | 2 |
| 11 | 0x14929a9 | 0x14929a9 | 1 | 1 |
| 12 | 0x14929ab | 0x14929b5 | 2 | 2 |
| 13 | 0x14929b7 | 0x14929c3 | 1 | 2 |
| 14 | 0x14929c5 | 0x14929c9 | 1 | 1 |
| 15 | 0x14929ca | 0x14929d2 | 2 | 2 |
| 16 | 0x14929d4 | 0x14929e3 | 1 | 1 |
| 17 | 0x14929e8 | 0x14929e8 | 2 | 2 |
| 18 | 0x14929e8 | 0x14929e8 | 1 | 1 |
| 19 | 0x14929ea | 0x14929ec | 1 | 1 |
| 20 | 0x14929ef | 0x14929ef | 2 | 2 |
| 21 | 0x14929ef | 0x14929ef | 1 | 1 |
| 22 | 0x14929f1 | 0x14929f7 | 2 | 2 |
| 23 | 0x14929fb | 0x1492a6e | 2 | 1 |
| 24 | 0x1492a70 | 0x1492a7b | 2 | 2 |
| 25 | 0x1492a93 | 0x1492a96 | 1 | 2 |
| 26 | 0x1492a98 | 0x1492aa6 | 1 | 1 |
| 27 | 0x1492aa8 | 0x1492aa8 | 1 | 1 |
| 28 | 0x1492a7d | 0x1492a84 | 1 | 1 |
| 29 | 0x1492a8b | 0x1492a91 | 2 | 1 |
| 30 | 0x1492aaf | 0x1492ab2 | 2 | 2 |
| 31 | 0x1492afa | 0x1492b04 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_BError` | local | 2 |
| `_BError_00` | local | 2 |
| `auStack_11c` | local | 4 |
| `bStack_16` | local | 4 |
| `cVar4` | local | 3 |
| `iVar1` | local | 1 |
| `pbVar7` | local | 3 |
| `puVar8` | local | 6 |
| `uStack_8` | local | 12 |
| `uVar2` | local | 10 |
| `uVar3` | local | 3 |
| `uVar5` | local | 4 |
| `uVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x100110c8, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000241, 4) |
| call_arg | callee: (ram, 0x1493aaf, 8) |
| call_arg | callee: (ram, 0x14936f3, 8) |
| call_arg | callee: (ram, 0x14936f3, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    setSBUpLow["setSBUpLow"]
    __setmbcp_caller["__setmbcp"]
    __setmbcp_caller --> setSBUpLow
    None_callee[""]
    setSBUpLow --->|"indirect"| None_callee
    ___crtGetStringTypeA_callee["___crtGetStringTypeA"]
    setSBUpLow -->|"call"| ___crtGetStringTypeA_callee
    ___crtLCMapStringA_callee["___crtLCMapStringA"]
    setSBUpLow -->|"call"| ___crtLCMapStringA_callee
    ___crtLCMapStringA_callee["___crtLCMapStringA"]
    setSBUpLow -->|"call"| ___crtLCMapStringA_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__setmbcp` | `—` | `0x1492b05` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x100110c8, 4)` | `—` | `(ram, 0x100110c8, 4)` | `0x1492995` | Yes | No |  |
| `___crtGetStringTypeA` | `—` | `0x1493aaf` | `0x1492a1a` | No | No |  |
| `___crtLCMapStringA` | `—` | `0x14936f3` | `0x1492a3e` | No | No |  |
| `___crtLCMapStringA` | `—` | `0x14936f3` | `0x1492a66` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1492cd2` | __setmbcp | — | UNCONDITIONAL_CALL | Yes | Yes |
