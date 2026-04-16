# Function: `FUN_0113da00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x113da00` |
| **Signature** | `undefined FUN_0113da00(void)` |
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
    BB0["Block 0\n0x113da00\n0x113da6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x113da00 | 0x113da6c | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_c` | local | 5 |
| `pvStack_10` | local | 5 |
| `uStack_8` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x113f0b0, 8) |
| call_arg | callee: (ram, 0xe3bdb0, 8) |
| call_arg | callee: (ram, 0xe3bdb0, 8) |
| call_arg | callee: (ram, 0x113da70, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0113da00["FUN_0113da00"]
    FUN_0113b040_caller["FUN_0113b040"]
    FUN_0113b040_caller --> FUN_0113da00
    FUN_0113f0b0_callee["FUN_0113f0b0"]
    FUN_0113da00 -->|"call"| FUN_0113f0b0_callee
    FUN_00e3bdb0_callee["FUN_00e3bdb0"]
    FUN_0113da00 -->|"call"| FUN_00e3bdb0_callee
    FUN_00e3bdb0_callee["FUN_00e3bdb0"]
    FUN_0113da00 -->|"call"| FUN_00e3bdb0_callee
    FUN_0113da70_callee["FUN_0113da70"]
    FUN_0113da00 -->|"call"| FUN_0113da70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0113b040` | `—` | `0x113b040` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0113f0b0` | `—` | `0x113f0b0` | `0x113da1f` | No | No |  |
| `FUN_00e3bdb0` | `—` | `0xe3bdb0` | `0x113da33` | No | No |  |
| `FUN_00e3bdb0` | `—` | `0xe3bdb0` | `0x113da44` | No | No |  |
| `FUN_0113da70` | `—` | `0x113da70` | `0x113da50` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x113b04c` | FUN_0113b040 | — | UNCONDITIONAL_CALL | Yes | Yes |
