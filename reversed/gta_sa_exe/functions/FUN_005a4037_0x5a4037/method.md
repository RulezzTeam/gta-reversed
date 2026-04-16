# Function: `FUN_005a4037`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a4037` |
| **Signature** | `undefined FUN_005a4037(void)` |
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
    BB0["Block 0\n0x5a4037\n0x5a40d4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a4037 | 0x5a40d4 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_3` | param | 1 |
| `pvStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5a1d10, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x5a0760, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x532ae0, 8) |
| global_write | addr: (unique, 0x10000063, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a4037["FUN_005a4037"]
    FUN_004037b3_caller["FUN_004037b3"]
    FUN_004037b3_caller --> FUN_005a4037
    FUN_005a1d10_callee["FUN_005a1d10"]
    FUN_005a4037 -->|"call"| FUN_005a1d10_callee
    FUN_005a0760_callee["FUN_005a0760"]
    FUN_005a4037 -->|"call"| FUN_005a0760_callee
    FUN_00532ae0_callee["FUN_00532ae0"]
    FUN_005a4037 -->|"call"| FUN_00532ae0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004037b3` | `—` | `0x4037b3` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a1d10` | `—` | `0x5a1d10` | `0x5a404d` | No | No |  |
| `FUN_005a0760` | `—` | `0x5a0760` | `0x5a409f` | No | No |  |
| `FUN_00532ae0` | `—` | `0x532ae0` | `0x5a40b7` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4037c6` | FUN_004037b3 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffdff000` | — | FUN_005a4037 | — | READ | Yes | Yes |
