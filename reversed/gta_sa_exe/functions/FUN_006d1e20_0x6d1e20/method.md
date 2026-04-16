# Function: `FUN_006d1e20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d1e20` |
| **Signature** | `undefined FUN_006d1e20(void)` |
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
    BB0["Block 0\n0x6d1e20\n0x6d1e24"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d1e20 | 0x6d1e24 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401a4d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006d1e20["FUN_006d1e20"]
    FUN_0064ef00_caller["FUN_0064ef00"]
    FUN_0064ef00_caller --> FUN_006d1e20
    FUN_0062b490_caller["FUN_0062b490"]
    FUN_0062b490_caller --> FUN_006d1e20
    FUN_0064ee50_caller["FUN_0064ee50"]
    FUN_0064ee50_caller --> FUN_006d1e20
    FUN_0050c360_caller["FUN_0050c360"]
    FUN_0050c360_caller --> FUN_006d1e20
    FUN_00626260_caller["FUN_00626260"]
    FUN_00626260_caller --> FUN_006d1e20
    FUN_00401a4d_callee["FUN_00401a4d"]
    FUN_006d1e20 -->|"call"| FUN_00401a4d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0064ef00` | `—` | `0x64ef00` |
| `FUN_0062b490` | `—` | `0x62b490` |
| `FUN_0064ee50` | `—` | `0x64ee50` |
| `FUN_0050c360` | `—` | `0x50c360` |
| `FUN_00626260` | `—` | `0x626260` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401a4d` | `—` | `0x401a4d` | `0x6d1e24` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x50c5b6` | FUN_0050c360 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62b698` | FUN_0062b490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ee59` | FUN_0064ee50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64ef3d` | FUN_0064ef00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626590` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x62681a` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x626962` | FUN_00626260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69031c` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6903b0` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
