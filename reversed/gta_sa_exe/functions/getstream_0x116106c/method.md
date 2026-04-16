# Function: `__getstream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116106c` |
| **Signature** | `FILE * __getstream(void)` |
| **Return Type** | `FILE *` |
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
 __getstream

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x116106c\n0x116107d"]
    BB1["Block 1\n0x1161085\n0x116108a"]
    BB2["Block 2\n0x116109e\n0x11610be"]
    BB3["Block 3\n0x11610d8\n0x11610dd"]
    BB4["Block 4\n0x116108c\n0x1161090"]
    BB5["Block 5\n0x1161099\n0x116109c"]
    BB6["Block 6\n0x11610c2\n0x11610c4"]
    BB7["Block 7\n0x11610c6\n0x11610dd"]
    BB8["Block 8\n0x11610d8\n0x11610dd"]
    BB9["Block 9\n0x1161092\n0x1161095"]
    BB10["Block 10\n0x11610d8\n0x11610dd"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB10
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116106c | 0x116107d | 0 | 2 |
| 1 | 0x1161085 | 0x116108a | 2 | 2 |
| 2 | 0x116109e | 0x11610be | 1 | 2 |
| 3 | 0x11610d8 | 0x11610dd | 1 | 0 |
| 4 | 0x116108c | 0x1161090 | 1 | 2 |
| 5 | 0x1161099 | 0x116109c | 1 | 1 |
| 6 | 0x11610c2 | 0x11610c4 | 2 | 2 |
| 7 | 0x11610c6 | 0x11610dd | 1 | 0 |
| 8 | 0x11610d8 | 0x11610dd | 1 | 0 |
| 9 | 0x1161092 | 0x1161095 | 1 | 2 |
| 10 | 0x11610d8 | 0x11610dd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 3 |
| `pFVar4` | local | 3 |
| `pvVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x115b447, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000043, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __getstream["__getstream"]
    __fsopen_caller["__fsopen"]
    __fsopen_caller --> __getstream
    _malloc_callee["_malloc"]
    __getstream -->|"call"| _malloc_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__fsopen` | `—` | `0x115c98e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x115b447` | `0x11610a5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x115c98e` | __fsopen | — | UNCONDITIONAL_CALL | Yes | Yes |
