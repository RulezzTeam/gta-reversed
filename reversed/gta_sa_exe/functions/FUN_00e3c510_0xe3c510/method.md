# Function: `FUN_00e3c510`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3c510` |
| **Signature** | `undefined FUN_00e3c510(void)` |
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
    BB0["Block 0\n0xe3c510\n0xe3c52e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3c510 | 0xe3c52e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3c8b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3c510["FUN_00e3c510"]
    FUN_00e3bdb0_caller["FUN_00e3bdb0"]
    FUN_00e3bdb0_caller --> FUN_00e3c510
    FUN_00e3be40_caller["FUN_00e3be40"]
    FUN_00e3be40_caller --> FUN_00e3c510
    FUN_00e3bc00_caller["FUN_00e3bc00"]
    FUN_00e3bc00_caller --> FUN_00e3c510
    FUN_00e3bac0_caller["FUN_00e3bac0"]
    FUN_00e3bac0_caller --> FUN_00e3c510
    FUN_00e3bb70_caller["FUN_00e3bb70"]
    FUN_00e3bb70_caller --> FUN_00e3c510
    FUN_01242df0_caller["FUN_01242df0"]
    FUN_01242df0_caller --> FUN_00e3c510
    FUN_00e3bed0_caller["FUN_00e3bed0"]
    FUN_00e3bed0_caller --> FUN_00e3c510
    FUN_00e3c380_caller["FUN_00e3c380"]
    FUN_00e3c380_caller --> FUN_00e3c510
    FUN_00e3cbb0_caller["FUN_00e3cbb0"]
    FUN_00e3cbb0_caller --> FUN_00e3c510
    FUN_01243110_caller["FUN_01243110"]
    FUN_01243110_caller --> FUN_00e3c510
    FUN_00e3c0e0_caller["FUN_00e3c0e0"]
    FUN_00e3c0e0_caller --> FUN_00e3c510
    FUN_00e3c8b0_callee["FUN_00e3c8b0"]
    FUN_00e3c510 -->|"call"| FUN_00e3c8b0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3bdb0` | `—` | `0xe3bdb0` |
| `FUN_00e3be40` | `—` | `0xe3be40` |
| `FUN_00e3bc00` | `—` | `0xe3bc00` |
| `FUN_00e3bac0` | `—` | `0xe3bac0` |
| `FUN_00e3bb70` | `—` | `0xe3bb70` |
| `FUN_01242df0` | `—` | `0x1242df0` |
| `FUN_00e3bed0` | `—` | `0xe3bed0` |
| `FUN_00e3c380` | `—` | `0xe3c380` |
| `FUN_00e3cbb0` | `—` | `0xe3cbb0` |
| `FUN_01243110` | `—` | `0x1243110` |
| `FUN_00e3c0e0` | `—` | `0xe3c0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c8b0` | `—` | `0xe3c8b0` | `0xe3c51a` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3badf` | FUN_00e3bac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bdcf` | FUN_00e3bdb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bb8f` | FUN_00e3bb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bc1f` | FUN_00e3bc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3be5f` | FUN_00e3be40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3beef` | FUN_00e3bed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c0ff` | FUN_00e3c0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c39f` | FUN_00e3c380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cbcf` | FUN_00e3cbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1242e0f` | FUN_01242df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x124312f` | FUN_01243110 | — | UNCONDITIONAL_CALL | Yes | Yes |
