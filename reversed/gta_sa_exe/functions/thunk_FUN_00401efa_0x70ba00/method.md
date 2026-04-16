# Function: `thunk_FUN_00401efa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70ba00` |
| **Signature** | `undefined thunk_FUN_00401efa(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_00401efa` @ `0x401efa` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x401efa\n0x70ba00"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x401efa | 0x70ba00 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x70ba05, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_00401efa["thunk_FUN_00401efa"]
    FUN_0070c768_caller["FUN_0070c768"]
    FUN_0070c768_caller --> thunk_FUN_00401efa
    FUN_00630600_caller["FUN_00630600"]
    FUN_00630600_caller --> thunk_FUN_00401efa
    FUN_0049dab0_caller["FUN_0049dab0"]
    FUN_0049dab0_caller --> thunk_FUN_00401efa
    FUN_0070bda0_caller["FUN_0070bda0"]
    FUN_0070bda0_caller --> thunk_FUN_00401efa
    FUN_0070c500_caller["FUN_0070c500"]
    FUN_0070c500_caller --> thunk_FUN_00401efa
    FUN_006fc7a0_caller["FUN_006fc7a0"]
    FUN_006fc7a0_caller --> thunk_FUN_00401efa
    FUN_00455e20_caller["FUN_00455e20"]
    FUN_00455e20_caller --> thunk_FUN_00401efa
    FUN_0053af00_caller["FUN_0053af00"]
    FUN_0053af00_caller --> thunk_FUN_00401efa
    FUN_0070c950_caller["FUN_0070c950"]
    FUN_0070c950_caller --> thunk_FUN_00401efa
    FUN_004560e0_caller["FUN_004560e0"]
    FUN_004560e0_caller --> thunk_FUN_00401efa
    FUN_0070ba05_callee["FUN_0070ba05"]
    thunk_FUN_00401efa -->|"call"| FUN_0070ba05_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0070c768` | `—` | `0x70c768` |
| `FUN_00630600` | `—` | `0x630600` |
| `FUN_0049dab0` | `—` | `0x49dab0` |
| `FUN_0070bda0` | `—` | `0x70bda0` |
| `FUN_0070c500` | `—` | `0x70c500` |
| `FUN_006fc7a0` | `—` | `0x6fc7a0` |
| `FUN_00455e20` | `—` | `0x455e20` |
| `FUN_0053af00` | `—` | `0x53af00` |
| `FUN_0070c950` | `—` | `0x70c950` |
| `FUN_004560e0` | `—` | `0x4560e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0070ba05` | `—` | `0x70ba05` | `0x401f0a` | No | No |  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x455f23` | FUN_00455e20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4561e3` | FUN_004560e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x49e010` | FUN_0049dab0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd42c` | FUN_006fc7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fd47c` | FUN_006fc7a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c93e` | FUN_0070c768 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53b683` | FUN_0053af00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x630e63` | FUN_00630600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c33f` | FUN_0070bda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c37b` | FUN_0070bda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70c6e6` | FUN_0070c500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70ca6b` | FUN_0070c950 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x401efa` | FUN_00401efa | thunk_FUN_00401efa | — | UNCONDITIONAL_JUMP | No | Yes |
