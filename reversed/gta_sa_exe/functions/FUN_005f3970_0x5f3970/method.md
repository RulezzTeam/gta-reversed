# Function: `FUN_005f3970`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f3970` |
| **Signature** | `undefined FUN_005f3970(void)` |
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
    BB0["Block 0\n0x5f3970\n0x5f3976"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f3970 | 0x5f3976 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4096f8, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f3970["FUN_005f3970"]
    FUN_004096f8_callee["FUN_004096f8"]
    FUN_005f3970 -->|"call"| FUN_004096f8_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004096f8` | `—` | `0x4096f8` | `0x5f3976` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x668f63` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6695c3` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x65ad6a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
