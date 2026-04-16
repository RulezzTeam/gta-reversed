# Function: `__trandisp2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x828d27` |
| **Signature** | `undefined __trandisp2(void)` |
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
 __trandisp2

Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x828d27\n0x828d2b"]
    BB1["Block 1\n0x828d3e\n0x828d3e"]
    BB2["Block 2\n0x828d2d\n0x828d3c"]
    BB3["Block 3\n0x828d42\n0x828db1"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x828d27 | 0x828d2b | 0 | 2 |
| 1 | 0x828d3e | 0x828d3e | 1 | 1 |
| 2 | 0x828d2d | 0x828d3c | 1 | 1 |
| 3 | 0x828d42 | 0x828db1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar3` | local | 1 |
| `cVar2` | local | 1 |
| `fVar1` | local | 2 |
| `in_EDX` | local | 1 |
| `in_ST0` | local | 1 |
| `in_ST1` | local | 1 |
| `uVar4` | local | 3 |
| `unaff_EBP` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __trandisp2["__trandisp2"]
    __cintrindisp2_caller["__cintrindisp2"]
    __cintrindisp2_caller --> __trandisp2
    __ctrandisp2_caller["__ctrandisp2"]
    __ctrandisp2_caller --> __trandisp2
    None_callee[""]
    __trandisp2 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__cintrindisp2` | `—` | `0x8312c0` |
| `__ctrandisp2` | `—` | `0x83133b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x828db1` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8312db` | __cintrindisp2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x831376` | __ctrandisp2 | — | UNCONDITIONAL_CALL | Yes | Yes |
