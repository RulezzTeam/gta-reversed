# Function: `FUN_008219dd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8219dd` |
| **Signature** | `undefined FUN_008219dd(void)` |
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
    BB0["Block 0\n0x8219dd\n0x8219e7"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8219dd | 0x8219e7 | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x824023, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008219dd["FUN_008219dd"]
    FID_conflict__wprintf_caller["FID_conflict:_wprintf"]
    FID_conflict__wprintf_caller --> FUN_008219dd
    __unlock_file2_callee["__unlock_file2"]
    FUN_008219dd -->|"call"| __unlock_file2_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FID_conflict:_wprintf` | `—` | `0x821982` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `__unlock_file2` | `—` | `0x824023` | `0x8219e0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8219ca` | FID_conflict:_wprintf | — | UNCONDITIONAL_CALL | Yes | Yes |
