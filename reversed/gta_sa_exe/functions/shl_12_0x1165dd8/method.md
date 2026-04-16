# Function: `___shl_12`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1165dd8` |
| **Signature** | `undefined ___shl_12(void)` |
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
 ___shl_12

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1165dd8\n0x1165e05"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1165dd8 | 0x1165e05 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___shl_12["___shl_12"]
    ___ld12mul_caller["___ld12mul"]
    ___ld12mul_caller --> ___shl_12
    ___mtold12_caller["___mtold12"]
    ___mtold12_caller --> ___shl_12
    _I10_OUTPUT_caller["$I10_OUTPUT"]
    _I10_OUTPUT_caller --> ___shl_12
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___ld12mul` | `—` | `0x1166755` |
| `___mtold12` | `—` | `0x1165e33` |
| `$I10_OUTPUT` | `—` | `0x1166398` |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1165e6b` | ___mtold12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165e71` | ___mtold12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165e81` | ___mtold12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165eea` | ___mtold12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116689b` | ___ld12mul | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166539` | $I10_OUTPUT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116657c` | $I10_OUTPUT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166585` | $I10_OUTPUT | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116659b` | $I10_OUTPUT | — | UNCONDITIONAL_CALL | Yes | Yes |
