# Function: `FUN_0070f9b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x70f9b0` |
| **Signature** | `undefined FUN_0070f9b0(void)` |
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
    BB0["Block 0\n0x70f9b0\n0x70f9c0"]
    BB1["Block 1\n0x70f9c2\n0x70f9d0"]
    BB2["Block 2\n0x70f9d2\n0x70f9d2"]
    BB3["Block 3\n0x70f9d4\n0x70f9d5"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x70f9b0 | 0x70f9c0 | 0 | 2 |
| 1 | 0x70f9c2 | 0x70f9d0 | 1 | 2 |
| 2 | 0x70f9d2 | 0x70f9d2 | 2 | 1 |
| 3 | 0x70f9d4 | 0x70f9d5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x49ea50, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0070f9b0["FUN_0070f9b0"]
    FUN_0070c750_caller["FUN_0070c750"]
    FUN_0070c750_caller --> FUN_0070f9b0
    FUN_0070bda0_caller["FUN_0070bda0"]
    FUN_0070bda0_caller --> FUN_0070f9b0
    FUN_00727140_caller["FUN_00727140"]
    FUN_00727140_caller --> FUN_0070f9b0
    FUN_0049ea50_callee["FUN_0049ea50"]
    FUN_0070f9b0 -->|"call"| FUN_0049ea50_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0070c750` | `—` | `0x70c750` |
| `FUN_0070bda0` | `—` | `0x70bda0` |
| `FUN_00727140` | `—` | `0x727140` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0049ea50` | `—` | `0x49ea50` | `0x70f9b8` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x70c753` | FUN_0070c750 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70bda4` | FUN_0070bda0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x727190` | FUN_00727140 | — | UNCONDITIONAL_CALL | Yes | Yes |
