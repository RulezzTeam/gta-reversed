# Function: `FUN_004d5620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d5620` |
| **Signature** | `undefined FUN_004d5620(void)` |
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
    BB0["Block 0\n0x4d5620\n0x4d569a"]
    BB1["Block 1\n0x4d569c\n0x4d56af"]
    BB2["Block 2\n0x4d56b4\n0x4d56e0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d5620 | 0x4d569a | 0 | 2 |
| 1 | 0x4d569c | 0x4d56af | 1 | 1 |
| 2 | 0x4d56b4 | 0x4d56e0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `piVar3` | local | 1 |
| `piVar4` | local | 3 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 10 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821bb5, 8) |
| call_arg | callee: (ram, 0x7ecef0, 8) |
| call_arg | callee: (ram, 0x4d47f0, 8) |
| call_arg | callee: (ram, 0x7ece20, 8) |
| call_arg | callee: (ram, 0x82119a, 8) |
| global_write | addr: (register, 0x0, 4) |
| call_arg | callee: (ram, 0x821d30, 8) |
| call_arg | callee: (ram, 0x4d3cc0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d5620["FUN_004d5620"]
    FUN_005ba1a0_caller["FUN_005ba1a0"]
    FUN_005ba1a0_caller --> FUN_004d5620
    FUN_00821bb5_callee["FUN_00821bb5"]
    FUN_004d5620 -->|"call"| FUN_00821bb5_callee
    FUN_007ecef0_callee["FUN_007ecef0"]
    FUN_004d5620 -->|"call"| FUN_007ecef0_callee
    FUN_004d47f0_callee["FUN_004d47f0"]
    FUN_004d5620 -->|"call"| FUN_004d47f0_callee
    FUN_007ece20_callee["FUN_007ece20"]
    FUN_004d5620 -->|"call"| FUN_007ece20_callee
    operator_new_callee["operator_new"]
    FUN_004d5620 -->|"call"| operator_new_callee
    _eh_vector_constructor_iterator__callee["`eh_vector_constructor_iterator'"]
    FUN_004d5620 -->|"call"| _eh_vector_constructor_iterator__callee
    FUN_004d3cc0_callee["FUN_004d3cc0"]
    FUN_004d5620 -->|"call"| FUN_004d3cc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005ba1a0` | `—` | `0x5ba1a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821bb5` | `—` | `0x821bb5` | `0x4d564c` | No | No |  |
| `FUN_007ecef0` | `—` | `0x7ecef0` | `0x4d565a` | No | No |  |
| `FUN_004d47f0` | `—` | `0x4d47f0` | `0x4d5667` | No | No |  |
| `FUN_007ece20` | `—` | `0x7ece20` | `0x4d566e` | No | No |  |
| `operator_new` | `—` | `0x82119a` | `0x4d5685` | No | No |  |
| ``eh_vector_constructor_iterator'` | `—` | `0x821d30` | `0x4d56af` | No | No |  |
| `FUN_004d3cc0` | `—` | `0x4d3cc0` | `0x4d56c5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5ba274` | FUN_005ba1a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
