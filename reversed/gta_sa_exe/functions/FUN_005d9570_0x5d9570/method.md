# Function: `FUN_005d9570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d9570` |
| **Signature** | `undefined FUN_005d9570(void)` |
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
    BB0["Block 0\n0x5d9570\n0x5d957c"]
    BB1["Block 1\n0x5d957e\n0x5d958d"]
    BB2["Block 2\n0x5d9591\n0x5d95aa"]
    BB3["Block 3\n0x5d95ad\n0x5d95ae"]
    BB4["Block 4\n0x5d958f\n0x5d9590"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d9570 | 0x5d957c | 0 | 2 |
| 1 | 0x5d957e | 0x5d958d | 1 | 2 |
| 2 | 0x5d9591 | 0x5d95aa | 1 | 1 |
| 3 | 0x5d95ad | 0x5d95ae | 2 | 0 |
| 4 | 0x5d958f | 0x5d9590 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d9110, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (register, 0x0, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005d9570["FUN_005d9570"]
    FUN_005d7120_caller["FUN_005d7120"]
    FUN_005d7120_caller --> FUN_005d9570
    FUN_005d7db0_caller["FUN_005d7db0"]
    FUN_005d7db0_caller --> FUN_005d9570
    FUN_005d9110_callee["FUN_005d9110"]
    FUN_005d9570 -->|"call"| FUN_005d9110_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d7120` | `—` | `0x5d7120` |
| `FUN_005d7db0` | `—` | `0x5d7db0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d9110` | `—` | `0x5d9110` | `0x5d9584` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7142` | FUN_005d7120 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d7dd2` | FUN_005d7db0 | — | UNCONDITIONAL_CALL | Yes | Yes |
