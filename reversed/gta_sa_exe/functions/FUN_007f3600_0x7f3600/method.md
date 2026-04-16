# Function: `FUN_007f3600`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f3600` |
| **Signature** | `undefined FUN_007f3600(void)` |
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
    BB0["Block 0\n0x7f3600\n0x7f3625"]
    BB1["Block 1\n0x7f3629\n0x7f3697"]
    BB2["Block 2\n0x7f3627\n0x7f3628"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f3600 | 0x7f3625 | 0 | 2 |
| 1 | 0x7f3629 | 0x7f3697 | 1 | 0 |
| 2 | 0x7f3627 | 0x7f3628 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `puVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000003b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000047, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6c00, 4) |
| global_write | addr: (unique, 0x10000057, 4) |
| global_write | addr: (unique, 0x1000005b, 4) |
| call_arg | callee: (ram, 0x8086e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007f3600["FUN_007f3600"]
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_007f3600
    FUN_00731070_caller["FUN_00731070"]
    FUN_00731070_caller --> FUN_007f3600
    FUN_005b3860_caller["FUN_005b3860"]
    FUN_005b3860_caller --> FUN_007f3600
    FUN_00731990_caller["FUN_00731990"]
    FUN_00731990_caller --> FUN_007f3600
    FUN_00730fc0_caller["FUN_00730fc0"]
    FUN_00730fc0_caller --> FUN_007f3600
    None_callee[""]
    FUN_007f3600 --->|"indirect"| None_callee
    FUN_008086e0_callee["FUN_008086e0"]
    FUN_007f3600 -->|"call"| FUN_008086e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9030` | `—` | `0x5b9030` |
| `FUN_00731070` | `—` | `0x731070` |
| `FUN_005b3860` | `—` | `0x5b3860` |
| `FUN_00731990` | `—` | `0x731990` |
| `FUN_00730fc0` | `—` | `0x730fc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f3616` | Yes | No |  |
| `FUN_008086e0` | `—` | `0x8086e0` | `0x7f368c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7310be` | FUN_00731070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731004` | FUN_00730fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9044` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7319a6` | FUN_00731990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7319b7` | FUN_00731990 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b38a8` | FUN_005b3860 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3f81` | — | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc97b24` | — | FUN_007f3600 | — | READ | Yes | Yes |
