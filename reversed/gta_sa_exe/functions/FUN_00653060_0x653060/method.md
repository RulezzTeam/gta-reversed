# Function: `FUN_00653060`

| Property | Value |
| -------- | ----- |
| **Address** | `0x653060` |
| **Signature** | `undefined FUN_00653060(void)` |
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
    BB0["Block 0\n0x653060\n0x653079"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x653060 | 0x653079 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a390, 8) |
| global_write | addr: (unique, 0x10000019, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00653060["FUN_00653060"]
    FUN_0067d980_caller["FUN_0067d980"]
    FUN_0067d980_caller --> FUN_00653060
    FUN_004bf2b0_caller["FUN_004bf2b0"]
    FUN_004bf2b0_caller --> FUN_00653060
    FUN_0061a390_callee["FUN_0061a390"]
    FUN_00653060 -->|"call"| FUN_0061a390_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067d980` | `—` | `0x67d980` |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a390` | `—` | `0x61a390` | `0x653063` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bf46a` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x67db96` | FUN_0067d980 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x695ebe` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
