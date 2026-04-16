# Function: `__setmbcp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14b5164` |
| **Signature** | `int __setmbcp(int _CodePage)` |
| **Return Type** | `int` |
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
 __setmbcp

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | _CodePage | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 64

```mermaid
flowchart TD
    BB0["Block 0\n0x14b5164\n0x14b5183"]
    BB1["Block 1\n0x14b5197\n0x14b519a"]
    BB2["Block 2\n0x14b519c\n0x14b51ac"]
    BB3["Block 3\n0x14b51ae\n0x14b51b1"]
    BB4["Block 4\n0x14b51b3\n0x14b51b8"]
    BB5["Block 5\n0x14b5185\n0x14b5195"]
    BB6["Block 6\n0x14b51c7\n0x14b51cd"]
    BB7["Block 7\n0x14b5336\n0x14b5349"]
    BB8["Block 8\n0x14b51d3\n0x14b51d5"]
    BB9["Block 9\n0x14b51db\n0x14b51dd"]
    BB10["Block 10\n0x14b51df\n0x14b51e5"]
    BB11["Block 11\n0x14b51e7\n0x14b51f0"]
    BB12["Block 12\n0x14b51f2\n0x14b5200"]
    BB13["Block 13\n0x14b5324\n0x14b532a"]
    BB14["Block 14\n0x14b533a\n0x14b5349"]
    BB15["Block 15\n0x14b5206\n0x14b520b"]
    BB16["Block 16\n0x14b5210\n0x14b5210"]
    BB17["Block 17\n0x14b5210\n0x14b5210"]
    BB18["Block 18\n0x14b5212\n0x14b5225"]
    BB19["Block 19\n0x14b5312\n0x14b5312"]
    BB20["Block 20\n0x14b522b\n0x14b522f"]
    BB21["Block 21\n0x14b5235\n0x14b5235"]
    BB22["Block 22\n0x14b5238\n0x14b523c"]
    BB23["Block 23\n0x14b5242\n0x14b5249"]
    BB24["Block 24\n0x14b52dd\n0x14b52df"]
    BB25["Block 25\n0x14b52d5\n0x14b52dc"]
    BB26["Block 26\n0x14b52e1\n0x14b52e7"]
    BB27["Block 27\n0x14b52ef\n0x14b52fc"]
    BB28["Block 28\n0x14b52fe\n0x14b5310"]
    BB29["Block 29\n0x14b5318\n0x14b5322"]
    BB30["Block 30\n0x14b524e\n0x14b5253"]
    BB31["Block 31\n0x14b5258\n0x14b5258"]
    BB32["Block 32\n0x14b5258\n0x14b5258"]
    BB33["Block 33\n0x14b525a\n0x14b5264"]
    BB34["Block 34\n0x14b526a\n0x14b526e"]
    BB35["Block 35\n0x14b5299\n0x14b529b"]
    BB36["Block 36\n0x14b5270\n0x14b5275"]
    BB37["Block 37\n0x14b5277\n0x14b527f"]
    BB38["Block 38\n0x14b5281\n0x14b5284"]
    BB39["Block 39\n0x14b528a\n0x14b5293"]
    BB40["Block 40\n0x14b5295\n0x14b5297"]
    BB41["Block 41\n0x14b529d\n0x14b52a7"]
    BB42["Block 42\n0x14b52a9\n0x14b52d3"]
    BB43["Block 43\n0x14b532c\n0x14b532c"]
    BB44["Block 44\n0x14b5331\n0x14b5349"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB43
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB30
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB10
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB43
    BB13 -->|"branch true"| BB14
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB17
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB29
    BB20 -->|"branch false"| BB27
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB27
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB24
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB22
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB27
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB44
    BB30 -->|"fallthrough"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB32
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB39
    BB40 -->|"fallthrough"| BB35
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB34
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14b5164 | 0x14b5183 | 0 | 2 |
| 1 | 0x14b5197 | 0x14b519a | 1 | 2 |
| 2 | 0x14b519c | 0x14b51ac | 1 | 1 |
| 3 | 0x14b51ae | 0x14b51b1 | 1 | 2 |
| 4 | 0x14b51b3 | 0x14b51b8 | 1 | 1 |
| 5 | 0x14b5185 | 0x14b5195 | 1 | 1 |
| 6 | 0x14b51c7 | 0x14b51cd | 4 | 2 |
| 7 | 0x14b5336 | 0x14b5349 | 1 | 0 |
| 8 | 0x14b51d3 | 0x14b51d5 | 1 | 2 |
| 9 | 0x14b51db | 0x14b51dd | 1 | 1 |
| 10 | 0x14b51df | 0x14b51e5 | 2 | 2 |
| 11 | 0x14b51e7 | 0x14b51f0 | 1 | 2 |
| 12 | 0x14b51f2 | 0x14b5200 | 1 | 2 |
| 13 | 0x14b5324 | 0x14b532a | 1 | 2 |
| 14 | 0x14b533a | 0x14b5349 | 1 | 0 |
| 15 | 0x14b5206 | 0x14b520b | 1 | 1 |
| 16 | 0x14b5210 | 0x14b5210 | 2 | 2 |
| 17 | 0x14b5210 | 0x14b5210 | 1 | 1 |
| 18 | 0x14b5212 | 0x14b5225 | 1 | 2 |
| 19 | 0x14b5312 | 0x14b5312 | 1 | 1 |
| 20 | 0x14b522b | 0x14b522f | 1 | 2 |
| 21 | 0x14b5235 | 0x14b5235 | 1 | 1 |
| 22 | 0x14b5238 | 0x14b523c | 2 | 2 |
| 23 | 0x14b5242 | 0x14b5249 | 1 | 1 |
| 24 | 0x14b52dd | 0x14b52df | 2 | 2 |
| 25 | 0x14b52d5 | 0x14b52dc | 1 | 1 |
| 26 | 0x14b52e1 | 0x14b52e7 | 1 | 2 |
| 27 | 0x14b52ef | 0x14b52fc | 4 | 2 |
| 28 | 0x14b52fe | 0x14b5310 | 1 | 1 |
| 29 | 0x14b5318 | 0x14b5322 | 2 | 1 |
| 30 | 0x14b524e | 0x14b5253 | 1 | 1 |
| 31 | 0x14b5258 | 0x14b5258 | 2 | 2 |
| 32 | 0x14b5258 | 0x14b5258 | 1 | 1 |
| 33 | 0x14b525a | 0x14b5264 | 1 | 1 |
| 34 | 0x14b526a | 0x14b526e | 2 | 1 |
| 35 | 0x14b5299 | 0x14b529b | 2 | 2 |
| 36 | 0x14b5270 | 0x14b5275 | 1 | 2 |
| 37 | 0x14b5277 | 0x14b527f | 1 | 2 |
| 38 | 0x14b5281 | 0x14b5284 | 1 | 1 |
| 39 | 0x14b528a | 0x14b5293 | 2 | 2 |
| 40 | 0x14b5295 | 0x14b5297 | 2 | 1 |
| 41 | 0x14b529d | 0x14b52a7 | 2 | 2 |
| 42 | 0x14b52a9 | 0x14b52d3 | 1 | 1 |
| 43 | 0x14b532c | 0x14b532c | 2 | 1 |
| 44 | 0x14b5331 | 0x14b5349 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_CodePage` | param | 5 |
| `abStack_16` | local | 5 |
| `bVar2` | local | 1 |
| `bVar3` | local | 5 |
| `extraout_ECX` | local | 1 |
| `iVar6` | local | 3 |
| `iVar7` | local | 7 |
| `pbVar1` | local | 1 |
| `pbVar8` | local | 7 |
| `pbVar9` | local | 5 |
| `puVar10` | local | 6 |
| `uStack_1c` | local | 5 |
| `uStack_20` | local | 3 |
| `uStack_8` | local | 12 |
| `uVar4` | local | 9 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | _CodePage | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x4c20841, 4) |
| call_arg | callee: (const, 0x89044889, 4) |
| call_arg | callee: (const, 0x90909000, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000140, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x10000154, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x14b4f80, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x14b4f80, 8) |
| call_arg | callee: (ram, 0x14b4faf, 8) |
| call_arg | callee: (ram, 0x14b4fd8, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __setmbcp["__setmbcp"]
    ___initmbctable_caller["___initmbctable"]
    ___initmbctable_caller --> __setmbcp
    None_callee[""]
    __setmbcp --->|"indirect"| None_callee
    None_callee[""]
    __setmbcp --->|"indirect"| None_callee
    None_callee[""]
    __setmbcp --->|"indirect"| None_callee
    _CPtoLCID_callee["_CPtoLCID"]
    __setmbcp -->|"call"| _CPtoLCID_callee
    _CPtoLCID_callee["_CPtoLCID"]
    __setmbcp -->|"call"| _CPtoLCID_callee
    setSBCS_callee["setSBCS"]
    __setmbcp -->|"call"| setSBCS_callee
    setSBUpLow_callee["setSBUpLow"]
    __setmbcp -->|"call"| setSBUpLow_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___initmbctable` | `—` | `0x14b534a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x4c20841, 4)` | `—` | `(const, 0x4c20841, 4)` | `0x14b518f` | Yes | No |  |
| `(const, 0x89044889, 4)` | `—` | `(const, 0x89044889, 4)` | `0x14b51a6` | Yes | No |  |
| `(const, 0x90909000, 4)` | `—` | `(const, 0x90909000, 4)` | `0x14b51f7` | Yes | No |  |
| `_CPtoLCID` | `—` | `0x14b4f80` | `0x14b52bb` | No | No |  |
| `_CPtoLCID` | `—` | `0x14b4f80` | `0x14b5300` | No | No |  |
| `setSBCS` | `—` | `0x14b4faf` | `0x14b532c` | No | No |  |
| `setSBUpLow` | `—` | `0x14b4fd8` | `0x14b5331` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14b5355` | ___initmbctable | — | UNCONDITIONAL_CALL | Yes | Yes |
