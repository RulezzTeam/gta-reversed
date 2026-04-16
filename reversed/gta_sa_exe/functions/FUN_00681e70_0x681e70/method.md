# Function: `FUN_00681e70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681e70` |
| **Signature** | `undefined FUN_00681e70(void)` |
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
    BB0["Block 0\n0x681e70\n0x681eef"]
    BB1["Block 1\n0x681ef1\n0x681ef2"]
    BB2["Block 2\n0x681ef7\n0x681f0a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681e70 | 0x681eef | 0 | 2 |
| 1 | 0x681ef1 | 0x681ef2 | 1 | 1 |
| 2 | 0x681ef7 | 0x681f0a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `param_5` | param | 1 |
| `param_6` | param | 1 |
| `param_7` | param | 1 |
| `param_8` | param | 1 |
| `param_9` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_5 | undefined1 |
| parameter | param_4 | undefined4 |
| parameter | param_7 | undefined4 |
| parameter | param_6 | undefined1 |
| parameter | param_3 | undefined1 |
| parameter | param_2 | int |
| parameter | param_9 | undefined4 |
| parameter | param_8 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (unique, 0x1000005f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000007b, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00681e70["FUN_00681e70"]
    FUN_00684190_caller["FUN_00684190"]
    FUN_00684190_caller --> FUN_00681e70
    FUN_00684210_caller["FUN_00684210"]
    FUN_00684210_caller --> FUN_00681e70
    FUN_00684290_caller["FUN_00684290"]
    FUN_00684290_caller --> FUN_00681e70
    FUN_006846f0_caller["FUN_006846f0"]
    FUN_006846f0_caller --> FUN_00681e70
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00681e70 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_00681e70 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00684190` | `—` | `0x684190` |
| `FUN_00684210` | `—` | `0x684210` |
| `FUN_00684290` | `—` | `0x684290` |
| `FUN_006846f0` | `—` | `0x6846f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x681e8f` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x681ef2` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6842ca` | FUN_00684290 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68472a` | FUN_006846f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6841c6` | FUN_00684190 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x684246` | FUN_00684210 | — | UNCONDITIONAL_CALL | Yes | Yes |
