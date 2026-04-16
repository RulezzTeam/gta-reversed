# Function: `FUN_004dbeb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4dbeb0` |
| **Signature** | `undefined FUN_004dbeb0(void)` |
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
    BB0["Block 0\n0x4dbeb0\n0x4dbeb7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4dbeb0 | 0x4dbeb7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004dbeb0["FUN_004dbeb0"]
    FUN_00507080_caller["FUN_00507080"]
    FUN_00507080_caller --> FUN_004dbeb0
    FUN_00507150_caller["FUN_00507150"]
    FUN_00507150_caller --> FUN_004dbeb0
    FUN_00507e30_caller["FUN_00507e30"]
    FUN_00507e30_caller --> FUN_004dbeb0
    FUN_00507cb0_caller["FUN_00507cb0"]
    FUN_00507cb0_caller --> FUN_004dbeb0
    FUN_00507f40_caller["FUN_00507f40"]
    FUN_00507f40_caller --> FUN_004dbeb0
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004dbeb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507080` | `—` | `0x507080` |
| `FUN_00507150` | `—` | `0x507150` |
| `FUN_00507e30` | `—` | `0x507e30` |
| `FUN_00507cb0` | `—` | `0x507cb0` |
| `FUN_00507f40` | `—` | `0x507f40` |
| `FUN_00507a90` | `—` | `0x507a90` |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507cef` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507b2a` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507b42` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507b74` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50709e` | FUN_00507080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5070d4` | FUN_00507080 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507155` | FUN_00507150 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507ee5` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507efd` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507f2a` | FUN_00507e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507fe3` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507ffb` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508028` | FUN_00507f40 | — | UNCONDITIONAL_CALL | Yes | Yes |
