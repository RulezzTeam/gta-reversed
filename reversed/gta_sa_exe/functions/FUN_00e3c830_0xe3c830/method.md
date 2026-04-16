# Function: `FUN_00e3c830`

| Property | Value |
| -------- | ----- |
| **Address** | `0xe3c830` |
| **Signature** | `undefined FUN_00e3c830(void)` |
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
    BB0["Block 0\n0xe3c830\n0xe3c84e"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xe3c830 | 0xe3c84e | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe3c910, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00e3c830["FUN_00e3c830"]
    FUN_00e3bdb0_caller["FUN_00e3bdb0"]
    FUN_00e3bdb0_caller --> FUN_00e3c830
    FUN_00e3be40_caller["FUN_00e3be40"]
    FUN_00e3be40_caller --> FUN_00e3c830
    FUN_00e3bc00_caller["FUN_00e3bc00"]
    FUN_00e3bc00_caller --> FUN_00e3c830
    FUN_00e3bac0_caller["FUN_00e3bac0"]
    FUN_00e3bac0_caller --> FUN_00e3c830
    FUN_00e3bb70_caller["FUN_00e3bb70"]
    FUN_00e3bb70_caller --> FUN_00e3c830
    FUN_00e3bed0_caller["FUN_00e3bed0"]
    FUN_00e3bed0_caller --> FUN_00e3c830
    FUN_00e3c380_caller["FUN_00e3c380"]
    FUN_00e3c380_caller --> FUN_00e3c830
    FUN_00e3cbb0_caller["FUN_00e3cbb0"]
    FUN_00e3cbb0_caller --> FUN_00e3c830
    FUN_00e3c0e0_caller["FUN_00e3c0e0"]
    FUN_00e3c0e0_caller --> FUN_00e3c830
    FUN_00e3c910_callee["FUN_00e3c910"]
    FUN_00e3c830 -->|"call"| FUN_00e3c910_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00e3bdb0` | `—` | `0xe3bdb0` |
| `FUN_00e3be40` | `—` | `0xe3be40` |
| `FUN_00e3bc00` | `—` | `0xe3bc00` |
| `FUN_00e3bac0` | `—` | `0xe3bac0` |
| `FUN_00e3bb70` | `—` | `0xe3bb70` |
| `FUN_00e3bed0` | `—` | `0xe3bed0` |
| `FUN_00e3c380` | `—` | `0xe3c380` |
| `FUN_00e3cbb0` | `—` | `0xe3cbb0` |
| `FUN_00e3c0e0` | `—` | `0xe3c0e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e3c910` | `—` | `0xe3c910` | `0xe3c83a` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xe3bb10` | FUN_00e3bac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3be00` | FUN_00e3bdb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bbc0` | FUN_00e3bb70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bc50` | FUN_00e3bc00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3be90` | FUN_00e3be40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3bf20` | FUN_00e3bed0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c130` | FUN_00e3c0e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3c3d0` | FUN_00e3c380 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0xe3cc00` | FUN_00e3cbb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
