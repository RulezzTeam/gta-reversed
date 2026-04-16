# Function: `setSBUpLow`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b4fd8` |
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
    BB0["Block 0\n0x14b4fd8\n0x14b5002"]
    BB1["Block 1\n0x14b5115\n0x14b5115"]
    BB2["Block 2\n0x14b5117\n0x14b511a"]
    BB3["Block 3\n0x14b511c\n0x14b511f"]
    BB4["Block 4\n0x14b5135\n0x14b5138"]
    BB5["Block 5\n0x14b513a\n0x14b513d"]
    BB6["Block 6\n0x14b513f\n0x14b514b"]
    BB7["Block 7\n0x14b514d\n0x14b514d"]
    BB8["Block 8\n0x14b5121\n0x14b512a"]
    BB9["Block 9\n0x14b512d\n0x14b5133"]
    BB10["Block 10\n0x14b5154\n0x14b5157"]
    BB11["Block 11\n0x14b5008\n0x14b5008"]
    BB12["Block 12\n0x14b500a\n0x14b5014"]
    BB13["Block 13\n0x14b5016\n0x14b5022"]
    BB14["Block 14\n0x14b5024\n0x14b5028"]
    BB15["Block 15\n0x14b5029\n0x14b5031"]
    BB16["Block 16\n0x14b5033\n0x14b5042"]
    BB17["Block 17\n0x14b5047\n0x14b5047"]
    BB18["Block 18\n0x14b5047\n0x14b5047"]
    BB19["Block 19\n0x14b5049\n0x14b504b"]
    BB20["Block 20\n0x14b504e\n0x14b504e"]
    BB21["Block 21\n0x14b504e\n0x14b504e"]
    BB22["Block 22\n0x14b5050\n0x14b5056"]
    BB23["Block 23\n0x14b505a\n0x14b50cd"]
    BB24["Block 24\n0x14b50cf\n0x14b50da"]
    BB25["Block 25\n0x14b50f2\n0x14b50f5"]
    BB26["Block 26\n0x14b50f7\n0x14b5105"]
    BB27["Block 27\n0x14b5107\n0x14b5107"]
    BB28["Block 28\n0x14b50dc\n0x14b50e3"]
    BB29["Block 29\n0x14b50ea\n0x14b50f0"]
    BB30["Block 30\n0x14b510e\n0x14b5111"]
    BB31["Block 31\n0x14b5159\n0x14b5163"]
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
| 0 | 0x14b4fd8 | 0x14b5002 | 0 | 2 |
| 1 | 0x14b5115 | 0x14b5115 | 1 | 1 |
| 2 | 0x14b5117 | 0x14b511a | 2 | 2 |
| 3 | 0x14b511c | 0x14b511f | 1 | 2 |
| 4 | 0x14b5135 | 0x14b5138 | 2 | 2 |
| 5 | 0x14b513a | 0x14b513d | 1 | 2 |
| 6 | 0x14b513f | 0x14b514b | 1 | 1 |
| 7 | 0x14b514d | 0x14b514d | 2 | 1 |
| 8 | 0x14b5121 | 0x14b512a | 1 | 1 |
| 9 | 0x14b512d | 0x14b5133 | 2 | 1 |
| 10 | 0x14b5154 | 0x14b5157 | 2 | 2 |
| 11 | 0x14b5008 | 0x14b5008 | 1 | 1 |
| 12 | 0x14b500a | 0x14b5014 | 2 | 2 |
| 13 | 0x14b5016 | 0x14b5022 | 1 | 2 |
| 14 | 0x14b5024 | 0x14b5028 | 1 | 1 |
| 15 | 0x14b5029 | 0x14b5031 | 2 | 2 |
| 16 | 0x14b5033 | 0x14b5042 | 1 | 1 |
| 17 | 0x14b5047 | 0x14b5047 | 2 | 2 |
| 18 | 0x14b5047 | 0x14b5047 | 1 | 1 |
| 19 | 0x14b5049 | 0x14b504b | 1 | 1 |
| 20 | 0x14b504e | 0x14b504e | 2 | 2 |
| 21 | 0x14b504e | 0x14b504e | 1 | 1 |
| 22 | 0x14b5050 | 0x14b5056 | 2 | 2 |
| 23 | 0x14b505a | 0x14b50cd | 2 | 1 |
| 24 | 0x14b50cf | 0x14b50da | 2 | 2 |
| 25 | 0x14b50f2 | 0x14b50f5 | 1 | 2 |
| 26 | 0x14b50f7 | 0x14b5105 | 1 | 1 |
| 27 | 0x14b5107 | 0x14b5107 | 1 | 1 |
| 28 | 0x14b50dc | 0x14b50e3 | 1 | 1 |
| 29 | 0x14b50ea | 0x14b50f0 | 2 | 1 |
| 30 | 0x14b510e | 0x14b5111 | 2 | 2 |
| 31 | 0x14b5159 | 0x14b5163 | 2 | 0 |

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
| call_arg | callee: (const, 0x90909000, 4) |
| global_write | addr: (unique, 0x7d00, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000281, 4) |
| call_arg | callee: (ram, 0x14b5b4c, 8) |
| call_arg | callee: (ram, 0x14b4664, 8) |
| call_arg | callee: (ram, 0x14b4664, 8) |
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
| `__setmbcp` | `—` | `0x14b5164` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x90909000, 4)` | `—` | `(const, 0x90909000, 4)` | `0x14b4ff4` | Yes | No |  |
| `___crtGetStringTypeA` | `—` | `0x14b5b4c` | `0x14b5079` | No | No |  |
| `___crtLCMapStringA` | `—` | `0x14b4664` | `0x14b509d` | No | No |  |
| `___crtLCMapStringA` | `—` | `0x14b4664` | `0x14b50c5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b5331` | __setmbcp | — | UNCONDITIONAL_CALL | Yes | Yes |
