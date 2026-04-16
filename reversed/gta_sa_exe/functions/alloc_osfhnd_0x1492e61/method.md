# Function: `__alloc_osfhnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1492e61` |
| **Signature** | `int __alloc_osfhnd(void)` |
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
 __alloc_osfhnd

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x1492e61\n0x1492e71"]
    BB1["Block 1\n0x1492e76\n0x1492e7a"]
    BB2["Block 2\n0x1492e91\n0x1492e93"]
    BB3["Block 3\n0x1492e84\n0x1492e88"]
    BB4["Block 4\n0x1492e97\n0x1492ea6"]
    BB5["Block 5\n0x1492ef7\n0x1492efd"]
    BB6["Block 6\n0x1492e8a\n0x1492e8f"]
    BB7["Block 7\n0x1492ea8\n0x1492eb5"]
    BB8["Block 8\n0x1492ef7\n0x1492efd"]
    BB9["Block 9\n0x1492eb9\n0x1492ec2"]
    BB10["Block 10\n0x1492ec4\n0x1492eda"]
    BB11["Block 11\n0x1492eee\n0x1492ef0"]
    BB12["Block 12\n0x1492edc\n0x1492eec"]
    BB13["Block 13\n0x1492ef2\n0x1492ef5"]
    BB14["Block 14\n0x1492ef7\n0x1492efd"]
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
| 0 | 0x1492e61 | 0x1492e71 | 0 | 1 |
| 1 | 0x1492e76 | 0x1492e7a | 2 | 2 |
| 2 | 0x1492e91 | 0x1492e93 | 2 | 2 |
| 3 | 0x1492e84 | 0x1492e88 | 1 | 2 |
| 4 | 0x1492e97 | 0x1492ea6 | 1 | 2 |
| 5 | 0x1492ef7 | 0x1492efd | 1 | 0 |
| 6 | 0x1492e8a | 0x1492e8f | 1 | 1 |
| 7 | 0x1492ea8 | 0x1492eb5 | 2 | 2 |
| 8 | 0x1492ef7 | 0x1492efd | 1 | 0 |
| 9 | 0x1492eb9 | 0x1492ec2 | 1 | 2 |
| 10 | 0x1492ec4 | 0x1492eda | 1 | 1 |
| 11 | 0x1492eee | 0x1492ef0 | 2 | 2 |
| 12 | 0x1492edc | 0x1492eec | 1 | 1 |
| 13 | 0x1492ef2 | 0x1492ef5 | 1 | 1 |
| 14 | 0x1492ef7 | 0x1492efd | 2 | 0 |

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
| call_arg | callee: (ram, 0x148eb36, 8) |
| global_write | addr: (unique, 0x1000007a, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000007e, 4) |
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
| `__sopen` | `—` | `0x1493180` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x148eb36` | `0x1492eba` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1493313` | __sopen | — | UNCONDITIONAL_CALL | Yes | Yes |
