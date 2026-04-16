# Function: `FUN_00506fd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x506fd0` |
| **Signature** | `undefined FUN_00506fd0(void)` |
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
    BB0["Block 0\n0x506fd0\n0x506fd5"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x506fd0 | 0x506fd5 | 0 | 0 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4e8350, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00506fd0["FUN_00506fd0"]
    FUN_004d7196_caller["FUN_004d7196"]
    FUN_004d7196_caller --> FUN_00506fd0
    FUN_004e8350_callee["FUN_004e8350"]
    FUN_00506fd0 -->|"call"| FUN_004e8350_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004d7196` | `—` | `0x4d7196` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004e8350` | `—` | `0x4e8350` | `0x506fd5` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d7198` | FUN_004d7196 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d71e7` | FUN_004d7196 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d720a` | FUN_004d7196 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8cb6f8` | — | FUN_00506fd0 | — | DATA | Yes | Yes |
