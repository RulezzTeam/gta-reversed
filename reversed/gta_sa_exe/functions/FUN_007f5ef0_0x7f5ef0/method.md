# Function: `FUN_007f5ef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f5ef0` |
| **Signature** | `undefined FUN_007f5ef0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f5ef0\n0x7f5efc"]
    BB1["Block 1\n0x7f5efe\n0x7f5f0d"]
    BB2["Block 2\n0x7f5f13\n0x7f5f13"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f5ef0 | 0x7f5efc | 0 | 2 |
| 1 | 0x7f5efe | 0x7f5f0d | 1 | 1 |
| 2 | 0x7f5f13 | 0x7f5f13 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007f5ef0["FUN_007f5ef0"]
    FUN_004ca5a0_caller["FUN_004ca5a0"]
    FUN_004ca5a0_caller --> FUN_007f5ef0
    FUN_004caea0_caller["FUN_004caea0"]
    FUN_004caea0_caller --> FUN_007f5ef0
    None_callee[""]
    FUN_007f5ef0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004ca5a0` | `—` | `0x4ca5a0` |
| `FUN_004caea0` | `—` | `0x4caea0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7f5f0d` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 3 |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ca5f7` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4caacd` | FUN_004ca5a0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4caf0f` | FUN_004caea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb427` | FUN_004caea0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4cb486` | FUN_004caea0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
