# Function: `FUN_0115c6be`

| Property | Value |
| -------- | ----- |
| **Address** | `0x115c6be` |
| **Signature** | `undefined FUN_0115c6be(void)` |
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
Library Function - Multiple Matches With Different Base Names
 __fread_lk
 _fread

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x115c6be\n0x115c6d9"]
    BB1["Block 1\n0x115c6e2\n0x115c6ec"]
    BB2["Block 2\n0x115c6f6\n0x115c6fd"]
    BB3["Block 3\n0x115c6ee\n0x115c6f4"]
    BB4["Block 4\n0x115c702\n0x115c708"]
    BB5["Block 5\n0x115c70a\n0x115c70f"]
    BB6["Block 6\n0x115c734\n0x115c737"]
    BB7["Block 7\n0x115c767\n0x115c771"]
    BB8["Block 8\n0x115c773\n0x115c77c"]
    BB9["Block 9\n0x115c739\n0x115c73f"]
    BB10["Block 10\n0x115c741\n0x115c748"]
    BB11["Block 11\n0x115c74a\n0x115c759"]
    BB12["Block 12\n0x115c791\n0x115c791"]
    BB13["Block 13\n0x115c75b\n0x115c75e"]
    BB14["Block 14\n0x115c760\n0x115c765"]
    BB15["Block 15\n0x115c7a1\n0x115c7a5"]
    BB16["Block 16\n0x115c78d\n0x115c79f"]
    BB17["Block 17\n0x115c711\n0x115c715"]
    BB18["Block 18\n0x115c717\n0x115c717"]
    BB19["Block 19\n0x115c719\n0x115c732"]
    BB20["Block 20\n0x115c77f\n0x115c783"]
    BB21["Block 21\n0x115c6db\n0x115c6dd"]
    BB22["Block 22\n0x115c78d\n0x115c790"]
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
| 0 | 0x115c6be | 0x115c6d9 | 0 | 2 |
| 1 | 0x115c6e2 | 0x115c6ec | 1 | 2 |
| 2 | 0x115c6f6 | 0x115c6fd | 1 | 1 |
| 3 | 0x115c6ee | 0x115c6f4 | 1 | 1 |
| 4 | 0x115c702 | 0x115c708 | 3 | 2 |
| 5 | 0x115c70a | 0x115c70f | 1 | 2 |
| 6 | 0x115c734 | 0x115c737 | 2 | 2 |
| 7 | 0x115c767 | 0x115c771 | 1 | 2 |
| 8 | 0x115c773 | 0x115c77c | 1 | 1 |
| 9 | 0x115c739 | 0x115c73f | 1 | 2 |
| 10 | 0x115c741 | 0x115c748 | 1 | 1 |
| 11 | 0x115c74a | 0x115c759 | 2 | 2 |
| 12 | 0x115c791 | 0x115c791 | 1 | 1 |
| 13 | 0x115c75b | 0x115c75e | 1 | 2 |
| 14 | 0x115c760 | 0x115c765 | 1 | 1 |
| 15 | 0x115c7a1 | 0x115c7a5 | 1 | 1 |
| 16 | 0x115c78d | 0x115c79f | 3 | 0 |
| 17 | 0x115c711 | 0x115c715 | 1 | 2 |
| 18 | 0x115c717 | 0x115c717 | 1 | 1 |
| 19 | 0x115c719 | 0x115c732 | 2 | 1 |
| 20 | 0x115c77f | 0x115c783 | 3 | 2 |
| 21 | 0x115c6db | 0x115c6dd | 1 | 1 |
| 22 | 0x115c78d | 0x115c790 | 2 | 0 |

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
| parameter | param_4 | FILE * |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_1 | undefined1 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b060, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000d9, 4) |
| call_arg | callee: (ram, 0x1160c8a, 8) |
| call_arg | callee: (ram, 0x1160bac, 8) |
| global_write | addr: (register, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0115c6be["FUN_0115c6be"]
    FUN_00cc3380_caller["FUN_00cc3380"]
    FUN_00cc3380_caller --> FUN_0115c6be
    _memcpy_callee["_memcpy"]
    FUN_0115c6be -->|"call"| _memcpy_callee
    __read_callee["__read"]
    FUN_0115c6be -->|"call"| __read_callee
    __filbuf_callee["__filbuf"]
    FUN_0115c6be -->|"call"| __filbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc3380` | `—` | `0xcc3380` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_memcpy` | `—` | `0x115b060` | `0x115c71d` | No | No |  |
| `__read` | `—` | `0x1160c8a` | `0x115c74f` | No | No |  |
| `__filbuf` | `—` | `0x1160bac` | `0x115c768` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc341a` | FUN_00cc3380 | — | UNCONDITIONAL_CALL | Yes | Yes |
