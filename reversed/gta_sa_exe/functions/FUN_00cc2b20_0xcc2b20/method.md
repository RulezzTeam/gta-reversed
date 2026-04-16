# Function: `FUN_00cc2b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc2b20` |
| **Signature** | `undefined FUN_00cc2b20(void)` |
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
    BB0["Block 0\n0xcc2b20\n0xcc2b44"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc2b20 | 0xcc2b44 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x1243570, 8) |
| call_arg | callee: (ram, 0xcc2b50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc2b20["FUN_00cc2b20"]
    FUN_012f9c40_caller["FUN_012f9c40"]
    FUN_012f9c40_caller --> FUN_00cc2b20
    allocator___callee["allocator<>"]
    FUN_00cc2b20 -->|"call"| allocator___callee
    FUN_00cc2b50_callee["FUN_00cc2b50"]
    FUN_00cc2b20 -->|"call"| FUN_00cc2b50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_012f9c40` | `—` | `0x12f9c40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `allocator<>` | `—` | `0x1243570` | `0xcc2b2c` | No | No |  |
| `FUN_00cc2b50` | `—` | `0xcc2b50` | `0xcc2b39` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x12f9c48` | FUN_012f9c40 | — | UNCONDITIONAL_CALL | Yes | Yes |
