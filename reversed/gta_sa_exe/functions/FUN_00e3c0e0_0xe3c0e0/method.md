# Function: `FUN_00e3c0e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3c0e0` |
| **Signature** | `undefined FUN_00e3c0e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0xe3c0e0\n0xe3c141"]
    BB1["Block 1\n0xe3c143\n0xe3c149"]
    BB2["Block 2\n0xe3c14c\n0xe3c16b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3c0e0 | 0xe3c141 | 0 | 2 |
| 1 | 0xe3c143 | 0xe3c149 | 1 | 1 |
| 2 | 0xe3c14c | 0xe3c16b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_c` | local | 7 |
| `pvStack_10` | local | 7 |
| `uStack_8` | local | 8 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3c510, 8) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0xe3c560, 8) |
| call_arg | callee: (ram, 0xe3c5f0, 8) |
| call_arg | callee: (ram, 0xe3c830, 8) |
| call_arg | callee: (ram, 0xe3c9a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0xe3c930, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3c0e0["FUN_00e3c0e0"]
    FUN_01024260_caller["FUN_01024260"]
    FUN_01024260_caller --> FUN_00e3c0e0
    FUN_01020520_caller["FUN_01020520"]
    FUN_01020520_caller --> FUN_00e3c0e0
    FUN_01016210_caller["FUN_01016210"]
    FUN_01016210_caller --> FUN_00e3c0e0
    FUN_0113eca0_caller["FUN_0113eca0"]
    FUN_0113eca0_caller --> FUN_00e3c0e0
    FUN_01024910_caller["FUN_01024910"]
    FUN_01024910_caller --> FUN_00e3c0e0
    FUN_010165e0_caller["FUN_010165e0"]
    FUN_010165e0_caller --> FUN_00e3c0e0
    FUN_011f68a0_caller["FUN_011f68a0"]
    FUN_011f68a0_caller --> FUN_00e3c0e0
    FUN_00e3c510_callee["FUN_00e3c510"]
    FUN_00e3c0e0 -->|"call"| FUN_00e3c510_callee
    FUN_00e3c560_callee["FUN_00e3c560"]
    FUN_00e3c0e0 -->|"call"| FUN_00e3c560_callee
    FUN_00e3c5f0_callee["FUN_00e3c5f0"]
    FUN_00e3c0e0 -->|"call"| FUN_00e3c5f0_callee
    FUN_00e3c830_callee["FUN_00e3c830"]
    FUN_00e3c0e0 -->|"call"| FUN_00e3c830_callee
    FUN_00e3c9a0_callee["FUN_00e3c9a0"]
    FUN_00e3c0e0 -->|"call"| FUN_00e3c9a0_callee
    FUN_00e3c930_callee["FUN_00e3c930"]
    FUN_00e3c0e0 -->|"call"| FUN_00e3c930_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01024260` | `—` | `0x1024260` |
| `FUN_01020520` | `—` | `0x1020520` |
| `FUN_01016210` | `—` | `0x1016210` |
| `FUN_0113eca0` | `—` | `0x113eca0` |
| `FUN_01024910` | `—` | `0x1024910` |
| `FUN_010165e0` | `—` | `0x10165e0` |
| `FUN_011f68a0` | `—` | `0x11f68a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c510` | `—` | `0xe3c510` | `0xe3c0ff` | No | No |  |
| `FUN_00e3c560` | `—` | `0xe3c560` | `0xe3c113` | No | No |  |
| `FUN_00e3c5f0` | `—` | `0xe3c5f0` | `0xe3c11e` | No | No |  |
| `FUN_00e3c830` | `—` | `0xe3c830` | `0xe3c130` | No | No |  |
| `FUN_00e3c9a0` | `—` | `0xe3c9a0` | `0xe3c138` | No | No |  |
| `FUN_00e3c930` | `—` | `0xe3c930` | `0xe3c14f` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x101662a` | FUN_010165e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1016644` | FUN_010165e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102057d` | FUN_01020520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1020594` | FUN_01020520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1020737` | FUN_01020520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102074e` | FUN_01020520 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1016236` | FUN_01016210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x102428c` | FUN_01024260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1024941` | FUN_01024910 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ecca` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113ecde` | FUN_0113eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x11f68ee` | FUN_011f68a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
