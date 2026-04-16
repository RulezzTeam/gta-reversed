# Function: `FUN_00823cae`

| Property | Value |
| -------- | ----- |
| **Address** | `0x823cae` |
| **Signature** | `undefined FUN_00823cae(void)` |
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
    BB0["Block 0\n0x823cae\n0x823cbe"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x823cae | 0x823cbe | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x823bdb, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00823cae["FUN_00823cae"]
    entry_caller["entry"]
    entry_caller --> FUN_00823cae
    FUN_005cd6b0_caller["FUN_005cd6b0"]
    FUN_005cd6b0_caller --> FUN_00823cae
    FUN_00823bdb_callee["FUN_00823bdb"]
    FUN_00823cae -->|"call"| FUN_00823bdb_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `entry` | `—` | `0x824570` |
| `FUN_005cd6b0` | `—` | `0x5cd6b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00823bdb` | `—` | `0x823bdb` | `0x823cb6` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8246fc` | entry | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5cd6c6` | FUN_005cd6b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
