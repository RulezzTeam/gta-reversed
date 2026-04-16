# Function: `FUN_006d0e60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d0e60` |
| **Signature** | `undefined FUN_006d0e60(void)` |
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
    BB0["Block 0\n0x6d0e60\n0x6d0e89"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d0e60 | 0x6d0e89 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x5d5db0, 8) |
| call_arg | callee: (ram, 0x534310, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d0e60["FUN_006d0e60"]
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006d0e60 -->|"call"| FUN_00821b40_callee
    FUN_005d5db0_callee["FUN_005d5db0"]
    FUN_006d0e60 -->|"call"| FUN_005d5db0_callee
    FUN_00534310_callee["FUN_00534310"]
    FUN_006d0e60 -->|"call"| FUN_00534310_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6d0e69` | No | No |  |
| `FUN_005d5db0` | `—` | `0x5d5db0` | `0x6d0e7e` | No | No |  |
| `FUN_00534310` | `—` | `0x534310` | `0x6d0e89` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871ec8` | — | — | DATA | No | Yes |
| `0x6a2c24` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bde5e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f022f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cab80` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f55c0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
