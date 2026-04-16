# Function: `FUN_0043e0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x43e0c0` |
| **Signature** | `undefined FUN_0043e0c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x43e0c0\n0x43e0c7"]
    BB1["Block 1\n0x43e0ce\n0x43e0d5"]
    BB2["Block 2\n0x43e0c9\n0x43e0c9"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x43e0c0 | 0x43e0c7 | 0 | 2 |
| 1 | 0x43e0ce | 0x43e0d5 | 1 | 0 |
| 2 | 0x43e0c9 | 0x43e0c9 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x59b020, 8) |
| return | ['(const, 0x0, 8)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0043e0c0["FUN_0043e0c0"]
    FUN_00517500_caller["FUN_00517500"]
    FUN_00517500_caller --> FUN_0043e0c0
    FUN_004c0bd0_caller["FUN_004c0bd0"]
    FUN_004c0bd0_caller --> FUN_0043e0c0
    FUN_005e2530_caller["FUN_005e2530"]
    FUN_005e2530_caller --> FUN_0043e0c0
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_0043e0c0
    FUN_00521500_caller["FUN_00521500"]
    FUN_00521500_caller --> FUN_0043e0c0
    FUN_00442480_caller["FUN_00442480"]
    FUN_00442480_caller --> FUN_0043e0c0
    FUN_0059b020_callee["FUN_0059b020"]
    FUN_0043e0c0 -->|"call"| FUN_0059b020_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00517500` | `—` | `0x517500` |
| `FUN_004c0bd0` | `—` | `0x4c0bd0` |
| `FUN_005e2530` | `—` | `0x5e2530` |
| `FUN_00614720` | `—` | `0x614720` |
| `FUN_00521500` | `—` | `0x521500` |
| `FUN_00442480` | `—` | `0x442480` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059b020` | `—` | `0x59b020` | `0x43e0c9` | No | No |  |

## Reference Graph

**Incoming:** 16 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5226ae` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522c43` | FUN_00521500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x517713` | FUN_00517500 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c114e` | FUN_004c0bd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5e2666` | FUN_005e2530 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6155c1` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x615601` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64df3f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4546e1` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484556` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x484f60` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cbbf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47ccb8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x47cd4b` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x482301` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4426a0` | FUN_00442480 | — | UNCONDITIONAL_CALL | Yes | Yes |
