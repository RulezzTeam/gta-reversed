# Function: `FUN_004a8eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a8eb0` |
| **Signature** | `undefined FUN_004a8eb0(void)` |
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
    BB0["Block 0\n0x4a8eb0\n0x4a8eba"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a8eb0 | 0x4a8eba | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a8eb0["FUN_004a8eb0"]
    FUN_005910b0_caller["FUN_005910b0"]
    FUN_005910b0_caller --> FUN_004a8eb0
    FUN_004a9ae0_caller["FUN_004a9ae0"]
    FUN_004a9ae0_caller --> FUN_004a8eb0
    FUN_006e3fd0_caller["FUN_006e3fd0"]
    FUN_006e3fd0_caller --> FUN_004a8eb0
    FUN_00617430_caller["FUN_00617430"]
    FUN_00617430_caller --> FUN_004a8eb0
    FUN_005a3ee0_caller["FUN_005a3ee0"]
    FUN_005a3ee0_caller --> FUN_004a8eb0
    FUN_004a9a10_caller["FUN_004a9a10"]
    FUN_004a9a10_caller --> FUN_004a8eb0
    FUN_00617420_caller["FUN_00617420"]
    FUN_00617420_caller --> FUN_004a8eb0
    FUN_005911a0_caller["FUN_005911a0"]
    FUN_005911a0_caller --> FUN_004a8eb0
    FUN_006177b0_caller["FUN_006177b0"]
    FUN_006177b0_caller --> FUN_004a8eb0
    FUN_00598010_caller["FUN_00598010"]
    FUN_00598010_caller --> FUN_004a8eb0
    FUN_006180d0_caller["FUN_006180d0"]
    FUN_006180d0_caller --> FUN_004a8eb0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005910b0` | `—` | `0x5910b0` |
| `FUN_004a9ae0` | `—` | `0x4a9ae0` |
| `FUN_006e3fd0` | `—` | `0x6e3fd0` |
| `FUN_00617430` | `—` | `0x617430` |
| `FUN_005a3ee0` | `—` | `0x5a3ee0` |
| `FUN_004a9a10` | `—` | `0x4a9a10` |
| `FUN_00617420` | `—` | `0x617420` |
| `FUN_005911a0` | `—` | `0x5911a0` |
| `FUN_006177b0` | `—` | `0x6177b0` |
| `FUN_00598010` | `—` | `0x598010` |
| `FUN_006180d0` | `—` | `0x6180d0` |

## Reference Graph

**Incoming:** 19 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a9a33` | FUN_004a9a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9a42` | FUN_004a9a10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598035` | FUN_00598010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x598040` | FUN_00598010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x59804b` | FUN_00598010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5911ab` | FUN_005911a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5911c3` | FUN_005911a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5911d1` | FUN_005911a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61743d` | FUN_00617430 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618126` | FUN_006180d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3f0c` | FUN_005a3ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x617426` | FUN_00617420 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x618134` | FUN_006180d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e402f` | FUN_006e3fd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9b15` | FUN_004a9ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a9b2a` | FUN_004a9ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5910c3` | FUN_005910b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6177fd` | FUN_006177b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5910d3` | FUN_005910b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
