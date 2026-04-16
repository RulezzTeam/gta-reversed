# Function: `___addl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14706da` |
| **Signature** | `undefined ___addl(void)` |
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
 ___addl

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x14706da\n0x14706ea"]
    BB1["Block 1\n0x14706ec\n0x14706ee"]
    BB2["Block 2\n0x14706f0\n0x14706f2"]
    BB3["Block 3\n0x14706f3\n0x14706fa"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14706da | 0x14706ea | 0 | 2 |
| 1 | 0x14706ec | 0x14706ee | 1 | 2 |
| 2 | 0x14706f0 | 0x14706f2 | 2 | 1 |
| 3 | 0x14706f3 | 0x14706fa | 2 | 0 |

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
| parameter | param_3 | uint * |
| parameter | param_2 | uint |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___addl["___addl"]
    __IncMan_caller["__IncMan"]
    __IncMan_caller --> ___addl
    ___ld12mul_caller["___ld12mul"]
    ___ld12mul_caller --> ___addl
    ___add_12_caller["___add_12"]
    ___add_12_caller --> ___addl
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `__IncMan` | `—` | `0x146fd19` |
| `___ld12mul` | `—` | `0x14710f8` |
| `___add_12` | `—` | `0x14706fb` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x146fd3c` | __IncMan | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x146fd53` | __IncMan | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147070a` | ___add_12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147071e` | ___add_12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1470736` | ___add_12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x147074e` | ___add_12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14711f7` | ___ld12mul | — | UNCONDITIONAL_CALL | Yes | Yes |
