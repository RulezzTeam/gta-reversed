# Function: `FUN_004c75a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c75a0` |
| **Signature** | `undefined FUN_004c75a0(void)` |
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
    BB0["Block 0\n0x4c75a0\n0x4c75a5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c75a0 | 0x4c75a5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7f34f0, 8) |
| call_arg | callee: (ram, 0x406413, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c75a0["FUN_004c75a0"]
    FUN_005372d0_caller["FUN_005372d0"]
    FUN_005372d0_caller --> FUN_004c75a0
    FUN_005371f0_caller["FUN_005371f0"]
    FUN_005371f0_caller --> FUN_004c75a0
    FUN_00537450_caller["FUN_00537450"]
    FUN_00537450_caller --> FUN_004c75a0
    FUN_007f34f0_callee["FUN_007f34f0"]
    FUN_004c75a0 -->|"call"| FUN_007f34f0_callee
    FUN_00406413_callee["FUN_00406413"]
    FUN_004c75a0 -->|"call"| FUN_00406413_callee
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
| `FUN_007f34f0` | `—` | `0x7f34f0` | `0x4c75a0` | No | No |  |
| `FUN_00406413` | `—` | `0x406413` | `0x4c75a5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537214` | FUN_005371f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5373a0` | FUN_005372d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53746c` | FUN_00537450 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x7f34f0` | FUN_007f34f0 | FUN_004c75a0 | — | UNCONDITIONAL_CALL | No | Yes |
