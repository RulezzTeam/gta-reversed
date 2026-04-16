# Function: `___add_12`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1165d7a` |
| **Signature** | `undefined ___add_12(void)` |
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
 ___add_12

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x1165d7a\n0x1165d93"]
    BB1["Block 1\n0x1165d95\n0x1165da7"]
    BB2["Block 2\n0x1165da9\n0x1165da9"]
    BB3["Block 3\n0x1165dac\n0x1165dbf"]
    BB4["Block 4\n0x1165dc1\n0x1165dc1"]
    BB5["Block 5\n0x1165dc4\n0x1165dd7"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1165d7a | 0x1165d93 | 0 | 2 |
| 1 | 0x1165d95 | 0x1165da7 | 1 | 2 |
| 2 | 0x1165da9 | 0x1165da9 | 1 | 1 |
| 3 | 0x1165dac | 0x1165dbf | 3 | 2 |
| 4 | 0x1165dc1 | 0x1165dc1 | 1 | 1 |
| 5 | 0x1165dc4 | 0x1165dd7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1165d59, 8) |
| call_arg | callee: (ram, 0x1165d59, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1165d59, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1165d59, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___add_12["___add_12"]
    ___mtold12_caller["___mtold12"]
    ___mtold12_caller --> ___add_12
    _I10_OUTPUT_caller["$I10_OUTPUT"]
    _I10_OUTPUT_caller --> ___add_12
    ___addl_callee["___addl"]
    ___add_12 -->|"call"| ___addl_callee
    ___addl_callee["___addl"]
    ___add_12 -->|"call"| ___addl_callee
    ___addl_callee["___addl"]
    ___add_12 -->|"call"| ___addl_callee
    ___addl_callee["___addl"]
    ___add_12 -->|"call"| ___addl_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `___mtold12` | `—` | `0x1165e33` |
| `$I10_OUTPUT` | `—` | `0x1166398` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___addl` | `—` | `0x1165d59` | `0x1165d89` | No | No |  |
| `___addl` | `—` | `0x1165d59` | `0x1165d9d` | No | No |  |
| `___addl` | `—` | `0x1165d59` | `0x1165db5` | No | No |  |
| `___addl` | `—` | `0x1165d59` | `0x1165dcd` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1165e7b` | ___mtold12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1165e9c` | ___mtold12 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1166592` | $I10_OUTPUT | — | UNCONDITIONAL_CALL | Yes | Yes |
