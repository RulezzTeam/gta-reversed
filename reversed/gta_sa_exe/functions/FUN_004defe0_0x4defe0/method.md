# Function: `FUN_004defe0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4defe0` |
| **Signature** | `undefined FUN_004defe0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4defe0\n0x4defef"]
    BB1["Block 1\n0x4df028\n0x4df054"]
    BB2["Block 2\n0x4deff1\n0x4deff2"]
    BB3["Block 3\n0x4df056\n0x4df056"]
    BB4["Block 4\n0x4deff4\n0x4df025"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4defe0 | 0x4defef | 0 | 2 |
| 1 | 0x4df028 | 0x4df054 | 1 | 1 |
| 2 | 0x4deff1 | 0x4deff2 | 1 | 2 |
| 3 | 0x4df056 | 0x4df056 | 2 | 0 |
| 4 | 0x4deff4 | 0x4df025 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 * |
| parameter | param_2 | undefined4 * |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x4d9c10, 8) |
| global_write | addr: (stack, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004defe0["FUN_004defe0"]
    FUN_004df210_caller["FUN_004df210"]
    FUN_004df210_caller --> FUN_004defe0
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004defe0 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004defe0 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004defe0 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004defe0 -->|"call"| FUN_004d9c10_callee
    FUN_004d9c10_callee["FUN_004d9c10"]
    FUN_004defe0 -->|"call"| FUN_004d9c10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004df210` | `—` | `0x4df210` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4defe4` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4deff8` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4df017` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4df02c` | No | No |  |
| `FUN_004d9c10` | `—` | `0x4d9c10` | `0x4df048` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4df445` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4df849` | FUN_004df210 | — | UNCONDITIONAL_CALL | Yes | Yes |
