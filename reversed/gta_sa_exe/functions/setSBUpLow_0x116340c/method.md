# Function: `setSBUpLow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116340c` |
| **Signature** | `undefined setSBUpLow(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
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
    BB0["Block 0\n0x116340c\n0x1163436"]
    BB1["Block 1\n0x1163549\n0x1163549"]
    BB2["Block 2\n0x116354b\n0x116354e"]
    BB3["Block 3\n0x1163550\n0x1163553"]
    BB4["Block 4\n0x1163569\n0x116356c"]
    BB5["Block 5\n0x116356e\n0x1163571"]
    BB6["Block 6\n0x1163573\n0x116357f"]
    BB7["Block 7\n0x1163581\n0x1163581"]
    BB8["Block 8\n0x1163555\n0x116355e"]
    BB9["Block 9\n0x1163561\n0x1163567"]
    BB10["Block 10\n0x1163588\n0x116358b"]
    BB11["Block 11\n0x116343c\n0x116343c"]
    BB12["Block 12\n0x116343e\n0x1163448"]
    BB13["Block 13\n0x116344a\n0x1163456"]
    BB14["Block 14\n0x1163458\n0x116345c"]
    BB15["Block 15\n0x116345d\n0x1163465"]
    BB16["Block 16\n0x1163467\n0x1163476"]
    BB17["Block 17\n0x116347b\n0x116347b"]
    BB18["Block 18\n0x116347b\n0x116347b"]
    BB19["Block 19\n0x116347d\n0x116347f"]
    BB20["Block 20\n0x1163482\n0x1163482"]
    BB21["Block 21\n0x1163482\n0x1163482"]
    BB22["Block 22\n0x1163484\n0x116348a"]
    BB23["Block 23\n0x116348e\n0x1163501"]
    BB24["Block 24\n0x1163503\n0x116350e"]
    BB25["Block 25\n0x1163526\n0x1163529"]
    BB26["Block 26\n0x116352b\n0x1163539"]
    BB27["Block 27\n0x116353b\n0x116353b"]
    BB28["Block 28\n0x1163510\n0x1163517"]
    BB29["Block 29\n0x116351e\n0x1163524"]
    BB30["Block 30\n0x1163542\n0x1163545"]
    BB31["Block 31\n0x116358d\n0x1163597"]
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
| 0 | 0x116340c | 0x1163436 | 0 | 2 |
| 1 | 0x1163549 | 0x1163549 | 1 | 1 |
| 2 | 0x116354b | 0x116354e | 2 | 2 |
| 3 | 0x1163550 | 0x1163553 | 1 | 2 |
| 4 | 0x1163569 | 0x116356c | 2 | 2 |
| 5 | 0x116356e | 0x1163571 | 1 | 2 |
| 6 | 0x1163573 | 0x116357f | 1 | 1 |
| 7 | 0x1163581 | 0x1163581 | 2 | 1 |
| 8 | 0x1163555 | 0x116355e | 1 | 1 |
| 9 | 0x1163561 | 0x1163567 | 2 | 1 |
| 10 | 0x1163588 | 0x116358b | 2 | 2 |
| 11 | 0x116343c | 0x116343c | 1 | 1 |
| 12 | 0x116343e | 0x1163448 | 2 | 2 |
| 13 | 0x116344a | 0x1163456 | 1 | 2 |
| 14 | 0x1163458 | 0x116345c | 1 | 1 |
| 15 | 0x116345d | 0x1163465 | 2 | 2 |
| 16 | 0x1163467 | 0x1163476 | 1 | 1 |
| 17 | 0x116347b | 0x116347b | 2 | 2 |
| 18 | 0x116347b | 0x116347b | 1 | 1 |
| 19 | 0x116347d | 0x116347f | 1 | 1 |
| 20 | 0x1163482 | 0x1163482 | 2 | 2 |
| 21 | 0x1163482 | 0x1163482 | 1 | 1 |
| 22 | 0x1163484 | 0x116348a | 2 | 2 |
| 23 | 0x116348e | 0x1163501 | 2 | 1 |
| 24 | 0x1163503 | 0x116350e | 2 | 2 |
| 25 | 0x1163526 | 0x1163529 | 1 | 2 |
| 26 | 0x116352b | 0x1163539 | 1 | 1 |
| 27 | 0x116353b | 0x116353b | 1 | 1 |
| 28 | 0x1163510 | 0x1163517 | 1 | 1 |
| 29 | 0x116351e | 0x1163524 | 2 | 1 |
| 30 | 0x1163542 | 0x1163545 | 2 | 2 |
| 31 | 0x116358d | 0x1163597 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_BError` | local | 2 |
| `_BError_00` | local | 2 |
| `auStack_11c` | local | 4 |
| `bStack_16` | local | 4 |
| `cVar4` | local | 3 |
| `iVar1` | local | 1 |
| `pbVar7` | local | 7 |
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
| call_arg | callee: (ram, 0x1557612, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000281, 4) |
| call_arg | callee: (ram, 0x11639a8, 8) |
| call_arg | callee: (ram, 0x1160694, 8) |
| call_arg | callee: (ram, 0x1160694, 8) |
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
| `__setmbcp` | `—` | `0x1163598` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(ram, 0x1557612, 4)` | `—` | `(ram, 0x1557612, 4)` | `0x1163428` | Yes | No |  |
| `___crtGetStringTypeA` | `—` | `0x11639a8` | `0x11634ad` | No | No |  |
| `___crtLCMapStringA` | `—` | `0x1160694` | `0x11634d1` | No | No |  |
| `___crtLCMapStringA` | `—` | `0x1160694` | `0x11634f9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1163765` | __setmbcp | — | UNCONDITIONAL_CALL | Yes | Yes |
