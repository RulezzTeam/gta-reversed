# Function: `FUN_004012bb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4012bb` |
| **Signature** | `undefined FUN_004012bb(void)` |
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
    BB0["Block 0\n0x4012bb\n0x4012c1"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4012bb | 0x4012c1 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x69f806, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004012bb["FUN_004012bb"]
    FUN_0069f7e0_caller["FUN_0069f7e0"]
    FUN_0069f7e0_caller --> FUN_004012bb
    FUN_0069f806_callee["FUN_0069f806"]
    FUN_004012bb -->|"call"| FUN_0069f806_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0069f7e0` | `—` | `0x69f7e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0069f806` | `—` | `0x69f806` | `0x4012c1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69f801` | FUN_0069f7e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
