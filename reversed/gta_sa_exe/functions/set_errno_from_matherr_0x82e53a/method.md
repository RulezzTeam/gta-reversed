# Function: `__set_errno_from_matherr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82e53a` |
| **Signature** | `undefined __set_errno_from_matherr(void)` |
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
Library Function - Multiple Matches With Different Base Names
 __set_errno
 __set_errno_from_matherr

Libraries: Visual Studio 2003 Release, Visual Studio 2005 Release
```

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x82e53a\n0x82e541"]
    BB1["Block 1\n0x82e556\n0x82e55b"]
    BB2["Block 2\n0x82e543\n0x82e543"]
    BB3["Block 3\n0x82e545\n0x82e548"]
    BB4["Block 4\n0x82e561\n0x82e561"]
    BB5["Block 5\n0x82e54a\n0x82e555"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB4
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82e53a | 0x82e541 | 0 | 2 |
| 1 | 0x82e556 | 0x82e55b | 1 | 1 |
| 2 | 0x82e543 | 0x82e543 | 1 | 2 |
| 3 | 0x82e545 | 0x82e548 | 1 | 2 |
| 4 | 0x82e561 | 0x82e561 | 3 | 0 |
| 5 | 0x82e54a | 0x82e555 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x82b181, 8) |
| global_write | addr: (register, 0x0, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    __set_errno_from_matherr["__set_errno_from_matherr"]
    FUN_0082e7bd_caller["FUN_0082e7bd"]
    FUN_0082e7bd_caller --> __set_errno_from_matherr
    __umatherr_caller["__umatherr"]
    __umatherr_caller --> __set_errno_from_matherr
    FUN_0082e6ff_caller["FUN_0082e6ff"]
    FUN_0082e6ff_caller --> __set_errno_from_matherr
    FUN_0083365f_caller["FUN_0083365f"]
    FUN_0083365f_caller --> __set_errno_from_matherr
    FUN_0082b181_callee["FUN_0082b181"]
    __set_errno_from_matherr -->|"call"| FUN_0082b181_callee
    FUN_0082b181_callee["FUN_0082b181"]
    __set_errno_from_matherr -->|"call"| FUN_0082b181_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082e7bd` | `—` | `0x82e7bd` |
| `__umatherr` | `—` | `0x82e5af` |
| `FUN_0082e6ff` | `—` | `0x82e6ff` |
| `FUN_0083365f` | `—` | `0x83365f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82e54a` | No | No |  |
| `FUN_0082b181` | `—` | `0x82b181` | `0x82e556` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82e61b` | __umatherr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e640` | __umatherr | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e794` | FUN_0082e6ff | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x833741` | FUN_0083365f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x82e863` | FUN_0082e7bd | — | UNCONDITIONAL_CALL | Yes | Yes |
