# Function: `__free_osfhnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833cad` |
| **Signature** | `int __free_osfhnd(int param_1)` |
| **Return Type** | `int` |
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
 __free_osfhnd

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int | stack[4] |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x833cad\n0x833cb9"]
    BB1["Block 1\n0x833cbb\n0x833cda"]
    BB2["Block 2\n0x833cdc\n0x833cdf"]
    BB3["Block 3\n0x833ce1\n0x833ce8"]
    BB4["Block 4\n0x833cea\n0x833cee"]
    BB5["Block 5\n0x833d00\n0x833d01"]
    BB6["Block 6\n0x833cf0\n0x833cf1"]
    BB7["Block 7\n0x833cfb\n0x833cfe"]
    BB8["Block 8\n0x833cf3\n0x833cf4"]
    BB9["Block 9\n0x833cf6\n0x833cf9"]
    BB10["Block 10\n0x833d03\n0x833d03"]
    BB11["Block 11\n0x833d09\n0x833d2b"]
    BB12["Block 12\n0x833d13\n0x833d2b"]
    BB0 -->|"branch false"| BB12
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB10
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x833cad | 0x833cb9 | 0 | 2 |
| 1 | 0x833cbb | 0x833cda | 1 | 2 |
| 2 | 0x833cdc | 0x833cdf | 1 | 2 |
| 3 | 0x833ce1 | 0x833ce8 | 1 | 2 |
| 4 | 0x833cea | 0x833cee | 1 | 2 |
| 5 | 0x833d00 | 0x833d01 | 1 | 1 |
| 6 | 0x833cf0 | 0x833cf1 | 1 | 2 |
| 7 | 0x833cfb | 0x833cfe | 1 | 1 |
| 8 | 0x833cf3 | 0x833cf4 | 1 | 2 |
| 9 | 0x833cf6 | 0x833cf9 | 1 | 1 |
| 10 | 0x833d03 | 0x833d03 | 3 | 1 |
| 11 | 0x833d09 | 0x833d2b | 3 | 0 |
| 12 | 0x833d13 | 0x833d2b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 1 |
| `nStdHandle` | local | 4 |
| `param_1` | param | 1 |
| `piVar1` | local | 1 |
| `puVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858128, 8) |
| global_write | addr: (unique, 0x6c00, 4) |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x82b18a, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    __free_osfhnd["__free_osfhnd"]
    FUN_0082adef_caller["FUN_0082adef"]
    FUN_0082adef_caller --> __free_osfhnd
    None_callee[""]
    __free_osfhnd -->|"call"| None_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __free_osfhnd -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    __free_osfhnd -->|"call"| FUN_0082b18a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082adef` | `—` | `0x82adef` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858128` | `—` | `0x858128` | `0x833d03` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x833d13` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x833d1e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82ae40` | FUN_0082adef | — | UNCONDITIONAL_CALL | Yes | Yes |
