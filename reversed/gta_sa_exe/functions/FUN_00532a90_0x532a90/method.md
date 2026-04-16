# Function: `FUN_00532a90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532a90` |
| **Signature** | `undefined FUN_00532a90(void)` |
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
    BB0["Block 0\n0x532a90\n0x532adb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532a90 | 0x532adb | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x54f1e0, 8) |
| global_write | addr: (register, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000046, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x821b1e, 8) |
| global_write | addr: (unique, 0x10000062, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000066, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00532a90["FUN_00532a90"]
    FUN_0156cfd0_caller["FUN_0156cfd0"]
    FUN_0156cfd0_caller --> FUN_00532a90
    FUN_00542260_caller["FUN_00542260"]
    FUN_00542260_caller --> FUN_00532a90
    FUN_00532540_caller["FUN_00532540"]
    FUN_00532540_caller --> FUN_00532a90
    FUN_0054f1e0_callee["FUN_0054f1e0"]
    FUN_00532a90 -->|"call"| FUN_0054f1e0_callee
    _rand_callee["_rand"]
    FUN_00532a90 -->|"call"| _rand_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156cfd0` | `—` | `0x156cfd0` |
| `FUN_00542260` | `—` | `0x542260` |
| `FUN_00532540` | `—` | `0x532540` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0054f1e0` | `—` | `0x54f1e0` | `0x532a94` | No | No |  |
| `_rand` | `—` | `0x821b1e` | `0x532abf` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156cfd3` | FUN_0156cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x532543` | FUN_00532540 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x542281` | FUN_00542260 | — | UNCONDITIONAL_CALL | Yes | Yes |
