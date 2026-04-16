# Function: `FUN_0073def0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73def0` |
| **Signature** | `undefined FUN_0073def0(void)` |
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
    BB0["Block 0\n0x73def0\n0x73defb"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73def0 | 0x73defb | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73b240, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0073def0["FUN_0073def0"]
    FUN_0060d850_caller["FUN_0060d850"]
    FUN_0060d850_caller --> FUN_0073def0
    FUN_00609800_caller["FUN_00609800"]
    FUN_00609800_caller --> FUN_0073def0
    FUN_0073b240_callee["FUN_0073b240"]
    FUN_0073def0 -->|"call"| FUN_0073b240_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0060d850` | `—` | `0x60d850` |
| `FUN_00609800` | `—` | `0x609800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0073b240` | `—` | `0x73b240` | `0x73def3` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x609817` | FUN_00609800 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60d995` | FUN_0060d850 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x60db3f` | FUN_0060d850 | — | UNCONDITIONAL_CALL | Yes | Yes |
