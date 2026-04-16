# Function: `FUN_0050d860`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50d860` |
| **Signature** | `undefined FUN_0050d860(void)` |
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
    BB0["Block 0\n0x50d860\n0x50d925"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50d860 | 0x50d925 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar2` | local | 1 |
| `fVar3` | local | 1 |
| `iVar4` | local | 1 |
| `iVar5` | local | 1 |
| `iVar6` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050d860["FUN_0050d860"]
    FUN_0051b850_caller["FUN_0051b850"]
    FUN_0051b850_caller --> FUN_0050d860
    FUN_00517330_caller["FUN_00517330"]
    FUN_00517330_caller --> FUN_0050d860
    FUN_0051a746_caller["FUN_0051a746"]
    FUN_0051a746_caller --> FUN_0050d860
    FUN_0051b126_caller["FUN_0051b126"]
    FUN_0051b126_caller --> FUN_0050d860
    _rand_callee["_rand"]
    FUN_0050d860 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0050d860 -->|"call"| _rand_callee
    _rand_callee["_rand"]
    FUN_0050d860 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0051b850` | `—` | `0x51b850` |
| `FUN_00517330` | `—` | `0x517330` |
| `FUN_0051a746` | `—` | `0x51a746` |
| `FUN_0051b126` | `—` | `0x51b126` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_rand` | `—` | `0x821b1e` | `0x50d89b` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x50d8b9` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x50d8d7` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x51a884` | FUN_0051a746 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b21b` | FUN_0051b126 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x51b999` | FUN_0051b850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5173eb` | FUN_00517330 | — | UNCONDITIONAL_CALL | Yes | Yes |
