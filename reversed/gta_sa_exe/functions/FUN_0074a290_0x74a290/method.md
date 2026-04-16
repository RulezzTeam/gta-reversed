# Function: `FUN_0074a290`

| Property | Value |
| -------- | ----- |
| **Address** | `0x74a290` |
| **Signature** | `undefined FUN_0074a290(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x74a290\n0x74a2b5"]
    BB1["Block 1\n0x74a2bb\n0x74a300"]
    BB2["Block 2\n0x74a2b7\n0x74a2ba"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x74a290 | 0x74a2b5 | 0 | 2 |
| 1 | 0x74a2bb | 0x74a300 | 1 | 0 |
| 2 | 0x74a2b7 | 0x74a2ba | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 3 |
| `puVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x1000003f, 4) |
| global_write | addr: (unique, 0x10000043, 4) |
| global_write | addr: (unique, 0x10000047, 4) |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x1000004b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004f, 4) |
| global_write | addr: (unique, 0x10000053, 4) |
| global_write | addr: (unique, 0x10000057, 4) |
| global_write | addr: (unique, 0x1000005b, 4) |
| global_write | addr: (unique, 0x1000005f, 4) |
| global_write | addr: (unique, 0x10000063, 4) |
| call_arg | callee: (ram, 0x8086e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0074a290["FUN_0074a290"]
    FUN_005372d0_caller["FUN_005372d0"]
    FUN_005372d0_caller --> FUN_0074a290
    FUN_00722810_caller["FUN_00722810"]
    FUN_00722810_caller --> FUN_0074a290
    FUN_00749f70_caller["FUN_00749f70"]
    FUN_00749f70_caller --> FUN_0074a290
    FUN_0072e620_caller["FUN_0072e620"]
    FUN_0072e620_caller --> FUN_0074a290
    FUN_00724e40_caller["FUN_00724e40"]
    FUN_00724e40_caller --> FUN_0074a290
    FUN_0074b420_caller["FUN_0074b420"]
    FUN_0074b420_caller --> FUN_0074a290
    FUN_0072e3a0_caller["FUN_0072e3a0"]
    FUN_0072e3a0_caller --> FUN_0074a290
    None_callee[""]
    FUN_0074a290 --->|"indirect"| None_callee
    FUN_008086e0_callee["FUN_008086e0"]
    FUN_0074a290 -->|"call"| FUN_008086e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005372d0` | `—` | `0x5372d0` |
| `FUN_00722810` | `—` | `0x722810` |
| `FUN_00749f70` | `—` | `0x749f70` |
| `FUN_0072e620` | `—` | `0x72e620` |
| `FUN_00724e40` | `—` | `0x724e40` |
| `FUN_0074b420` | `—` | `0x74b420` |
| `FUN_0072e3a0` | `—` | `0x72e3a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x74a2a6` | Yes | No |  |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x74a2f5` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5372f9` | FUN_005372d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724f55` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724fab` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725001` | FUN_00724e40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e622` | FUN_0072e620 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74b4cd` | FUN_0074b420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x749f77` | FUN_00749f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e3e5` | FUN_0072e3a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72284b` | FUN_00722810 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_0074a290 | — | READ | Yes | Yes |
