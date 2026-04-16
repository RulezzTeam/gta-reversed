# Function: `FUN_00458724`

| Property | Value |
| -------- | ----- |
| **Address** | `0x458724` |
| **Signature** | `undefined FUN_00458724(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x458724\n0x458727"]
    BB1["Block 1\n0x45883b\n0x458846"]
    BB2["Block 2\n0x45872d\n0x45873d"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x458724 | 0x458727 | 0 | 2 |
| 1 | 0x45883b | 0x458846 | 1 | 0 |
| 2 | 0x45872d | 0x45873d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 1 |
| `in_stack_00000010` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4556c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00458724["FUN_00458724"]
    FUN_00406a5b_caller["FUN_00406a5b"]
    FUN_00406a5b_caller --> FUN_00458724
    FUN_004556c0_callee["FUN_004556c0"]
    FUN_00458724 -->|"call"| FUN_004556c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00406a5b` | `—` | `0x406a5b` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004556c0` | `—` | `0x4556c0` | `0x45872d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x406a6c` | FUN_00406a5b | — | UNCONDITIONAL_CALL | Yes | Yes |
