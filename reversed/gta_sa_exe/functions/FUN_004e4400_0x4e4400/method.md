# Function: `FUN_004e4400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4e4400` |
| **Signature** | `undefined FUN_004e4400(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x4e4400\n0x4e443d"]
    BB1["Block 1\n0x4e443f\n0x4e4445"]
    BB2["Block 2\n0x4e445e\n0x4e4464"]
    BB3["Block 3\n0x4e4447\n0x4e445b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4e4400 | 0x4e443d | 0 | 2 |
| 1 | 0x4e443f | 0x4e4445 | 1 | 2 |
| 2 | 0x4e445e | 0x4e4464 | 2 | 0 |
| 3 | 0x4e4447 | 0x4e445b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iStack_4` | local | 2 |
| `iStack_8` | local | 2 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x4d9cc0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004e4400["FUN_004e4400"]
    FUN_004e4f70_caller["FUN_004e4f70"]
    FUN_004e4f70_caller --> FUN_004e4400
    FUN_004d9cc0_callee["FUN_004d9cc0"]
    FUN_004e4400 -->|"call"| FUN_004d9cc0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004e4f70` | `—` | `0x4e4f70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d9cc0` | `—` | `0x4d9cc0` | `0x4e442f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4e5023` | FUN_004e4f70 | — | UNCONDITIONAL_CALL | Yes | Yes |
