# Function: `FUN_0065fed0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65fed0` |
| **Signature** | `undefined FUN_0065fed0(void)` |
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
    BB0["Block 0\n0x65fed0\n0x65ff2e"]
    BB1["Block 1\n0x65ff30\n0x65ff31"]
    BB2["Block 2\n0x65ff36\n0x65ff48"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65fed0 | 0x65ff2e | 0 | 2 |
| 1 | 0x65ff30 | 0x65ff31 | 1 | 1 |
| 2 | 0x65ff36 | 0x65ff48 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `param_4` | param | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | int |
| parameter | param_4 | undefined4 |
| parameter | param_3 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000005f, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000006b, 4) |
| call_arg | callee: (ram, 0x571b70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0065fed0["FUN_0065fed0"]
    FUN_005fa020_caller["FUN_005fa020"]
    FUN_005fa020_caller --> FUN_0065fed0
    FUN_006620d0_caller["FUN_006620d0"]
    FUN_006620d0_caller --> FUN_0065fed0
    FUN_005f9d50_caller["FUN_005f9d50"]
    FUN_005f9d50_caller --> FUN_0065fed0
    FUN_004b99f0_caller["FUN_004b99f0"]
    FUN_004b99f0_caller --> FUN_0065fed0
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_0065fed0 -->|"call"| FUN_0061a3b0_callee
    FUN_00571b70_callee["FUN_00571b70"]
    FUN_0065fed0 -->|"call"| FUN_00571b70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fa020` | `—` | `0x5fa020` |
| `FUN_006620d0` | `—` | `0x6620d0` |
| `FUN_005f9d50` | `—` | `0x5f9d50` |
| `FUN_004b99f0` | `—` | `0x4b99f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x65feee` | No | No |  |
| `FUN_00571b70` | `—` | `0x571b70` | `0x65ff31` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4b9a4f` | FUN_004b99f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5fa0ab` | FUN_005fa020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9f29` | FUN_005f9d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f9f85` | FUN_005f9d50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x662115` | FUN_006620d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66398c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6639c7` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
