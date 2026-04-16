# Function: `FUN_007ed270`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7ed270` |
| **Signature** | `undefined FUN_007ed270(void)` |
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
    BB0["Block 0\n0x7ed270\n0x7ed2c1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7ed270 | 0x7ed2c1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | uint |
| parameter | param_4 | uint |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7ecb30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007ed270["FUN_007ed270"]
    FUN_007cf490_caller["FUN_007cf490"]
    FUN_007cf490_caller --> FUN_007ed270
    FUN_0074aea0_caller["FUN_0074aea0"]
    FUN_0074aea0_caller --> FUN_007ed270
    FUN_008045e0_caller["FUN_008045e0"]
    FUN_008045e0_caller --> FUN_007ed270
    FUN_007c8840_caller["FUN_007c8840"]
    FUN_007c8840_caller --> FUN_007ed270
    FUN_00808b40_caller["FUN_00808b40"]
    FUN_00808b40_caller --> FUN_007ed270
    FUN_00751e30_caller["FUN_00751e30"]
    FUN_00751e30_caller --> FUN_007ed270
    FUN_0080a4a0_caller["FUN_0080a4a0"]
    FUN_0080a4a0_caller --> FUN_007ed270
    FUN_007637f0_caller["FUN_007637f0"]
    FUN_007637f0_caller --> FUN_007ed270
    FUN_0074e4b0_caller["FUN_0074e4b0"]
    FUN_0074e4b0_caller --> FUN_007ed270
    FUN_00763f20_caller["FUN_00763f20"]
    FUN_00763f20_caller --> FUN_007ed270
    FUN_0074e050_caller["FUN_0074e050"]
    FUN_0074e050_caller --> FUN_007ed270
    FUN_007cbb70_caller["FUN_007cbb70"]
    FUN_007cbb70_caller --> FUN_007ed270
    FUN_007ecb30_callee["FUN_007ecb30"]
    FUN_007ed270 -->|"call"| FUN_007ecb30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007cf490` | `—` | `0x7cf490` |
| `FUN_0074aea0` | `—` | `0x74aea0` |
| `FUN_008045e0` | `—` | `0x8045e0` |
| `FUN_007c8840` | `—` | `0x7c8840` |
| `FUN_00808b40` | `—` | `0x808b40` |
| `FUN_00751e30` | `—` | `0x751e30` |
| `FUN_0080a4a0` | `—` | `0x80a4a0` |
| `FUN_007637f0` | `—` | `0x7637f0` |
| `FUN_0074e4b0` | `—` | `0x74e4b0` |
| `FUN_00763f20` | `—` | `0x763f20` |
| `FUN_0074e050` | `—` | `0x74e050` |
| `FUN_007cbb70` | `—` | `0x7cbb70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007ecb30` | `—` | `0x7ecb30` | `0x7ed2b9` | No | No |  |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7cf4f1` | FUN_007cf490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cf511` | FUN_007cf490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804624` | FUN_008045e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x804644` | FUN_008045e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808b8a` | FUN_00808b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x808bd9` | FUN_00808b40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x80a4e1` | FUN_0080a4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76389e` | FUN_007637f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763fdd` | FUN_00763f20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7c885d` | FUN_007c8840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7cbbc7` | FUN_007cbb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cd508` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74aed4` | FUN_0074aea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751e59` | FUN_00751e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x751e7a` | FUN_00751e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e516` | FUN_0074e4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e53f` | FUN_0074e4b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e093` | FUN_0074e050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74e0b4` | FUN_0074e050 | — | UNCONDITIONAL_CALL | Yes | Yes |
