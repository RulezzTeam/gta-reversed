# Function: `FUN_010245e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x10245e0` |
| **Signature** | `undefined FUN_010245e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x10245e0\n0x1024606"]
    BB1["Block 1\n0x1024609\n0x1024609"]
    BB2["Block 2\n0x102460b\n0x1024748"]
    BB3["Block 3\n0x1024609\n0x1024609"]
    BB0 -->|"fallthrough"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x10245e0 | 0x1024606 | 0 | 1 |
| 1 | 0x1024609 | 0x1024609 | 2 | 2 |
| 2 | 0x102460b | 0x1024748 | 1 | 0 |
| 3 | 0x1024609 | 0x1024609 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c` | local | 12 |
| `puVar2` | local | 3 |
| `puVar3` | local | 3 |
| `pvStack_10` | local | 12 |
| `uStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0xe3bc00, 8) |
| call_arg | callee: (ram, 0xe3bed0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_010245e0["FUN_010245e0"]
    FUN_01024750_caller["FUN_01024750"]
    FUN_01024750_caller --> FUN_010245e0
    FUN_01242050_caller["FUN_01242050"]
    FUN_01242050_caller --> FUN_010245e0
    FUN_01242300_caller["FUN_01242300"]
    FUN_01242300_caller --> FUN_010245e0
    FUN_01024560_caller["FUN_01024560"]
    FUN_01024560_caller --> FUN_010245e0
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_010245e0 -->|"call"| FUN_00e3bc00_callee
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_010245e0 -->|"call"| FUN_00e3bc00_callee
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_010245e0 -->|"call"| FUN_00e3bc00_callee
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_010245e0 -->|"call"| FUN_00e3bc00_callee
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_010245e0 -->|"call"| FUN_00e3bc00_callee
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_010245e0 -->|"call"| FUN_00e3bc00_callee
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_010245e0 -->|"call"| FUN_00e3bc00_callee
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_010245e0 -->|"call"| FUN_00e3bc00_callee
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_010245e0 -->|"call"| FUN_00e3bc00_callee
    FUN_00e3bc00_callee["FUN_00e3bc00"]
    FUN_010245e0 -->|"call"| FUN_00e3bc00_callee
    FUN_00e3bed0_callee["FUN_00e3bed0"]
    FUN_010245e0 -->|"call"| FUN_00e3bed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01024750` | `—` | `0x1024750` |
| `FUN_01242050` | `—` | `0x1242050` |
| `FUN_01242300` | `—` | `0x1242300` |
| `FUN_01024560` | `—` | `0x1024560` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x1024618` | No | No |  |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x1024631` | No | No |  |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x102464d` | No | No |  |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x1024668` | No | No |  |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x1024684` | No | No |  |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x10246a0` | No | No |  |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x10246bb` | No | No |  |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x10246d7` | No | No |  |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x10246f3` | No | No |  |
| `FUN_00e3bc00` | `—` | `0xe3bc00` | `0x102470e` | No | No |  |
| `FUN_00e3bed0` | `—` | `0xe3bed0` | `0x102472a` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x10248da` | FUN_01024750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102459d` | FUN_01024560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242213` | FUN_01242050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124248b` | FUN_01242300 | — | UNCONDITIONAL_CALL | Yes | Yes |
