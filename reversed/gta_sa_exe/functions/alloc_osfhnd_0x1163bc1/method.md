# Function: `__alloc_osfhnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1163bc1` |
| **Signature** | `int __alloc_osfhnd(void)` |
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
 __alloc_osfhnd

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x1163bc1\n0x1163bd1"]
    BB1["Block 1\n0x1163bd6\n0x1163bda"]
    BB2["Block 2\n0x1163bf1\n0x1163bf3"]
    BB3["Block 3\n0x1163be4\n0x1163be8"]
    BB4["Block 4\n0x1163bf7\n0x1163c06"]
    BB5["Block 5\n0x1163c57\n0x1163c5d"]
    BB6["Block 6\n0x1163bea\n0x1163bef"]
    BB7["Block 7\n0x1163c08\n0x1163c15"]
    BB8["Block 8\n0x1163c57\n0x1163c5d"]
    BB9["Block 9\n0x1163c19\n0x1163c22"]
    BB10["Block 10\n0x1163c24\n0x1163c3a"]
    BB11["Block 11\n0x1163c4e\n0x1163c50"]
    BB12["Block 12\n0x1163c3c\n0x1163c4c"]
    BB13["Block 13\n0x1163c52\n0x1163c55"]
    BB14["Block 14\n0x1163c57\n0x1163c5d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB14
    BB6 -->|"fallthrough"| BB2
    BB7 -->|"branch false"| BB1
    BB7 -->|"branch true"| BB14
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB11
    BB13 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1163bc1 | 0x1163bd1 | 0 | 1 |
| 1 | 0x1163bd6 | 0x1163bda | 2 | 2 |
| 2 | 0x1163bf1 | 0x1163bf3 | 2 | 2 |
| 3 | 0x1163be4 | 0x1163be8 | 1 | 2 |
| 4 | 0x1163bf7 | 0x1163c06 | 1 | 2 |
| 5 | 0x1163c57 | 0x1163c5d | 1 | 0 |
| 6 | 0x1163bea | 0x1163bef | 1 | 1 |
| 7 | 0x1163c08 | 0x1163c15 | 2 | 2 |
| 8 | 0x1163c57 | 0x1163c5d | 1 | 0 |
| 9 | 0x1163c19 | 0x1163c22 | 1 | 2 |
| 10 | 0x1163c24 | 0x1163c3a | 1 | 1 |
| 11 | 0x1163c4e | 0x1163c50 | 2 | 2 |
| 12 | 0x1163c3c | 0x1163c4c | 1 | 1 |
| 13 | 0x1163c52 | 0x1163c55 | 1 | 1 |
| 14 | 0x1163c57 | 0x1163c5d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar4` | local | 3 |
| `iVar5` | local | 6 |
| `iVar6` | local | 3 |
| `piVar3` | local | 3 |
| `puVar1` | local | 6 |
| `puVar2` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x115b447, 8) |
| global_write | addr: (unique, 0x6f00, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000007a, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __alloc_osfhnd["__alloc_osfhnd"]
    __sopen_caller["__sopen"]
    __sopen_caller --> __alloc_osfhnd
    _malloc_callee["_malloc"]
    __alloc_osfhnd -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__sopen` | `—` | `0x1163d8b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x115b447` | `0x1163c1a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1163f1e` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
