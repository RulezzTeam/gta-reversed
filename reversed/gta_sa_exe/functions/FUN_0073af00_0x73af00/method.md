# Function: `FUN_0073af00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73af00` |
| **Signature** | `undefined FUN_0073af00(void)` |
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
    BB0["Block 0\n0x73af00\n0x73af13"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73af00 | 0x73af13 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4015a0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073af00["FUN_0073af00"]
    FUN_0073df00_caller["FUN_0073df00"]
    FUN_0073df00_caller --> FUN_0073af00
    FUN_004015a0_callee["FUN_004015a0"]
    FUN_0073af00 -->|"call"| FUN_004015a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0073df00` | `—` | `0x73df00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004015a0` | `—` | `0x4015a0` | `0x73af13` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x497843` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c7773` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e0ba` | FUN_0073df00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73e1f7` | FUN_0073df00 | — | UNCONDITIONAL_CALL | Yes | Yes |
