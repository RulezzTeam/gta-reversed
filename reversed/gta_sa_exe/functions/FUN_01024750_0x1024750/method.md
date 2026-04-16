# Function: `FUN_01024750`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1024750` |
| **Signature** | `undefined FUN_01024750(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x1024750\n0x102490d"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1024750 | 0x102490d | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Src` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puStack_c` | local | 16 |
| `pvStack_10` | local | 16 |
| `uStack_8` | local | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3b2c0, 8) |
| call_arg | callee: (ram, 0xe3c240, 8) |
| call_arg | callee: (ram, 0xe3c240, 8) |
| call_arg | callee: (ram, 0xe3c240, 8) |
| call_arg | callee: (ram, 0xe3c240, 8) |
| call_arg | callee: (ram, 0xe3c240, 8) |
| call_arg | callee: (ram, 0xe3c240, 8) |
| call_arg | callee: (ram, 0xe3c240, 8) |
| call_arg | callee: (ram, 0xe3c240, 8) |
| call_arg | callee: (ram, 0xe3c240, 8) |
| call_arg | callee: (ram, 0xe3c240, 8) |
| call_arg | callee: (ram, 0xe3c240, 8) |
| call_arg | callee: (ram, 0x115b060, 8) |
| call_arg | callee: (ram, 0x10245e0, 8) |
| call_arg | callee: (ram, 0xe3b520, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01024750["FUN_01024750"]
    FUN_01024910_caller["FUN_01024910"]
    FUN_01024910_caller --> FUN_01024750
    FUN_00e3b2c0_callee["FUN_00e3b2c0"]
    FUN_01024750 -->|"call"| FUN_00e3b2c0_callee
    FUN_00e3c240_callee["FUN_00e3c240"]
    FUN_01024750 -->|"call"| FUN_00e3c240_callee
    FUN_00e3c240_callee["FUN_00e3c240"]
    FUN_01024750 -->|"call"| FUN_00e3c240_callee
    FUN_00e3c240_callee["FUN_00e3c240"]
    FUN_01024750 -->|"call"| FUN_00e3c240_callee
    FUN_00e3c240_callee["FUN_00e3c240"]
    FUN_01024750 -->|"call"| FUN_00e3c240_callee
    FUN_00e3c240_callee["FUN_00e3c240"]
    FUN_01024750 -->|"call"| FUN_00e3c240_callee
    FUN_00e3c240_callee["FUN_00e3c240"]
    FUN_01024750 -->|"call"| FUN_00e3c240_callee
    FUN_00e3c240_callee["FUN_00e3c240"]
    FUN_01024750 -->|"call"| FUN_00e3c240_callee
    FUN_00e3c240_callee["FUN_00e3c240"]
    FUN_01024750 -->|"call"| FUN_00e3c240_callee
    FUN_00e3c240_callee["FUN_00e3c240"]
    FUN_01024750 -->|"call"| FUN_00e3c240_callee
    FUN_00e3c240_callee["FUN_00e3c240"]
    FUN_01024750 -->|"call"| FUN_00e3c240_callee
    FUN_00e3c240_callee["FUN_00e3c240"]
    FUN_01024750 -->|"call"| FUN_00e3c240_callee
    _memcpy_callee["_memcpy"]
    FUN_01024750 -->|"call"| _memcpy_callee
    FUN_010245e0_callee["FUN_010245e0"]
    FUN_01024750 -->|"call"| FUN_010245e0_callee
    FUN_00e3b520_callee["FUN_00e3b520"]
    FUN_01024750 -->|"call"| FUN_00e3b520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01024910` | `—` | `0x1024910` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3b2c0` | `—` | `0xe3b2c0` | `0x1024784` | No | No |  |
| `FUN_00e3c240` | `—` | `0xe3c240` | `0x10247bd` | No | No |  |
| `FUN_00e3c240` | `—` | `0xe3c240` | `0x10247d4` | No | No |  |
| `FUN_00e3c240` | `—` | `0xe3c240` | `0x10247eb` | No | No |  |
| `FUN_00e3c240` | `—` | `0xe3c240` | `0x1024805` | No | No |  |
| `FUN_00e3c240` | `—` | `0xe3c240` | `0x102481f` | No | No |  |
| `FUN_00e3c240` | `—` | `0xe3c240` | `0x1024838` | No | No |  |
| `FUN_00e3c240` | `—` | `0xe3c240` | `0x1024852` | No | No |  |
| `FUN_00e3c240` | `—` | `0xe3c240` | `0x102486c` | No | No |  |
| `FUN_00e3c240` | `—` | `0xe3c240` | `0x1024885` | No | No |  |
| `FUN_00e3c240` | `—` | `0xe3c240` | `0x102489c` | No | No |  |
| `FUN_00e3c240` | `—` | `0xe3c240` | `0x10248b3` | No | No |  |
| `_memcpy` | `—` | `0x115b060` | `0x10248c8` | No | No |  |
| `FUN_010245e0` | `—` | `0x10245e0` | `0x10248da` | No | No |  |
| `FUN_00e3b520` | `—` | `0xe3b520` | `0x10248f8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1024993` | FUN_01024910 | — | UNCONDITIONAL_CALL | Yes | Yes |
