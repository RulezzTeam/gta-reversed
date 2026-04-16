# Function: `FUN_00552c80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552c80` |
| **Signature** | `undefined FUN_00552c80(void)` |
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
    BB0["Block 0\n0x552c80\n0x552c86"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552c80 | 0x552c86 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x552b50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00552c80["FUN_00552c80"]
    FUN_00405ec0_caller["FUN_00405ec0"]
    FUN_00405ec0_caller --> FUN_00552c80
    FUN_004113f0_caller["FUN_004113f0"]
    FUN_004113f0_caller --> FUN_00552c80
    FUN_0156a6f0_caller["FUN_0156a6f0"]
    FUN_0156a6f0_caller --> FUN_00552c80
    FUN_00552b50_callee["FUN_00552b50"]
    FUN_00552c80 -->|"call"| FUN_00552b50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405ec0` | `—` | `0x405ec0` |
| `FUN_004113f0` | `—` | `0x4113f0` |
| `FUN_0156a6f0` | `—` | `0x156a6f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00552b50` | `—` | `0x552b50` | `0x552c86` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x411480` | FUN_004113f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x156a72b` | FUN_0156a6f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x405f4e` | FUN_00405ec0 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xb745bc` | — | FUN_00552c80 | — | READ | Yes | Yes |
