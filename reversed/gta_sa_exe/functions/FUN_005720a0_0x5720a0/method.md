# Function: `FUN_005720a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5720a0` |
| **Signature** | `undefined FUN_005720a0(void)` |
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
    BB0["Block 0\n0x5720a0\n0x5720b9"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5720a0 | 0x5720b9 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x571f20, 8) |
| call_arg | callee: (ram, 0x44cd30, 8) |
| call_arg | callee: (ram, 0x572040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005720a0["FUN_005720a0"]
    FUN_0053bee0_caller["FUN_0053bee0"]
    FUN_0053bee0_caller --> FUN_005720a0
    FUN_00571f20_callee["FUN_00571f20"]
    FUN_005720a0 -->|"call"| FUN_00571f20_callee
    FUN_0044cd30_callee["FUN_0044cd30"]
    FUN_005720a0 -->|"call"| FUN_0044cd30_callee
    FUN_00572040_callee["FUN_00572040"]
    FUN_005720a0 -->|"call"| FUN_00572040_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bee0` | `—` | `0x53bee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571f20` | `—` | `0x571f20` | `0x5720a5` | No | No |  |
| `FUN_0044cd30` | `—` | `0x44cd30` | `0x5720af` | No | No |  |
| `FUN_00572040` | `—` | `0x572040` | `0x5720b9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c08b` | FUN_0053bee0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba18f4` | — | FUN_005720a0 | — | DATA | Yes | Yes |
