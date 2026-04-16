# Function: `setSBUpLow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x146f957` |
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
    BB0["Block 0\n0x146f957\n0x146f981"]
    BB1["Block 1\n0x146fa94\n0x146fa94"]
    BB2["Block 2\n0x146fa96\n0x146fa99"]
    BB3["Block 3\n0x146fa9b\n0x146fa9e"]
    BB4["Block 4\n0x146fab4\n0x146fab7"]
    BB5["Block 5\n0x146fab9\n0x146fabc"]
    BB6["Block 6\n0x146fabe\n0x146faca"]
    BB7["Block 7\n0x146facc\n0x146facc"]
    BB8["Block 8\n0x146faa0\n0x146faa9"]
    BB9["Block 9\n0x146faac\n0x146fab2"]
    BB10["Block 10\n0x146fad3\n0x146fad6"]
    BB11["Block 11\n0x146f987\n0x146f987"]
    BB12["Block 12\n0x146f989\n0x146f993"]
    BB13["Block 13\n0x146f995\n0x146f9a1"]
    BB14["Block 14\n0x146f9a3\n0x146f9a7"]
    BB15["Block 15\n0x146f9a8\n0x146f9b0"]
    BB16["Block 16\n0x146f9b2\n0x146f9c1"]
    BB17["Block 17\n0x146f9c6\n0x146f9c6"]
    BB18["Block 18\n0x146f9c6\n0x146f9c6"]
    BB19["Block 19\n0x146f9c8\n0x146f9ca"]
    BB20["Block 20\n0x146f9cd\n0x146f9cd"]
    BB21["Block 21\n0x146f9cd\n0x146f9cd"]
    BB22["Block 22\n0x146f9cf\n0x146f9d5"]
    BB23["Block 23\n0x146f9d9\n0x146fa4c"]
    BB24["Block 24\n0x146fa4e\n0x146fa59"]
    BB25["Block 25\n0x146fa71\n0x146fa74"]
    BB26["Block 26\n0x146fa76\n0x146fa84"]
    BB27["Block 27\n0x146fa86\n0x146fa86"]
    BB28["Block 28\n0x146fa5b\n0x146fa62"]
    BB29["Block 29\n0x146fa69\n0x146fa6f"]
    BB30["Block 30\n0x146fa8d\n0x146fa90"]
    BB31["Block 31\n0x146fad8\n0x146fae2"]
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
| 0 | 0x146f957 | 0x146f981 | 0 | 2 |
| 1 | 0x146fa94 | 0x146fa94 | 1 | 1 |
| 2 | 0x146fa96 | 0x146fa99 | 2 | 2 |
| 3 | 0x146fa9b | 0x146fa9e | 1 | 2 |
| 4 | 0x146fab4 | 0x146fab7 | 2 | 2 |
| 5 | 0x146fab9 | 0x146fabc | 1 | 2 |
| 6 | 0x146fabe | 0x146faca | 1 | 1 |
| 7 | 0x146facc | 0x146facc | 2 | 1 |
| 8 | 0x146faa0 | 0x146faa9 | 1 | 1 |
| 9 | 0x146faac | 0x146fab2 | 2 | 1 |
| 10 | 0x146fad3 | 0x146fad6 | 2 | 2 |
| 11 | 0x146f987 | 0x146f987 | 1 | 1 |
| 12 | 0x146f989 | 0x146f993 | 2 | 2 |
| 13 | 0x146f995 | 0x146f9a1 | 1 | 2 |
| 14 | 0x146f9a3 | 0x146f9a7 | 1 | 1 |
| 15 | 0x146f9a8 | 0x146f9b0 | 2 | 2 |
| 16 | 0x146f9b2 | 0x146f9c1 | 1 | 1 |
| 17 | 0x146f9c6 | 0x146f9c6 | 2 | 2 |
| 18 | 0x146f9c6 | 0x146f9c6 | 1 | 1 |
| 19 | 0x146f9c8 | 0x146f9ca | 1 | 1 |
| 20 | 0x146f9cd | 0x146f9cd | 2 | 2 |
| 21 | 0x146f9cd | 0x146f9cd | 1 | 1 |
| 22 | 0x146f9cf | 0x146f9d5 | 2 | 2 |
| 23 | 0x146f9d9 | 0x146fa4c | 2 | 1 |
| 24 | 0x146fa4e | 0x146fa59 | 2 | 2 |
| 25 | 0x146fa71 | 0x146fa74 | 1 | 2 |
| 26 | 0x146fa76 | 0x146fa84 | 1 | 1 |
| 27 | 0x146fa86 | 0x146fa86 | 1 | 1 |
| 28 | 0x146fa5b | 0x146fa62 | 1 | 1 |
| 29 | 0x146fa69 | 0x146fa6f | 2 | 1 |
| 30 | 0x146fa8d | 0x146fa90 | 2 | 2 |
| 31 | 0x146fad8 | 0x146fae2 | 2 | 0 |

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
| call_arg | callee: (const, 0x858b5015, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000281, 4) |
| call_arg | callee: (ram, 0x146eda6, 8) |
| call_arg | callee: (ram, 0x146b15b, 8) |
| call_arg | callee: (ram, 0x146b15b, 8) |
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
| `__setmbcp` | `—` | `0x146fae3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x858b5015, 4)` | `—` | `(const, 0x858b5015, 4)` | `0x146f973` | Yes | No |  |
| `___crtGetStringTypeA` | `—` | `0x146eda6` | `0x146f9f8` | No | No |  |
| `___crtLCMapStringA` | `—` | `0x146b15b` | `0x146fa1c` | No | No |  |
| `___crtLCMapStringA` | `—` | `0x146b15b` | `0x146fa44` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146fcb0` | __setmbcp | — | UNCONDITIONAL_CALL | Yes | Yes |
