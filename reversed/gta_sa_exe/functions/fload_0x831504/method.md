# Function: `__fload`

| Property | Value |
| -------- | ----- |
| **Address** | `0x831504` |
| **Signature** | `undefined __fload(void)` |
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
 __fload

Libraries: Visual Studio 1998, Visual Studio 2003, Visual Studio 2005, Visual Studio 2008
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x831504\n0x83151a"]
    BB1["Block 1\n0x83153a\n0x83153a"]
    BB2["Block 2\n0x83151c\n0x831538"]
    BB3["Block 3\n0x83153d\n0x83153f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x831504 | 0x83151a | 0 | 2 |
| 1 | 0x83153a | 0x83153a | 1 | 1 |
| 2 | 0x83151c | 0x831538 | 1 | 1 |
| 3 | 0x83153d | 0x83153f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x1100,  |

## Call Graph

```mermaid
flowchart LR
    __fload["__fload"]
    __ctrandisp2_caller["__ctrandisp2"]
    __ctrandisp2_caller --> __fload
    __ctrandisp1_caller["__ctrandisp1"]
    __ctrandisp1_caller --> __fload
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__ctrandisp2` | `—` | `0x83133b` |
| `__ctrandisp1` | `—` | `0x8314d1` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x83134b` | __ctrandisp2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x831359` | __ctrandisp2 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8314e1` | __ctrandisp1 | — | UNCONDITIONAL_CALL | Yes | Yes |
