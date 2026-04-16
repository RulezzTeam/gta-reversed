# Function: `FUN_00819820`

| Property | Value |
| -------- | ----- |
| **Address** | `0x819820` |
| **Signature** | `undefined FUN_00819820(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x819820\n0x819827"]
    BB1["Block 1\n0x819829\n0x819829"]
    BB2["Block 2\n0x81982f\n0x819834"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x819820 | 0x819827 | 0 | 2 |
| 1 | 0x819829 | 0x819829 | 1 | 1 |
| 2 | 0x81982f | 0x819834 | 2 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x1000000f, 4) |
| call_arg | callee: (unique, 0x10000013, 4) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00819820["FUN_00819820"]
    FUN_004e7c70_caller["FUN_004e7c70"]
    FUN_004e7c70_caller --> FUN_00819820
    None_callee[""]
    FUN_00819820 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00819820 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e7c70` | `—` | `0x4e7c70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x1000000f, 4)` | `—` | `(unique, 0x1000000f, 4)` | `0x819829` | Yes | No |  |
| `(unique, 0x10000013, 4)` | `—` | `(unique, 0x10000013, 4)` | `0x819834` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e7c88` | FUN_004e7c70 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e2a08` | — | FUN_00819820 | — | READ | Yes | Yes |
