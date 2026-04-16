# Function: `FUN_00690d20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x690d20` |
| **Signature** | `undefined FUN_00690d20(void)` |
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
    BB0["Block 0\n0x690d20\n0x690d70"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x690d20 | 0x690d70 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a3b0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| global_write | addr: (unique, 0x10000037, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00690d20["FUN_00690d20"]
    FUN_006928b0_caller["FUN_006928b0"]
    FUN_006928b0_caller --> FUN_00690d20
    FUN_005e8030_caller["FUN_005e8030"]
    FUN_005e8030_caller --> FUN_00690d20
    FUN_0060cd20_caller["FUN_0060cd20"]
    FUN_0060cd20_caller --> FUN_00690d20
    FUN_0061a3b0_callee["FUN_0061a3b0"]
    FUN_00690d20 -->|"call"| FUN_0061a3b0_callee
    _rand_callee["_rand"]
    FUN_00690d20 -->|"call"| _rand_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_00690d20 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006928b0` | `—` | `0x6928b0` |
| `FUN_005e8030` | `—` | `0x5e8030` |
| `FUN_0060cd20` | `—` | `0x60cd20` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a3b0` | `—` | `0x61a3b0` | `0x690d24` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x690d38` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x690d56` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e84dc` | FUN_005e8030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60ce91` | FUN_0060cd20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6928e2` | FUN_006928b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
