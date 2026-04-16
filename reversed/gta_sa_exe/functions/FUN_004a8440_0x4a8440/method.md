# Function: `FUN_004a8440`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a8440` |
| **Signature** | `undefined FUN_004a8440(void)` |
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
    BB0["Block 0\n0x4a8440\n0x4a844b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a8440 | 0x4a844b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x406a71, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a8440["FUN_004a8440"]
    FUN_004a50e0_caller["FUN_004a50e0"]
    FUN_004a50e0_caller --> FUN_004a8440
    FUN_004a51b0_caller["FUN_004a51b0"]
    FUN_004a51b0_caller --> FUN_004a8440
    FUN_004a5cb0_caller["FUN_004a5cb0"]
    FUN_004a5cb0_caller --> FUN_004a8440
    FUN_004a5010_caller["FUN_004a5010"]
    FUN_004a5010_caller --> FUN_004a8440
    FUN_004a4e90_caller["FUN_004a4e90"]
    FUN_004a4e90_caller --> FUN_004a8440
    FUN_004a6320_caller["FUN_004a6320"]
    FUN_004a6320_caller --> FUN_004a8440
    FUN_004a6440_caller["FUN_004a6440"]
    FUN_004a6440_caller --> FUN_004a8440
    FUN_004a5da0_caller["FUN_004a5da0"]
    FUN_004a5da0_caller --> FUN_004a8440
    FUN_004a6a00_caller["FUN_004a6a00"]
    FUN_004a6a00_caller --> FUN_004a8440
    FUN_00406a71_callee["FUN_00406a71"]
    FUN_004a8440 -->|"call"| FUN_00406a71_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a50e0` | `—` | `0x4a50e0` |
| `FUN_004a51b0` | `—` | `0x4a51b0` |
| `FUN_004a5cb0` | `—` | `0x4a5cb0` |
| `FUN_004a5010` | `—` | `0x4a5010` |
| `FUN_004a4e90` | `—` | `0x4a4e90` |
| `FUN_004a6320` | `—` | `0x4a6320` |
| `FUN_004a6440` | `—` | `0x4a6440` |
| `FUN_004a5da0` | `—` | `0x4a5da0` |
| `FUN_004a6a00` | `—` | `0x4a6a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406a71` | `—` | `0x406a71` | `0x4a844b` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a4ebe` | FUN_004a4e90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a503e` | FUN_004a5010 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a510e` | FUN_004a50e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a51de` | FUN_004a51b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5cde` | FUN_004a5cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a5dce` | FUN_004a5da0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a634e` | FUN_004a6320 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a646e` | FUN_004a6440 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4a6a2e` | FUN_004a6a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
