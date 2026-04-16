# Function: `FUN_01241d00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x1241d00` |
| **Signature** | `undefined FUN_01241d00(void)` |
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
    BB0["Block 0\n0x1241d00\n0x1241d4a"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x1241d00 | 0x1241d4a | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puStack_c` | local | 3 |
| `pvStack_10` | local | 3 |
| `uStack_8` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0xe38e40, 8) |
| call_arg | callee: (ram, 0x1241b30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_01241d00["FUN_01241d00"]
    FUN_01241cd0_caller["FUN_01241cd0"]
    FUN_01241cd0_caller --> FUN_01241d00
    FUN_00e38e40_callee["FUN_00e38e40"]
    FUN_01241d00 -->|"call"| FUN_00e38e40_callee
    FUN_01241b30_callee["FUN_01241b30"]
    FUN_01241d00 -->|"call"| FUN_01241b30_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_01241cd0` | `—` | `0x1241cd0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00e38e40` | `—` | `0xe38e40` | `0x1241d29` | No | No |  |
| `FUN_01241b30` | `—` | `0x1241b30` | `0x1241d38` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x1241cda` | FUN_01241cd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
