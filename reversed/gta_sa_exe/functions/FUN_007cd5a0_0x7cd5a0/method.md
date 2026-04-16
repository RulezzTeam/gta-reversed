# Function: `FUN_007cd5a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cd5a0` |
| **Signature** | `undefined FUN_007cd5a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7cd5a0\n0x7cd5de"]
    BB1["Block 1\n0x7cd5e0\n0x7cd611"]
    BB2["Block 2\n0x7cd613\n0x7cd628"]
    BB3["Block 3\n0x7cd62a\n0x7cd641"]
    BB4["Block 4\n0x7cd643\n0x7cd65c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cd5a0 | 0x7cd5de | 0 | 2 |
| 1 | 0x7cd5e0 | 0x7cd611 | 2 | 2 |
| 2 | 0x7cd613 | 0x7cd628 | 2 | 2 |
| 3 | 0x7cd62a | 0x7cd641 | 2 | 2 |
| 4 | 0x7cd643 | 0x7cd65c | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 6 |
| `iVar3` | local | 4 |
| `iVar4` | local | 6 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cd5a0["FUN_007cd5a0"]
    FUN_007cc3b0_caller["FUN_007cc3b0"]
    FUN_007cc3b0_caller --> FUN_007cd5a0
    FUN_007cd8d0_caller["FUN_007cd8d0"]
    FUN_007cd8d0_caller --> FUN_007cd5a0
    FUN_004c5140_caller["FUN_004c5140"]
    FUN_004c5140_caller --> FUN_007cd5a0
    None_callee[""]
    FUN_007cd5a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cc3b0` | `—` | `0x7cc3b0` |
| `FUN_007cd8d0` | `—` | `0x7cd8d0` |
| `FUN_004c5140` | `—` | `0x4c5140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cd605` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c51a9` | FUN_004c5140 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cc3ef` | FUN_007cc3b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd99d` | FUN_007cd8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cd9b8` | FUN_007cd8d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbd0a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
