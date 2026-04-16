# Function: `FUN_0072cae0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72cae0` |
| **Signature** | `undefined FUN_0072cae0(void)` |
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
    BB0["Block 0\n0x72cae0\n0x72caf4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72cae0 | 0x72caf4 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401512, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0072cae0["FUN_0072cae0"]
    FUN_00554c60_caller["FUN_00554c60"]
    FUN_00554c60_caller --> FUN_0072cae0
    FUN_00555960_caller["FUN_00555960"]
    FUN_00555960_caller --> FUN_0072cae0
    FUN_006e6d10_caller["FUN_006e6d10"]
    FUN_006e6d10_caller --> FUN_0072cae0
    FUN_00554fe0_caller["FUN_00554fe0"]
    FUN_00554fe0_caller --> FUN_0072cae0
    FUN_00401512_callee["FUN_00401512"]
    FUN_0072cae0 -->|"call"| FUN_00401512_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00554c60` | `—` | `0x554c60` |
| `FUN_00555960` | `—` | `0x555960` |
| `FUN_006e6d10` | `—` | `0x6e6d10` |
| `FUN_00554fe0` | `—` | `0x554fe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00401512` | `—` | `0x401512` | `0x72caf4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x554e8f` | FUN_00554c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555c9b` | FUN_00555960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55555e` | FUN_00554fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555664` | FUN_00554fe0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6e8c` | FUN_006e6d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
