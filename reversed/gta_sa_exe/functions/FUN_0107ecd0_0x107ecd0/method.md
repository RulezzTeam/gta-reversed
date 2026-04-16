# Function: `FUN_0107ecd0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x107ecd0` |
| **Signature** | `undefined FUN_0107ecd0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x107ecd0\n0x107ece9"]
    BB1["Block 1\n0x107eceb\n0x107ecfe"]
    BB2["Block 2\n0x107ed00\n0x107ed0f"]
    BB3["Block 3\n0x107ed18\n0x107ed1b"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x107ecd0 | 0x107ece9 | 0 | 2 |
| 1 | 0x107eceb | 0x107ecfe | 1 | 2 |
| 2 | 0x107ed00 | 0x107ed0f | 1 | 1 |
| 3 | 0x107ed18 | 0x107ed1b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0107ecd0["FUN_0107ecd0"]
    FUN_0107eca0_caller["FUN_0107eca0"]
    FUN_0107eca0_caller --> FUN_0107ecd0
    None_callee[""]
    FUN_0107ecd0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0107eca0` | `—` | `0x107eca0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x107ed0a` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x107ecaa` | FUN_0107eca0 | — | UNCONDITIONAL_CALL | Yes | Yes |
