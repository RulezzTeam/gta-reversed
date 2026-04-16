# Function: `__amsg_exit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x14c0ff6` |
| **Signature** | `void __amsg_exit(int param_1)` |
| **Return Type** | `void` |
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
 __amsg_exit

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x14c0ff6\n0x14c0ffe"]
    BB1["Block 1\n0x14c1000\n0x14c1002"]
    BB2["Block 2\n0x14c1004\n0x14c100b"]
    BB3["Block 3\n0x14c100d\n0x14c100d"]
    BB4["Block 4\n0x14c1012\n0x14c1028"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x14c0ff6 | 0x14c0ffe | 0 | 2 |
| 1 | 0x14c1000 | 0x14c1002 | 1 | 2 |
| 2 | 0x14c1004 | 0x14c100b | 1 | 2 |
| 3 | 0x14c100d | 0x14c100d | 2 | 1 |
| 4 | 0x14c1012 | 0x14c1028 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x14c1b95, 8) |
| call_arg | callee: (ram, 0x14c1bce, 8) |
| call_arg | callee: (ram, 0x10007064, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __amsg_exit["__amsg_exit"]
    FUN_014c14e3_caller["FUN_014c14e3"]
    FUN_014c14e3_caller --> __amsg_exit
    FUN_014c11cc_caller["FUN_014c11cc"]
    FUN_014c11cc_caller --> __amsg_exit
    FUN_014c159c_caller["FUN_014c159c"]
    FUN_014c159c_caller --> __amsg_exit
    FUN_014c12d3_caller["FUN_014c12d3"]
    FUN_014c12d3_caller --> __amsg_exit
    FUN_014c1db6_caller["FUN_014c1db6"]
    FUN_014c1db6_caller --> __amsg_exit
    FUN_014c1b95_callee["FUN_014c1b95"]
    __amsg_exit -->|"call"| FUN_014c1b95_callee
    FUN_014c1bce_callee["FUN_014c1bce"]
    __amsg_exit -->|"call"| FUN_014c1bce_callee
    None_callee[""]
    __amsg_exit --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_014c14e3` | `—` | `0x14c14e3` |
| `FUN_014c11cc` | `—` | `0x14c11cc` |
| `FUN_014c159c` | `—` | `0x14c159c` |
| `FUN_014c12d3` | `—` | `0x14c12d3` |
| `FUN_014c1db6` | `—` | `0x14c1db6` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_014c1b95` | `—` | `0x14c1b95` | `0x14c100d` | No | No |  |
| `FUN_014c1bce` | `—` | `0x14c1bce` | `0x14c1016` | No | No |  |
| `(ram, 0x10007064, 4)` | `—` | `(ram, 0x10007064, 4)` | `0x14c1020` | Yes | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x14c12ef` | FUN_014c12d3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1531` | FUN_014c14e3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1560` | FUN_014c14e3 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1602` | FUN_014c159c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1ddf` | FUN_014c1db6 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x14c1221` | FUN_014c11cc | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x10009a74` | — | __amsg_exit | — | READ | Yes | Yes |
