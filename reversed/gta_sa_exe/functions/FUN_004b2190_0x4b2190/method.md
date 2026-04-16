# Function: `FUN_004b2190`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b2190` |
| **Signature** | `undefined FUN_004b2190(void)` |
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
    BB0["Block 0\n0x4b2190\n0x4b21ca"]
    BB1["Block 1\n0x4b21cc\n0x4b21cd"]
    BB2["Block 2\n0x4b21d2\n0x4b21e3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b2190 | 0x4b21ca | 0 | 2 |
| 1 | 0x4b21cc | 0x4b21cd | 1 | 1 |
| 2 | 0x4b21d2 | 0x4b21e3 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `puStack_8` | local | 2 |
| `pvStack_c` | local | 3 |
| `uStack_4` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000003e, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b2190["FUN_004b2190"]
    FUN_00607e30_caller["FUN_00607e30"]
    FUN_00607e30_caller --> FUN_004b2190
    FUN_004b7ba0_caller["FUN_004b7ba0"]
    FUN_004b7ba0_caller --> FUN_004b2190
    FUN_01566d50_caller["FUN_01566d50"]
    FUN_01566d50_caller --> FUN_004b2190
    FUN_004404a0_caller["FUN_004404a0"]
    FUN_004404a0_caller --> FUN_004b2190
    FUN_0043e220_caller["FUN_0043e220"]
    FUN_0043e220_caller --> FUN_004b2190
    FUN_006269e0_caller["FUN_006269e0"]
    FUN_006269e0_caller --> FUN_004b2190
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_004b2190 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00607e30` | `—` | `0x607e30` |
| `FUN_004b7ba0` | `—` | `0x4b7ba0` |
| `FUN_01566d50` | `—` | `0x1566d50` |
| `FUN_004404a0` | `—` | `0x4404a0` |
| `FUN_0043e220` | `—` | `0x43e220` |
| `FUN_006269e0` | `—` | `0x6269e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571b70` | `—` | `0x571b70` | `0x4b21cd` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x43e25a` | FUN_0043e220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x440b0c` | FUN_004404a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1566d58` | FUN_01566d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x608078` | FUN_00607e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b7bda` | FUN_004b7ba0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6269fb` | FUN_006269e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66bd89` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
