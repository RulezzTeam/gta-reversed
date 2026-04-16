# Function: `FUN_0148f661`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148f661` |
| **Signature** | `undefined FUN_0148f661(void)` |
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
Library Function - Multiple Matches With Different Base Names
 __fread_lk
 _fread

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x148f661\n0x148f67c"]
    BB1["Block 1\n0x148f685\n0x148f68f"]
    BB2["Block 2\n0x148f699\n0x148f6a0"]
    BB3["Block 3\n0x148f691\n0x148f697"]
    BB4["Block 4\n0x148f6a5\n0x148f6ab"]
    BB5["Block 5\n0x148f6ad\n0x148f6b2"]
    BB6["Block 6\n0x148f6d7\n0x148f6da"]
    BB7["Block 7\n0x148f70a\n0x148f714"]
    BB8["Block 8\n0x148f716\n0x148f71f"]
    BB9["Block 9\n0x148f6dc\n0x148f6e2"]
    BB10["Block 10\n0x148f6e4\n0x148f6eb"]
    BB11["Block 11\n0x148f6ed\n0x148f6fc"]
    BB12["Block 12\n0x148f734\n0x148f734"]
    BB13["Block 13\n0x148f6fe\n0x148f701"]
    BB14["Block 14\n0x148f703\n0x148f708"]
    BB15["Block 15\n0x148f744\n0x148f748"]
    BB16["Block 16\n0x148f730\n0x148f742"]
    BB17["Block 17\n0x148f6b4\n0x148f6b8"]
    BB18["Block 18\n0x148f6ba\n0x148f6ba"]
    BB19["Block 19\n0x148f6bc\n0x148f6d5"]
    BB20["Block 20\n0x148f722\n0x148f726"]
    BB21["Block 21\n0x148f67e\n0x148f680"]
    BB22["Block 22\n0x148f730\n0x148f733"]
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
| 0 | 0x148f661 | 0x148f67c | 0 | 2 |
| 1 | 0x148f685 | 0x148f68f | 1 | 2 |
| 2 | 0x148f699 | 0x148f6a0 | 1 | 1 |
| 3 | 0x148f691 | 0x148f697 | 1 | 1 |
| 4 | 0x148f6a5 | 0x148f6ab | 3 | 2 |
| 5 | 0x148f6ad | 0x148f6b2 | 1 | 2 |
| 6 | 0x148f6d7 | 0x148f6da | 2 | 2 |
| 7 | 0x148f70a | 0x148f714 | 1 | 2 |
| 8 | 0x148f716 | 0x148f71f | 1 | 1 |
| 9 | 0x148f6dc | 0x148f6e2 | 1 | 2 |
| 10 | 0x148f6e4 | 0x148f6eb | 1 | 1 |
| 11 | 0x148f6ed | 0x148f6fc | 2 | 2 |
| 12 | 0x148f734 | 0x148f734 | 1 | 1 |
| 13 | 0x148f6fe | 0x148f701 | 1 | 2 |
| 14 | 0x148f703 | 0x148f708 | 1 | 1 |
| 15 | 0x148f744 | 0x148f748 | 1 | 1 |
| 16 | 0x148f730 | 0x148f742 | 3 | 0 |
| 17 | 0x148f6b4 | 0x148f6b8 | 1 | 2 |
| 18 | 0x148f6ba | 0x148f6ba | 1 | 1 |
| 19 | 0x148f6bc | 0x148f6d5 | 2 | 1 |
| 20 | 0x148f722 | 0x148f726 | 3 | 2 |
| 21 | 0x148f67e | 0x148f680 | 1 | 1 |
| 22 | 0x148f730 | 0x148f733 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 2 |
| `param_1` | param | 7 |
| `param_2` | param | 1 |
| `param_3` | param | 3 |
| `param_4` | param | 1 |
| `puVar3` | local | 6 |
| `uStack_8` | local | 5 |
| `uVar1` | local | 4 |
| `uVar4` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined1 * |
| parameter | param_3 | uint |
| parameter | param_2 | uint |
| parameter | param_4 | FILE * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148e1bc, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000c6, 4) |
| call_arg | callee: (ram, 0x1491f6e, 8) |
| call_arg | callee: (ram, 0x1491e90, 8) |
| global_write | addr: (register, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |

## Call Graph

```mermaid
flowchart LR
    FUN_0148f661["FUN_0148f661"]
    FUN_0148c4ac_caller["FUN_0148c4ac"]
    FUN_0148c4ac_caller --> FUN_0148f661
    FUN_0148e1bc_callee["FUN_0148e1bc"]
    FUN_0148f661 -->|"call"| FUN_0148e1bc_callee
    __read_callee["__read"]
    FUN_0148f661 -->|"call"| __read_callee
    __filbuf_callee["__filbuf"]
    FUN_0148f661 -->|"call"| __filbuf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148c4ac` | `—` | `0x148c4ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148e1bc` | `—` | `0x148e1bc` | `0x148f6c0` | No | No |  |
| `__read` | `—` | `0x1491f6e` | `0x148f6f2` | No | No |  |
| `__filbuf` | `—` | `0x1491e90` | `0x148f70b` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148c51d` | FUN_0148c4ac | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x148c5c7` | FUN_0148c4ac | — | UNCONDITIONAL_CALL | Yes | Yes |
