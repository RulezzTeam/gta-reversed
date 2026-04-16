# Function: `FUN_0049ea90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ea90` |
| **Signature** | `undefined FUN_0049ea90(void)` |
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
    BB0["Block 0\n0x49ea90\n0x49ead1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ea90 | 0x49ead1 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a98e0, 8) |
| call_arg | callee: (ram, 0x5c2420, 8) |
| call_arg | callee: (ram, 0x4a93e0, 8) |
| call_arg | callee: (ram, 0x49e660, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0049ea90["FUN_0049ea90"]
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> FUN_0049ea90
    FUN_004a98e0_callee["FUN_004a98e0"]
    FUN_0049ea90 -->|"call"| FUN_004a98e0_callee
    FUN_005c2420_callee["FUN_005c2420"]
    FUN_0049ea90 -->|"call"| FUN_005c2420_callee
    FUN_004a93e0_callee["FUN_004a93e0"]
    FUN_0049ea90 -->|"call"| FUN_004a93e0_callee
    FUN_0049e660_callee["FUN_0049e660"]
    FUN_0049ea90 -->|"call"| FUN_0049e660_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005bf840` | `—` | `0x5bf840` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a98e0` | `—` | `0x4a98e0` | `0x49ea98` | No | No |  |
| `FUN_005c2420` | `—` | `0x5c2420` | `0x49eaa7` | No | No |  |
| `FUN_004a93e0` | `—` | `0x4a93e0` | `0x49eabb` | No | No |  |
| `FUN_0049e660` | `—` | `0x49e660` | `0x49eac2` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5bf9be` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |
