# Function: `FUN_0056e400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56e400` |
| **Signature** | `undefined FUN_0056e400(void)` |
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
    BB0["Block 0\n0x56e400\n0x56e448"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56e400 | 0x56e448 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `puVar1` | local | 1 |
| `uStack_4` | local | 2 |
| `uStack_8` | local | 2 |
| `uStack_c` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | undefined4 |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e250, 8) |
| call_arg | callee: (ram, 0x43f150, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056e400["FUN_0056e400"]
    FUN_00587143_caller["FUN_00587143"]
    FUN_00587143_caller --> FUN_0056e400
    FUN_00586d60_caller["FUN_00586d60"]
    FUN_00586d60_caller --> FUN_0056e400
    FUN_00585b20_caller["FUN_00585b20"]
    FUN_00585b20_caller --> FUN_0056e400
    FUN_00586b00_caller["FUN_00586b00"]
    FUN_00586b00_caller --> FUN_0056e400
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> FUN_0056e400
    FUN_0056e250_callee["FUN_0056e250"]
    FUN_0056e400 -->|"call"| FUN_0056e250_callee
    thunk_FUN_01566880_callee["thunk_FUN_01566880"]
    FUN_0056e400 -->|"call"| thunk_FUN_01566880_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00587143` | `—` | `0x587143` |
| `FUN_00586d60` | `—` | `0x586d60` |
| `FUN_00585b20` | `—` | `0x585b20` |
| `FUN_00586b00` | `—` | `0x586b00` |
| `FUN_00588050` | `—` | `0x588050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e250` | `—` | `0x56e250` | `0x56e408` | No | No |  |
| `thunk_FUN_01566880` | `—` | `0x43f150` | `0x56e426` | No | Yes | FUN_01566880 |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x585b48` | FUN_00585b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x58844e` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x588584` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586f62` | FUN_00586d60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587318` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587b11` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586cc6` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586cd4` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586d0d` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x586a12` | FUN_00586b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
