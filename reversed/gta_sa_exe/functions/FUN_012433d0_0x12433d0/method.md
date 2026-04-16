# Function: `FUN_012433d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12433d0` |
| **Signature** | `undefined FUN_012433d0(void)` |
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
    BB0["Block 0\n0x12433d0\n0x12433f0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12433d0 | 0x12433f0 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12438a0, 8) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012433d0["FUN_012433d0"]
    FUN_01242df0_caller["FUN_01242df0"]
    FUN_01242df0_caller --> FUN_012433d0
    FUN_01243110_caller["FUN_01243110"]
    FUN_01243110_caller --> FUN_012433d0
    FUN_012438a0_callee["FUN_012438a0"]
    FUN_012433d0 -->|"call"| FUN_012438a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242df0` | `—` | `0x1242df0` |
| `FUN_01243110` | `—` | `0x1243110` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012438a0` | `—` | `0x12438a0` | `0x12433dc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242e40` | FUN_01242df0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243160` | FUN_01243110 | — | UNCONDITIONAL_CALL | Yes | Yes |
