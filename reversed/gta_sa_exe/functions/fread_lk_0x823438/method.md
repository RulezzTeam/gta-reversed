# Function: `__fread_lk`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823438` |
| **Signature** | `undefined __fread_lk(void)` |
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
 __fread_lk

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x823438\n0x823453"]
    BB1["Block 1\n0x82345c\n0x823466"]
    BB2["Block 2\n0x823470\n0x823477"]
    BB3["Block 3\n0x823468\n0x82346e"]
    BB4["Block 4\n0x82347c\n0x823482"]
    BB5["Block 5\n0x823484\n0x823489"]
    BB6["Block 6\n0x8234ae\n0x8234b1"]
    BB7["Block 7\n0x8234e1\n0x8234eb"]
    BB8["Block 8\n0x8234ed\n0x8234f6"]
    BB9["Block 9\n0x8234b3\n0x8234b9"]
    BB10["Block 10\n0x8234bb\n0x8234c2"]
    BB11["Block 11\n0x8234c4\n0x8234d3"]
    BB12["Block 12\n0x82350b\n0x82350b"]
    BB13["Block 13\n0x8234d5\n0x8234d8"]
    BB14["Block 14\n0x8234da\n0x8234df"]
    BB15["Block 15\n0x82351b\n0x82351f"]
    BB16["Block 16\n0x823507\n0x823519"]
    BB17["Block 17\n0x82348b\n0x82348f"]
    BB18["Block 18\n0x823491\n0x823491"]
    BB19["Block 19\n0x823493\n0x8234ac"]
    BB20["Block 20\n0x8234f9\n0x8234fd"]
    BB21["Block 21\n0x823455\n0x823457"]
    BB22["Block 22\n0x823507\n0x82350a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB21
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB17
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB22
    BB8 -->|"fallthrough"| BB20
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB22
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB20
    BB15 -->|"fallthrough"| BB22
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB4
    BB21 -->|"fallthrough"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823438 | 0x823453 | 0 | 2 |
| 1 | 0x82345c | 0x823466 | 1 | 2 |
| 2 | 0x823470 | 0x823477 | 1 | 1 |
| 3 | 0x823468 | 0x82346e | 1 | 1 |
| 4 | 0x82347c | 0x823482 | 3 | 2 |
| 5 | 0x823484 | 0x823489 | 1 | 2 |
| 6 | 0x8234ae | 0x8234b1 | 2 | 2 |
| 7 | 0x8234e1 | 0x8234eb | 1 | 2 |
| 8 | 0x8234ed | 0x8234f6 | 1 | 1 |
| 9 | 0x8234b3 | 0x8234b9 | 1 | 2 |
| 10 | 0x8234bb | 0x8234c2 | 1 | 1 |
| 11 | 0x8234c4 | 0x8234d3 | 2 | 2 |
| 12 | 0x82350b | 0x82350b | 1 | 1 |
| 13 | 0x8234d5 | 0x8234d8 | 1 | 2 |
| 14 | 0x8234da | 0x8234df | 1 | 1 |
| 15 | 0x82351b | 0x82351f | 1 | 1 |
| 16 | 0x823507 | 0x823519 | 3 | 0 |
| 17 | 0x82348b | 0x82348f | 1 | 2 |
| 18 | 0x823491 | 0x823491 | 1 | 1 |
| 19 | 0x823493 | 0x8234ac | 2 | 1 |
| 20 | 0x8234f9 | 0x8234fd | 3 | 2 |
| 21 | 0x823455 | 0x823457 | 1 | 1 |
| 22 | 0x823507 | 0x82350a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Size` | local | 3 |
| `iVar2` | local | 2 |
| `param_1` | param | 7 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `puVar3` | local | 6 |
| `uStack_8` | local | 5 |
| `uVar1` | local | 4 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_1 | undefined1 * |
| parameter | param_4 | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8266f0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000d9, 4) |
| call_arg | callee: (ram, 0x82b617, 8) |
| call_arg | callee: (ram, 0x82af38, 8) |
| global_write | addr: (register, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    __fread_lk["__fread_lk"]
    _fread_caller["_fread"]
    _fread_caller --> __fread_lk
    _memcpy_callee["_memcpy"]
    __fread_lk -->|"call"| _memcpy_callee
    __read_callee["__read"]
    __fread_lk -->|"call"| __read_callee
    __filbuf_callee["__filbuf"]
    __fread_lk -->|"call"| __filbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `_fread` | `—` | `0x823521` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memcpy` | `—` | `0x8266f0` | `0x823497` | No | No |  |
| `__read` | `—` | `0x82b617` | `0x8234c9` | No | No |  |
| `__filbuf` | `—` | `0x82af38` | `0x8234e2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x823546` | _fread | — | UNCONDITIONAL_CALL | Yes | Yes |
