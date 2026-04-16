# Function: `FUN_0054f3b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54f3b0` |
| **Signature** | `undefined FUN_0054f3b0(void)` |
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
    BB0["Block 0\n0x54f3b0\n0x54f434"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54f3b0 | 0x54f434 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar4` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x66, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0054f3b0["FUN_0054f3b0"]
    FUN_0054f4c0_caller["FUN_0054f4c0"]
    FUN_0054f4c0_caller --> FUN_0054f3b0
    FUN_0054f560_caller["FUN_0054f560"]
    FUN_0054f560_caller --> FUN_0054f3b0
    FUN_0054f5d0_caller["FUN_0054f5d0"]
    FUN_0054f5d0_caller --> FUN_0054f3b0
    FUN_0054f490_caller["FUN_0054f490"]
    FUN_0054f490_caller --> FUN_0054f3b0
    None_callee[""]
    FUN_0054f3b0 -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0054f4c0` | `—` | `0x54f4c0` |
| `FUN_0054f560` | `—` | `0x54f560` |
| `FUN_0054f5d0` | `—` | `0x54f5d0` |
| `FUN_0054f490` | `—` | `0x54f490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x66, 4)` | `—` | `(const, 0x66, 4)` | `0x54f3d8` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x54f4a0` | FUN_0054f490 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54f548` | FUN_0054f4c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54f5b6` | FUN_0054f560 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54f5e0` | FUN_0054f5d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
