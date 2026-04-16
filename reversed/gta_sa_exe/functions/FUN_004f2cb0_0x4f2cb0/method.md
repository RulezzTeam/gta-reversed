# Function: `FUN_004f2cb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f2cb0` |
| **Signature** | `undefined FUN_004f2cb0(void)` |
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
    BB0["Block 0\n0x4f2cb0\n0x4f2cb2"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f2cb0 | 0x4f2cb2 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40a47d, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f2cb0["FUN_004f2cb0"]
    FUN_004dd4a0_caller["FUN_004dd4a0"]
    FUN_004dd4a0_caller --> FUN_004f2cb0
    FUN_004e2a90_caller["FUN_004e2a90"]
    FUN_004e2a90_caller --> FUN_004f2cb0
    FUN_004fa630_caller["FUN_004fa630"]
    FUN_004fa630_caller --> FUN_004f2cb0
    FUN_005052f0_caller["FUN_005052f0"]
    FUN_005052f0_caller --> FUN_004f2cb0
    FUN_004f8367_caller["FUN_004f8367"]
    FUN_004f8367_caller --> FUN_004f2cb0
    FUN_0040a47d_callee["FUN_0040a47d"]
    FUN_004f2cb0 -->|"call"| FUN_0040a47d_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004dd4a0` | `—` | `0x4dd4a0` |
| `FUN_004e2a90` | `—` | `0x4e2a90` |
| `FUN_004fa630` | `—` | `0x4fa630` |
| `FUN_005052f0` | `—` | `0x5052f0` |
| `FUN_004f8367` | `—` | `0x4f8367` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040a47d` | `—` | `0x40a47d` | `0x4f2cb2` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f8490` | FUN_004f8367 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fa79c` | FUN_004fa630 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de40a` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4de476` | FUN_004dd4a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e2b35` | FUN_004e2a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x505758` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5058cf` | FUN_005052f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
