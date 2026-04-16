# Function: `FUN_0116b350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x116b350` |
| **Signature** | `undefined FUN_0116b350(void)` |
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
    BB0["Block 0\n0x116b350\n0x116b36b"]
    BB1["Block 1\n0x116b371\n0x116b37a"]
    BB2["Block 2\n0x116b36d\n0x116b36f"]
    BB3["Block 3\n0x116b37e\n0x116b381"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x116b350 | 0x116b36b | 0 | 2 |
| 1 | 0x116b371 | 0x116b37a | 1 | 1 |
| 2 | 0x116b36d | 0x116b36f | 1 | 1 |
| 3 | 0x116b37e | 0x116b381 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x116b050, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0116b350["FUN_0116b350"]
    FUN_0116b390_caller["FUN_0116b390"]
    FUN_0116b390_caller --> FUN_0116b350
    FUN_0116b050_callee["FUN_0116b050"]
    FUN_0116b350 -->|"call"| FUN_0116b050_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0116b390` | `—` | `0x116b390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0116b050` | `—` | `0x116b050` | `0x116b35c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x116b404` | FUN_0116b390 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x116b488` | FUN_0116b390 | — | UNCONDITIONAL_CALL | Yes | Yes |
