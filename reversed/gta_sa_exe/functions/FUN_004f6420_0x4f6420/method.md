# Function: `FUN_004f6420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f6420` |
| **Signature** | `undefined FUN_004f6420(void)` |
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
    BB0["Block 0\n0x4f6420\n0x4f6422"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f6420 | 0x4f6422 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40727c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f6420["FUN_004f6420"]
    FUN_004fca10_caller["FUN_004fca10"]
    FUN_004fca10_caller --> FUN_004f6420
    FUN_004fbb10_caller["FUN_004fbb10"]
    FUN_004fbb10_caller --> FUN_004f6420
    FUN_006a07a0_caller["FUN_006a07a0"]
    FUN_006a07a0_caller --> FUN_004f6420
    FUN_005f0360_caller["FUN_005f0360"]
    FUN_005f0360_caller --> FUN_004f6420
    FUN_006a7650_caller["FUN_006a7650"]
    FUN_006a7650_caller --> FUN_004f6420
    FUN_006cefb0_caller["FUN_006cefb0"]
    FUN_006cefb0_caller --> FUN_004f6420
    FUN_006ae0d0_caller["FUN_006ae0d0"]
    FUN_006ae0d0_caller --> FUN_004f6420
    FUN_006a9d70_caller["FUN_006a9d70"]
    FUN_006a9d70_caller --> FUN_004f6420
    FUN_006a9680_caller["FUN_006a9680"]
    FUN_006a9680_caller --> FUN_004f6420
    FUN_006dbce0_caller["FUN_006dbce0"]
    FUN_006dbce0_caller --> FUN_004f6420
    FUN_006b1480_caller["FUN_006b1480"]
    FUN_006b1480_caller --> FUN_004f6420
    FUN_006b1600_caller["FUN_006b1600"]
    FUN_006b1600_caller --> FUN_004f6420
    FUN_004fb070_caller["FUN_004fb070"]
    FUN_004fb070_caller --> FUN_004f6420
    FUN_006a6ae0_caller["FUN_006a6ae0"]
    FUN_006a6ae0_caller --> FUN_004f6420
    FUN_0040727c_callee["FUN_0040727c"]
    FUN_004f6420 -->|"call"| FUN_0040727c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004fca10` | `—` | `0x4fca10` |
| `FUN_004fbb10` | `—` | `0x4fbb10` |
| `FUN_006a07a0` | `—` | `0x6a07a0` |
| `FUN_005f0360` | `—` | `0x5f0360` |
| `FUN_006a7650` | `—` | `0x6a7650` |
| `FUN_006cefb0` | `—` | `0x6cefb0` |
| `FUN_006ae0d0` | `—` | `0x6ae0d0` |
| `FUN_006a9d70` | `—` | `0x6a9d70` |
| `FUN_006a9680` | `—` | `0x6a9680` |
| `FUN_006dbce0` | `—` | `0x6dbce0` |
| `FUN_006b1480` | `—` | `0x6b1480` |
| `FUN_006b1600` | `—` | `0x6b1600` |
| `FUN_004fb070` | `—` | `0x4fb070` |
| `FUN_006a6ae0` | `—` | `0x6a6ae0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040727c` | `—` | `0x40727c` | `0x4f6422` | No | No |  |

## Reference Graph

**Incoming:** 30 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5f0bc2` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5f110c` | FUN_005f0360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1594` | FUN_006b1480 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fce74` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fced7` | FUN_004fca10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae472` | FUN_006ae0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ae75b` | FUN_006ae0d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a83da` | FUN_006a7650 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a983e` | FUN_006a9680 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b17ca` | FUN_006b1600 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a9fb4` | FUN_006a9d70 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0aa2` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0b37` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a0ca4` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a13c2` | FUN_006a07a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dcf48` | FUN_006dbce0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cefce` | FUN_006cefb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fb0cd` | FUN_004fb070 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fbd5b` | FUN_004fbb10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x656696` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65689d` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66414b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x66707a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a3342` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6c10` | FUN_006a6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a6cbf` | FUN_006a6ae0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6beba1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c53cb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cffbb` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f91d0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
