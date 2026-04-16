# Function: `FUN_005fde20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5fde20` |
| **Signature** | `undefined FUN_005fde20(void)` |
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
    BB0["Block 0\n0x5fde20\n0x5fde2b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5fde20 | 0x5fde2b | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4012ee, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005fde20["FUN_005fde20"]
    FUN_0061ed10_caller["FUN_0061ed10"]
    FUN_0061ed10_caller --> FUN_005fde20
    FUN_004012ee_callee["FUN_004012ee"]
    FUN_005fde20 -->|"call"| FUN_004012ee_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0061ed10` | `—` | `0x61ed10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004012ee` | `—` | `0x4012ee` | `0x5fde2b` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61ef99` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61f305` | FUN_0061ed10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68b976` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
