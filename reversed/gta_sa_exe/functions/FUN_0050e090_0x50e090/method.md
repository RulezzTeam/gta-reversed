# Function: `FUN_0050e090`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50e090` |
| **Signature** | `undefined FUN_0050e090(void)` |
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
    BB0["Block 0\n0x50e090\n0x50e14f"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50e090 | 0x50e14f | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050e090["FUN_0050e090"]
    FUN_0051a746_caller["FUN_0051a746"]
    FUN_0051a746_caller --> FUN_0050e090
    _rand_callee["_rand"]
    FUN_0050e090 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0050e090 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0050e090 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0050e090 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0050e090 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0051a746` | `—` | `0x51a746` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x50e094` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x50e0b9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x50e0de` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x50e103` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x50e128` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a87a` | FUN_0051a746 | — | UNCONDITIONAL_CALL | Yes | Yes |
