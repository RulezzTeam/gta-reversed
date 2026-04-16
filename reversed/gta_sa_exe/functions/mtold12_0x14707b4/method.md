# Function: `___mtold12`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14707b4` |
| **Signature** | `undefined ___mtold12(void)` |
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
 ___mtold12

Library: Visual Studio 2003 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x14707b4\n0x14707de"]
    BB1["Block 1\n0x14707e0\n0x14707e0"]
    BB2["Block 2\n0x14707e3\n0x147082b"]
    BB3["Block 3\n0x147082f\n0x1470832"]
    BB4["Block 4\n0x1470837\n0x147085e"]
    BB5["Block 5\n0x1470860\n0x1470860"]
    BB6["Block 6\n0x1470878\n0x147087b"]
    BB7["Block 7\n0x147086a\n0x1470877"]
    BB8["Block 8\n0x147087d\n0x1470891"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14707b4 | 0x14707de | 0 | 2 |
| 1 | 0x14707e0 | 0x14707e0 | 1 | 1 |
| 2 | 0x14707e3 | 0x147082b | 2 | 2 |
| 3 | 0x147082f | 0x1470832 | 2 | 2 |
| 4 | 0x1470837 | 0x147085e | 2 | 2 |
| 5 | 0x1470860 | 0x1470860 | 1 | 1 |
| 6 | 0x1470878 | 0x147087b | 3 | 2 |
| 7 | 0x147086a | 0x1470877 | 1 | 1 |
| 8 | 0x147087d | 0x1470891 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 3 |
| `param_2` | param | 1 |
| `param_3` | param | 4 |
| `puVar2` | local | 1 |
| `sVar1` | local | 5 |
| `uStack_10` | local | 11 |
| `uStack_14` | local | 11 |
| `uStack_8` | local | 10 |
| `uStack_c` | local | 11 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | uint * |
| parameter | param_2 | int |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0xc, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1470759, 8) |
| call_arg | callee: (ram, 0x1470759, 8) |
| call_arg | callee: (ram, 0x14706fb, 8) |
| call_arg | callee: (ram, 0x1470759, 8) |
| call_arg | callee: (ram, 0x14706fb, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x100000c4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x1470759, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    ___mtold12["___mtold12"]
    FUN_01470892_caller["FUN_01470892"]
    FUN_01470892_caller --> ___mtold12
    ___shl_12_callee["___shl_12"]
    ___mtold12 -->|"call"| ___shl_12_callee
    ___shl_12_callee["___shl_12"]
    ___mtold12 -->|"call"| ___shl_12_callee
    ___add_12_callee["___add_12"]
    ___mtold12 -->|"call"| ___add_12_callee
    ___shl_12_callee["___shl_12"]
    ___mtold12 -->|"call"| ___shl_12_callee
    ___add_12_callee["___add_12"]
    ___mtold12 -->|"call"| ___add_12_callee
    ___shl_12_callee["___shl_12"]
    ___mtold12 -->|"call"| ___shl_12_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01470892` | `—` | `0x1470892` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `___shl_12` | `—` | `0x1470759` | `0x14707ec` | No | No |  |
| `___shl_12` | `—` | `0x1470759` | `0x14707f2` | No | No |  |
| `___add_12` | `—` | `0x14706fb` | `0x14707fc` | No | No |  |
| `___shl_12` | `—` | `0x1470759` | `0x1470802` | No | No |  |
| `___add_12` | `—` | `0x14706fb` | `0x147081d` | No | No |  |
| `___shl_12` | `—` | `0x1470759` | `0x147086b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1470c44` | FUN_01470892 | — | UNCONDITIONAL_CALL | Yes | Yes |
