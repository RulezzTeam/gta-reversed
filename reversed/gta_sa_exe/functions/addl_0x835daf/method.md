# Function: `___addl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x835daf` |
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
    BB0["Block 0\n0x835daf\n0x835dbf"]
    BB1["Block 1\n0x835dc1\n0x835dc3"]
    BB2["Block 2\n0x835dc5\n0x835dc7"]
    BB3["Block 3\n0x835dc8\n0x835dcf"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x835daf | 0x835dbf | 0 | 2 |
| 1 | 0x835dc1 | 0x835dc3 | 1 | 2 |
| 2 | 0x835dc5 | 0x835dc7 | 2 | 1 |
| 3 | 0x835dc8 | 0x835dcf | 2 | 0 |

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
| parameter | param_1 | uint |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    ___addl["___addl"]
    ___add_12_caller["___add_12"]
    ___add_12_caller --> ___addl
    FUN_008363d3_caller["FUN_008363d3"]
    FUN_008363d3_caller --> ___addl
    __IncMan_caller["__IncMan"]
    __IncMan_caller --> ___addl
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___add_12` | `—` | `0x835dd0` |
| `FUN_008363d3` | `—` | `0x8363d3` |
| `__IncMan` | `—` | `0x8328a7` |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8328ca` | __IncMan | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8328e1` | __IncMan | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835ddf` | ___add_12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835df3` | ___add_12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835e0b` | ___add_12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x835e23` | ___add_12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x8364d5` | FUN_008363d3 | — | UNCONDITIONAL_CALL | Yes | Yes |
