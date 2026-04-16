# Function: `___crtMessageBoxA`

| Property | Value |
| -------- | ----- |
| **Address** | `0x835177` |
| **Signature** | `int ___crtMessageBoxA(LPCSTR _LpText, LPCSTR _LpCaption, UINT _UType)` |
| **Return Type** | `int` |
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
 ___crtMessageBoxA

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _LpText | typedef LPCSTR CHAR * | stack[4] |
| 1 | _LpCaption | typedef LPCSTR CHAR * | stack[8] |
| 2 | _UType | typedef UINT uint | stack[12] |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x835177\n0x835188"]
    BB1["Block 1\n0x83518a\n0x835199"]
    BB2["Block 2\n0x83519f\n0x8351b4"]
    BB3["Block 3\n0x8351b6\n0x8351d7"]
    BB4["Block 4\n0x8351d9\n0x8351e8"]
    BB5["Block 5\n0x8351ea\n0x8351f2"]
    BB6["Block 6\n0x835232\n0x83526f"]
    BB7["Block 7\n0x8351f7\n0x8351fe"]
    BB8["Block 8\n0x835200\n0x835204"]
    BB9["Block 9\n0x835206\n0x83521b"]
    BB10["Block 10\n0x83521d\n0x835221"]
    BB11["Block 11\n0x83523c\n0x835243"]
    BB12["Block 12\n0x835245\n0x83524b"]
    BB13["Block 13\n0x83524d\n0x835254"]
    BB14["Block 14\n0x835256\n0x835259"]
    BB15["Block 15\n0x835223\n0x83522a"]
    BB16["Block 16\n0x835236\n0x83523a"]
    BB17["Block 17\n0x83522c\n0x835230"]
    BB18["Block 18\n0x83525b\n0x83526f"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB15
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB18
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x835177 | 0x835188 | 0 | 2 |
| 1 | 0x83518a | 0x835199 | 1 | 2 |
| 2 | 0x83519f | 0x8351b4 | 1 | 2 |
| 3 | 0x8351b6 | 0x8351d7 | 1 | 2 |
| 4 | 0x8351d9 | 0x8351e8 | 1 | 2 |
| 5 | 0x8351ea | 0x8351f2 | 1 | 1 |
| 6 | 0x835232 | 0x83526f | 2 | 0 |
| 7 | 0x8351f7 | 0x8351fe | 4 | 2 |
| 8 | 0x835200 | 0x835204 | 1 | 2 |
| 9 | 0x835206 | 0x83521b | 1 | 2 |
| 10 | 0x83521d | 0x835221 | 1 | 2 |
| 11 | 0x83523c | 0x835243 | 2 | 2 |
| 12 | 0x835245 | 0x83524b | 1 | 2 |
| 13 | 0x83524d | 0x835254 | 1 | 2 |
| 14 | 0x835256 | 0x835259 | 1 | 1 |
| 15 | 0x835223 | 0x83522a | 3 | 2 |
| 16 | 0x835236 | 0x83523a | 1 | 1 |
| 17 | 0x83522c | 0x835230 | 1 | 1 |
| 18 | 0x83525b | 0x83526f | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_LpCaption` | param | 1 |
| `_LpText` | param | 1 |
| `_UType` | param | 4 |
| `bStack_c` | local | 10 |
| `hModule` | local | 1 |
| `iVar1` | local | 2 |
| `iVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _LpText | typedef LPCSTR CHAR * |
| parameter | _LpCaption | typedef LPCSTR CHAR * |
| parameter | _UType | typedef UINT uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858070, 8) |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (ram, 0xc9afac, 4) |
| call_arg | callee: (ram, 0xc9afb0, 4) |
| call_arg | callee: (ram, 0xc9afa4, 4) |
| call_arg | callee: (ram, 0xc9afa8, 4) |
| call_arg | callee: (ram, 0xc9afa0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___crtMessageBoxA["___crtMessageBoxA"]
    FUN_00833a20_caller["FUN_00833a20"]
    FUN_00833a20_caller --> ___crtMessageBoxA
    FUN_0082d520_caller["FUN_0082d520"]
    FUN_0082d520_caller --> ___crtMessageBoxA
    None_callee[""]
    ___crtMessageBoxA -->|"call"| None_callee
    None_callee[""]
    ___crtMessageBoxA -->|"call"| None_callee
    None_callee[""]
    ___crtMessageBoxA -->|"call"| None_callee
    None_callee[""]
    ___crtMessageBoxA -->|"call"| None_callee
    None_callee[""]
    ___crtMessageBoxA -->|"call"| None_callee
    None_callee[""]
    ___crtMessageBoxA -->|"call"| None_callee
    None_callee[""]
    ___crtMessageBoxA --->|"indirect"| None_callee
    None_callee[""]
    ___crtMessageBoxA --->|"indirect"| None_callee
    None_callee[""]
    ___crtMessageBoxA --->|"indirect"| None_callee
    None_callee[""]
    ___crtMessageBoxA --->|"indirect"| None_callee
    None_callee[""]
    ___crtMessageBoxA --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00833a20` | `—` | `0x833a20` |
| `FUN_0082d520` | `—` | `0x82d520` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858070` | `—` | `0x858070` | `0x83518f` | No | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x8351ab` | No | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x8351bc` | No | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x8351c9` | No | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x8351df` | No | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x8351f0` | No | No |  |
| `(ram, 0xc9afac, 4)` | `—` | `(ram, 0xc9afac, 4)` | `0x835200` | Yes | No |  |
| `(ram, 0xc9afb0, 4)` | `—` | `(ram, 0xc9afb0, 4)` | `0x835213` | Yes | No |  |
| `(ram, 0xc9afa4, 4)` | `—` | `(ram, 0xc9afa4, 4)` | `0x835245` | Yes | No |  |
| `(ram, 0xc9afa8, 4)` | `—` | `(ram, 0xc9afa8, 4)` | `0x835257` | Yes | No |  |
| `(ram, 0xc9afa0, 4)` | `—` | `(ram, 0xc9afa0, 4)` | `0x835265` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82d652` | FUN_0082d520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833b5a` | FUN_00833a20 | — | UNCONDITIONAL_CALL | Yes | Yes |
