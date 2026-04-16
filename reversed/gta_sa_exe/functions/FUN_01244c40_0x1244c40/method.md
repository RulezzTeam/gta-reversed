# Function: `FUN_01244c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1244c40` |
| **Signature** | `undefined FUN_01244c40(void)` |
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
    BB0["Block 0\n0x1244c40\n0x1244c55"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1244c40 | 0x1244c55 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1245fb0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01244c40["FUN_01244c40"]
    FUN_01242b80_caller["FUN_01242b80"]
    FUN_01242b80_caller --> FUN_01244c40
    FUN_012439c0_caller["FUN_012439c0"]
    FUN_012439c0_caller --> FUN_01244c40
    FUN_01245fb0_callee["FUN_01245fb0"]
    FUN_01244c40 -->|"call"| FUN_01245fb0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01242b80` | `—` | `0x1242b80` |
| `FUN_012439c0` | `—` | `0x12439c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_01245fb0` | `—` | `0x1245fb0` | `0x1244c4a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1242cab` | FUN_01242b80 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x1243af0` | FUN_012439c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
