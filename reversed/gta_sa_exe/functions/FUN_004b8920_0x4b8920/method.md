# Function: `FUN_004b8920`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b8920` |
| **Signature** | `undefined FUN_004b8920(void)` |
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
    BB0["Block 0\n0x4b8920\n0x4b8941"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b8920 | 0x4b8941 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x63cc30, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b8920["FUN_004b8920"]
    FUN_004c2fc0_caller["FUN_004c2fc0"]
    FUN_004c2fc0_caller --> FUN_004b8920
    FUN_004bf9b0_caller["FUN_004bf9b0"]
    FUN_004bf9b0_caller --> FUN_004b8920
    FUN_004bc230_caller["FUN_004bc230"]
    FUN_004bc230_caller --> FUN_004b8920
    FUN_004c2840_caller["FUN_004c2840"]
    FUN_004c2840_caller --> FUN_004b8920
    FUN_004bc710_caller["FUN_004bc710"]
    FUN_004bc710_caller --> FUN_004b8920
    FUN_004bb2e0_caller["FUN_004bb2e0"]
    FUN_004bb2e0_caller --> FUN_004b8920
    FUN_00640f30_caller["FUN_00640f30"]
    FUN_00640f30_caller --> FUN_004b8920
    FUN_004bb800_caller["FUN_004bb800"]
    FUN_004bb800_caller --> FUN_004b8920
    FUN_004c19a0_caller["FUN_004c19a0"]
    FUN_004c19a0_caller --> FUN_004b8920
    FUN_0063cc30_callee["FUN_0063cc30"]
    FUN_004b8920 -->|"call"| FUN_0063cc30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c2fc0` | `—` | `0x4c2fc0` |
| `FUN_004bf9b0` | `—` | `0x4bf9b0` |
| `FUN_004bc230` | `—` | `0x4bc230` |
| `FUN_004c2840` | `—` | `0x4c2840` |
| `FUN_004bc710` | `—` | `0x4bc710` |
| `FUN_004bb2e0` | `—` | `0x4bb2e0` |
| `FUN_00640f30` | `—` | `0x640f30` |
| `FUN_004bb800` | `—` | `0x4bb800` |
| `FUN_004c19a0` | `—` | `0x4c19a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0063cc30` | `—` | `0x63cc30` | `0x4b8933` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c00d9` | FUN_004bf9b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc835` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c2c39` | FUN_004c2840 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3182` | FUN_004c2fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c3356` | FUN_004c2fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bbad2` | FUN_004bb800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc2f7` | FUN_004bc230 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bc9a8` | FUN_004bc710 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1e13` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1f36` | FUN_004c19a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bb5e8` | FUN_004bb2e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x641038` | FUN_00640f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
