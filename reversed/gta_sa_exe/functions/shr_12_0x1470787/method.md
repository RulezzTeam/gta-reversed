# Function: `___shr_12`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1470787` |
| **Signature** | `undefined ___shr_12(void)` |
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
Library Function - Single Match
 ___shr_12

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1470787\n0x14707b3"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1470787 | 0x14707b3 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___shr_12["___shr_12"]
    _I10_OUTPUT_caller["$I10_OUTPUT"]
    _I10_OUTPUT_caller --> ___shr_12
    ___ld12mul_caller["___ld12mul"]
    ___ld12mul_caller --> ___shr_12
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `$I10_OUTPUT` | `—` | `0x1470d19` |
| `___ld12mul` | `—` | `0x14710f8` |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x147127f` | ___ld12mul | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1470ed7` | $I10_OUTPUT | — | UNCONDITIONAL_CALL | Yes | Yes |
