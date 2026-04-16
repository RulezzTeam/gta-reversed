# Function: `FUN_0065b930`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65b930` |
| **Signature** | `undefined FUN_0065b930(void)` |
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
    BB0["Block 0\n0x65b930\n0x65b99b"]
    BB1["Block 1\n0x65b99d\n0x65b99e"]
    BB2["Block 2\n0x65b9a3\n0x65b9b4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65b930 | 0x65b99b | 0 | 2 |
| 1 | 0x65b99d | 0x65b99e | 1 | 1 |
| 2 | 0x65b9a3 | 0x65b9b4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined1 |
| parameter | param_5 | undefined4 |
| parameter | param_4 | undefined4 |
| parameter | param_6 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000063, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065b930["FUN_0065b930"]
    FUN_0065ce50_caller["FUN_0065ce50"]
    FUN_0065ce50_caller --> FUN_0065b930
    FUN_004bf9b0_caller["FUN_004bf9b0"]
    FUN_004bf9b0_caller --> FUN_0065b930
    FUN_004c0bd0_caller["FUN_004c0bd0"]
    FUN_004c0bd0_caller --> FUN_0065b930
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> FUN_0065b930
    FUN_004bb2e0_caller["FUN_004bb2e0"]
    FUN_004bb2e0_caller --> FUN_0065b930
    FUN_004c19a0_caller["FUN_004c19a0"]
    FUN_004c19a0_caller --> FUN_0065b930
    FUN_004c35f0_caller["FUN_004c35f0"]
    FUN_004c35f0_caller --> FUN_0065b930
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0065b930 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0065b930 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0065ce50` | `—` | `0x65ce50` |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_004bb2e0` | `—` | `0x4bb2e0` |
| `FUN_004c19a0` | `—` | `0x4c19a0` |
| `FUN_004c35f0` | `—` | `0x4c35f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x65b94d` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x65b99e` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bfdcd` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c131d` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2bee` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2e09` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1d28` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c36ea` | FUN_004c35f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb5a1` | FUN_004bb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ce9f` | FUN_0065ce50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x490be6` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
