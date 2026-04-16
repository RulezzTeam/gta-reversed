# Function: `FUN_004c75c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c75c0` |
| **Signature** | `undefined FUN_004c75c0(void)` |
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
    BB0["Block 0\n0x4c75c0\n0x4c75d8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c75c0 | 0x4c75d8 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f34d0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c75c0["FUN_004c75c0"]
    FUN_005372d0_caller["FUN_005372d0"]
    FUN_005372d0_caller --> FUN_004c75c0
    FUN_005371f0_caller["FUN_005371f0"]
    FUN_005371f0_caller --> FUN_004c75c0
    FUN_00537450_caller["FUN_00537450"]
    FUN_00537450_caller --> FUN_004c75c0
    FUN_007f34d0_callee["FUN_007f34d0"]
    FUN_004c75c0 -->|"call"| FUN_007f34d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005372d0` | `—` | `0x5372d0` |
| `FUN_005371f0` | `—` | `0x5371f0` |
| `FUN_00537450` | `—` | `0x537450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007f34d0` | `—` | `0x7f34d0` | `0x4c75c6` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537265` | FUN_005371f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537275` | FUN_005371f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5373be` | FUN_005372d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x537484` | FUN_00537450 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb4e6a0` | — | FUN_004c75c0 | — | READ | Yes | Yes |
