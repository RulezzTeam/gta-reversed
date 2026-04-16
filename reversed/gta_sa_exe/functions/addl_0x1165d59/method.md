# Function: `___addl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1165d59` |
| **Signature** | `undefined ___addl(void)` |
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
 ___addl

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x1165d59\n0x1165d69"]
    BB1["Block 1\n0x1165d6b\n0x1165d6d"]
    BB2["Block 2\n0x1165d6f\n0x1165d71"]
    BB3["Block 3\n0x1165d72\n0x1165d79"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1165d59 | 0x1165d69 | 0 | 2 |
| 1 | 0x1165d6b | 0x1165d6d | 1 | 2 |
| 2 | 0x1165d6f | 0x1165d71 | 2 | 1 |
| 3 | 0x1165d72 | 0x1165d79 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | uint |
| parameter | param_3 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___addl["___addl"]
    ___ld12mul_caller["___ld12mul"]
    ___ld12mul_caller --> ___addl
    ___add_12_caller["___add_12"]
    ___add_12_caller --> ___addl
    __IncMan_caller["__IncMan"]
    __IncMan_caller --> ___addl
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___ld12mul` | `—` | `0x1166755` |
| `___add_12` | `—` | `0x1165d7a` |
| `__IncMan` | `—` | `0x116412c` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116414f` | __IncMan | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1164166` | __IncMan | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165d89` | ___add_12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165d9d` | ___add_12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165db5` | ___add_12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165dcd` | ___add_12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166854` | ___ld12mul | — | UNCONDITIONAL_CALL | Yes | Yes |
