# Function: `FUN_005a7400`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a7400` |
| **Signature** | `undefined FUN_005a7400(void)` |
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
    BB0["Block 0\n0x5a7400\n0x5a7406"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a7400 | 0x5a7406 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x5a6fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a7400["FUN_005a7400"]
    FUN_005a6fc0_callee["FUN_005a6fc0"]
    FUN_005a7400 -->|"call"| FUN_005a6fc0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005a6fc0` | `—` | `0x5a6fc0` | `0x5a7406` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 2

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a4140` | thunk_FUN_005a7400 | — | UNCONDITIONAL_JUMP | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x867170` | — | FUN_005a7400 | — | DATA | Yes | Yes |
| `0xbc1290` | — | FUN_005a7400 | — | WRITE | Yes | Yes |
