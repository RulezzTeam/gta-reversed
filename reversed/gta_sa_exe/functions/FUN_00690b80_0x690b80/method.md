# Function: `FUN_00690b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x690b80` |
| **Signature** | `undefined FUN_00690b80(void)` |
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
    BB0["Block 0\n0x690b80\n0x690b91"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x690b80 | 0x690b91 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4037a8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00690b80["FUN_00690b80"]
    FUN_004bcc30_caller["FUN_004bcc30"]
    FUN_004bcc30_caller --> FUN_00690b80
    FUN_004c0bd0_caller["FUN_004c0bd0"]
    FUN_004c0bd0_caller --> FUN_00690b80
    FUN_00629080_caller["FUN_00629080"]
    FUN_00629080_caller --> FUN_00690b80
    FUN_00626ac0_caller["FUN_00626ac0"]
    FUN_00626ac0_caller --> FUN_00690b80
    FUN_004bd6a0_caller["FUN_004bd6a0"]
    FUN_004bd6a0_caller --> FUN_00690b80
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00690b80 -->|"call"| FUN_0061a390_callee
    FUN_004037a8_callee["FUN_004037a8"]
    FUN_00690b80 -->|"call"| FUN_004037a8_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bcc30` | `—` | `0x4bcc30` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_00629080` | `—` | `0x629080` |
| `FUN_00626ac0` | `—` | `0x626ac0` |
| `FUN_004bd6a0` | `—` | `0x4bd6a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x690b83` | No | No |  |
| `FUN_004037a8` | `—` | `0x4037a8` | `0x690b91` | No | No |  |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bda9c` | FUN_004bd6a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bce87` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd332` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4bd550` | FUN_004bcc30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c0f14` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c1063` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c142d` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62913d` | FUN_00629080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626b9d` | FUN_00626ac0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x663b30` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4900e0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
