# Function: `__getstream`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14924a9` |
| **Signature** | `FILE * __getstream(void)` |
| **Return Type** | `FILE *` |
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
 __getstream

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x14924a9\n0x14924ba"]
    BB1["Block 1\n0x14924c2\n0x14924c7"]
    BB2["Block 2\n0x14924db\n0x14924fb"]
    BB3["Block 3\n0x1492515\n0x149251a"]
    BB4["Block 4\n0x14924c9\n0x14924cd"]
    BB5["Block 5\n0x14924d6\n0x14924d9"]
    BB6["Block 6\n0x14924ff\n0x1492501"]
    BB7["Block 7\n0x1492503\n0x149251a"]
    BB8["Block 8\n0x1492515\n0x149251a"]
    BB9["Block 9\n0x14924cf\n0x14924d2"]
    BB10["Block 10\n0x1492515\n0x149251a"]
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
| 0 | 0x14924a9 | 0x14924ba | 0 | 2 |
| 1 | 0x14924c2 | 0x14924c7 | 2 | 2 |
| 2 | 0x14924db | 0x14924fb | 1 | 2 |
| 3 | 0x1492515 | 0x149251a | 1 | 0 |
| 4 | 0x14924c9 | 0x14924cd | 1 | 2 |
| 5 | 0x14924d6 | 0x14924d9 | 1 | 1 |
| 6 | 0x14924ff | 0x1492501 | 2 | 2 |
| 7 | 0x1492503 | 0x149251a | 1 | 0 |
| 8 | 0x1492515 | 0x149251a | 1 | 0 |
| 9 | 0x14924cf | 0x14924d2 | 1 | 2 |
| 10 | 0x1492515 | 0x149251a | 2 | 0 |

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
| call_arg | callee: (ram, 0x148eb36, 8) |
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
| `__fsopen` | `—` | `0x148f7d8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x148eb36` | `0x14924e2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148f7d8` | __fsopen | — | UNCONDITIONAL_CALL | Yes | Yes |
