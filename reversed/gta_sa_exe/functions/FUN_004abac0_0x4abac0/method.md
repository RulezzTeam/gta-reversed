# Function: `FUN_004abac0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4abac0` |
| **Signature** | `undefined FUN_004abac0(void)` |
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
    BB0["Block 0\n0x4abac0\n0x4abad1"]
    BB1["Block 1\n0x4abad3\n0x4abadc"]
    BB2["Block 2\n0x4abb27\n0x4abb2b"]
    BB3["Block 3\n0x4abade\n0x4abae4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4abac0 | 0x4abad1 | 0 | 2 |
| 1 | 0x4abad3 | 0x4abadc | 1 | 2 |
| 2 | 0x4abb27 | 0x4abb2b | 2 | 0 |
| 3 | 0x4abade | 0x4abae4 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x403c75, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004abac0["FUN_004abac0"]
    FUN_004b5730_caller["FUN_004b5730"]
    FUN_004b5730_caller --> FUN_004abac0
    FUN_004b57a0_caller["FUN_004b57a0"]
    FUN_004b57a0_caller --> FUN_004abac0
    FUN_004b56c0_caller["FUN_004b56c0"]
    FUN_004b56c0_caller --> FUN_004abac0
    None_callee[""]
    FUN_004abac0 --->|"indirect"| None_callee
    FUN_00403c75_callee["FUN_00403c75"]
    FUN_004abac0 -->|"call"| FUN_00403c75_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b5730` | `—` | `0x4b5730` |
| `FUN_004b57a0` | `—` | `0x4b57a0` |
| `FUN_004b56c0` | `—` | `0x4b56c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4abaca` | Yes | No |  |
| `FUN_00403c75` | `—` | `0x403c75` | `0x4abae4` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b56de` | FUN_004b56c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5745` | FUN_004b5730 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5801` | FUN_004b57a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b5883` | FUN_004b57a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
