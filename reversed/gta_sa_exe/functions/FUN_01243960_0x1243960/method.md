# Function: `FUN_01243960`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1243960` |
| **Signature** | `undefined FUN_01243960(void)` |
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
    BB0["Block 0\n0x1243960\n0x1243975"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1243960 | 0x1243975 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12446c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_01243960["FUN_01243960"]
    FUN_0113f160_caller["FUN_0113f160"]
    FUN_0113f160_caller --> FUN_01243960
    FUN_0113f800_caller["FUN_0113f800"]
    FUN_0113f800_caller --> FUN_01243960
    FUN_012446c0_callee["FUN_012446c0"]
    FUN_01243960 -->|"call"| FUN_012446c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113f160` | `—` | `0x113f160` |
| `FUN_0113f800` | `—` | `0x113f800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012446c0` | `—` | `0x12446c0` | `0x124396a` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113f174` | FUN_0113f160 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x113f808` | FUN_0113f800 | — | UNCONDITIONAL_CALL | Yes | Yes |
