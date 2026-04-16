# Function: `FUN_011558a6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x11558a6` |
| **Signature** | `undefined FUN_011558a6(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x11558a6\n0x11558bd"]
    BB1["Block 1\n0x11558fb\n0x1155901"]
    BB2["Block 2\n0x1155908\n0x115591f"]
    BB3["Block 3\n0x1155921\n0x1155921"]
    BB4["Block 4\n0x115592b\n0x115593b"]
    BB5["Block 5\n0x115595a\n0x1155965"]
    BB6["Block 6\n0x1155967\n0x1155976"]
    BB7["Block 7\n0x1155979\n0x115597c"]
    BB8["Block 8\n0x115597e\n0x1155982"]
    BB9["Block 9\n0x1155984\n0x1155994"]
    BB10["Block 10\n0x1155996\n0x11559a2"]
    BB11["Block 11\n0x11559a4\n0x11559b1"]
    BB12["Block 12\n0x11559b3\n0x11559c0"]
    BB13["Block 13\n0x11559c2\n0x11559cf"]
    BB14["Block 14\n0x11559d1\n0x11559e1"]
    BB15["Block 15\n0x11559e5\n0x11559ee"]
    BB16["Block 16\n0x11559f0\n0x11559ff"]
    BB17["Block 17\n0x115593d\n0x1155951"]
    BB18["Block 18\n0x1155953\n0x1155958"]
    BB19["Block 19\n0x11558bf\n0x11558cb"]
    BB20["Block 20\n0x11558d4\n0x11558dc"]
    BB21["Block 21\n0x11558dd\n0x11558e0"]
    BB22["Block 22\n0x11558e2\n0x11558ed"]
    BB23["Block 23\n0x11558ee\n0x11558f4"]
    BB24["Block 24\n0x11558cd\n0x11558d2"]
    BB25["Block 25\n0x1155922\n0x1155928"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB25
    BB4 -->|"branch false"| BB17
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB16
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB7
    BB16 -->|"fallthrough"| BB25
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB2
    BB18 -->|"fallthrough"| BB25
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB21
    BB24 -->|"fallthrough"| BB25
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x11558a6 | 0x11558bd | 0 | 2 |
| 1 | 0x11558fb | 0x1155901 | 1 | 1 |
| 2 | 0x1155908 | 0x115591f | 2 | 2 |
| 3 | 0x1155921 | 0x1155921 | 1 | 1 |
| 4 | 0x115592b | 0x115593b | 1 | 2 |
| 5 | 0x115595a | 0x1155965 | 1 | 2 |
| 6 | 0x1155967 | 0x1155976 | 1 | 1 |
| 7 | 0x1155979 | 0x115597c | 2 | 2 |
| 8 | 0x115597e | 0x1155982 | 1 | 2 |
| 9 | 0x1155984 | 0x1155994 | 1 | 2 |
| 10 | 0x1155996 | 0x11559a2 | 1 | 2 |
| 11 | 0x11559a4 | 0x11559b1 | 1 | 2 |
| 12 | 0x11559b3 | 0x11559c0 | 1 | 2 |
| 13 | 0x11559c2 | 0x11559cf | 1 | 2 |
| 14 | 0x11559d1 | 0x11559e1 | 1 | 1 |
| 15 | 0x11559e5 | 0x11559ee | 7 | 1 |
| 16 | 0x11559f0 | 0x11559ff | 1 | 1 |
| 17 | 0x115593d | 0x1155951 | 2 | 2 |
| 18 | 0x1155953 | 0x1155958 | 1 | 1 |
| 19 | 0x11558bf | 0x11558cb | 1 | 2 |
| 20 | 0x11558d4 | 0x11558dc | 1 | 1 |
| 21 | 0x11558dd | 0x11558e0 | 2 | 2 |
| 22 | 0x11558e2 | 0x11558ed | 1 | 1 |
| 23 | 0x11558ee | 0x11558f4 | 2 | 2 |
| 24 | 0x11558cd | 0x11558d2 | 1 | 1 |
| 25 | 0x1155922 | 0x1155928 | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar7` | local | 2 |
| `iStack_1c` | local | 11 |
| `iStack_c` | local | 3 |
| `iVar3` | local | 1 |
| `iVar4` | local | 6 |
| `in_EDX` | local | 1 |
| `param_1` | param | 4 |
| `pbVar5` | local | 3 |
| `pcVar1` | local | 1 |
| `puStack_18` | local | 4 |
| `puVar2` | local | 3 |
| `puVar6` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1155601, 8) |
| call_arg | callee: (ram, 0x1154381, 8) |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0x1166ae8, 8) |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |
| call_arg | callee: (ram, 0x1166b00, 8) |
| call_arg | callee: (ram, 0x1155a04, 8) |
| call_arg | callee: (ram, 0x1166b00, 8) |
| call_arg | callee: (ram, 0x1154342, 8) |
| call_arg | callee: (ram, 0x1154342, 8) |
| call_arg | callee: (ram, 0x1154342, 8) |
| call_arg | callee: (ram, 0x1154342, 8) |
| global_write | addr: (stack, 0xffffffffffffffe8, 4) |
| call_arg | callee: (ram, 0x1166b18, 8) |
| global_write | addr: (stack, 0xffffffffffffffe8, 4) |
| call_arg | callee: (ram, 0x1155a04, 8) |

## Call Graph

```mermaid
flowchart LR
    FUN_011558a6["FUN_011558a6"]
    FUN_01155601_callee["FUN_01155601"]
    FUN_011558a6 -->|"call"| FUN_01155601_callee
    FUN_01154381_callee["FUN_01154381"]
    FUN_011558a6 -->|"call"| FUN_01154381_callee
    FUN_01166ae8_callee["FUN_01166ae8"]
    FUN_011558a6 -->|"call"| FUN_01166ae8_callee
    FUN_01166b00_callee["FUN_01166b00"]
    FUN_011558a6 -->|"call"| FUN_01166b00_callee
    FUN_01155a04_callee["FUN_01155a04"]
    FUN_011558a6 -->|"call"| FUN_01155a04_callee
    FUN_01166b00_callee["FUN_01166b00"]
    FUN_011558a6 -->|"call"| FUN_01166b00_callee
    FUN_01154342_callee["FUN_01154342"]
    FUN_011558a6 -->|"call"| FUN_01154342_callee
    FUN_01154342_callee["FUN_01154342"]
    FUN_011558a6 -->|"call"| FUN_01154342_callee
    FUN_01154342_callee["FUN_01154342"]
    FUN_011558a6 -->|"call"| FUN_01154342_callee
    FUN_01154342_callee["FUN_01154342"]
    FUN_011558a6 -->|"call"| FUN_01154342_callee
    FUN_01166b18_callee["FUN_01166b18"]
    FUN_011558a6 -->|"call"| FUN_01166b18_callee
    FUN_01155a04_callee["FUN_01155a04"]
    FUN_011558a6 -->|"call"| FUN_01155a04_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01155601` | `—` | `0x1155601` | `0x11558b8` | No | No |  |
| `FUN_01154381` | `—` | `0x1154381` | `0x11558bf` | No | No |  |
| `FUN_01166ae8` | `—` | `0x1166ae8` | `0x1155914` | No | No |  |
| `FUN_01166b00` | `—` | `0x1166b00` | `0x1155933` | No | No |  |
| `FUN_01155a04` | `—` | `0x1155a04` | `0x115593d` | No | No |  |
| `FUN_01166b00` | `—` | `0x1166b00` | `0x115598c` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x1155998` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x11559a7` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x11559b6` | No | No |  |
| `FUN_01154342` | `—` | `0x1154342` | `0x11559c5` | No | No |  |
| `FUN_01166b18` | `—` | `0x1166b18` | `0x11559e6` | No | No |  |
| `FUN_01155a04` | `—` | `0x1155a04` | `0x11559f7` | No | No |  |
