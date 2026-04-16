# Function: `__set_osfhnd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x833c31` |
| **Signature** | `int __set_osfhnd(int param_1, intptr_t param_2)` |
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
 __set_osfhnd

Library: Visual Studio 2003 Release
```

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | int | stack[4] |
| 1 | param_2 | typedef intptr_t int | stack[8] |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x833c31\n0x833c3d"]
    BB1["Block 1\n0x833c3f\n0x833c5c"]
    BB2["Block 2\n0x833c5e\n0x833c6a"]
    BB3["Block 3\n0x833c6c\n0x833c6f"]
    BB4["Block 4\n0x833c81\n0x833c82"]
    BB5["Block 5\n0x833c71\n0x833c72"]
    BB6["Block 6\n0x833c7c\n0x833c7f"]
    BB7["Block 7\n0x833c74\n0x833c75"]
    BB8["Block 8\n0x833c77\n0x833c7a"]
    BB9["Block 9\n0x833c84\n0x833c84"]
    BB10["Block 10\n0x833c8a\n0x833cac"]
    BB11["Block 11\n0x833c94\n0x833cac"]
    BB0 -->|"branch false"| BB11
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB11
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB9
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x833c31 | 0x833c3d | 0 | 2 |
| 1 | 0x833c3f | 0x833c5c | 1 | 2 |
| 2 | 0x833c5e | 0x833c6a | 1 | 2 |
| 3 | 0x833c6c | 0x833c6f | 1 | 2 |
| 4 | 0x833c81 | 0x833c82 | 1 | 1 |
| 5 | 0x833c71 | 0x833c72 | 1 | 2 |
| 6 | 0x833c7c | 0x833c7f | 1 | 1 |
| 7 | 0x833c74 | 0x833c75 | 1 | 2 |
| 8 | 0x833c77 | 0x833c7a | 1 | 1 |
| 9 | 0x833c84 | 0x833c84 | 3 | 1 |
| 10 | 0x833c8a | 0x833cac | 3 | 0 |
| 11 | 0x833c94 | 0x833cac | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `nStdHandle` | local | 4 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | typedef intptr_t int |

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
    __set_osfhnd["__set_osfhnd"]
    FUN_00833ff8_caller["FUN_00833ff8"]
    FUN_00833ff8_caller --> __set_osfhnd
    FUN_00833f4f_caller["FUN_00833f4f"]
    FUN_00833f4f_caller --> __set_osfhnd
    None_callee[""]
    __set_osfhnd -->|"call"| None_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __set_osfhnd -->|"call"| FUN_0082b181_callee
    FUN_0082b18a_callee["FUN_0082b18a"]
    __set_osfhnd -->|"call"| FUN_0082b18a_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00833ff8` | `—` | `0x833ff8` |
| `FUN_00833f4f` | `—` | `0x833f4f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858128` | `—` | `0x858128` | `0x833c84` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x833c94` | No | No |  |
| `FUN_0082b18a` | `—` | `0x82b18a` | `0x833c9f` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x834218` | FUN_00833ff8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833fc9` | FUN_00833f4f | — | UNCONDITIONAL_CALL | Yes | Yes |
