# Function: `FUN_00cc1e10`

| Property | Value |
| -------- | ----- |
| **Address** | `0xcc1e10` |
| **Signature** | `undefined FUN_00cc1e10(void)` |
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
    BB0["Block 0\n0xcc1e10\n0xcc1e2b"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0xcc1e10 | 0xcc1e2b | 0 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0xcc1050, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00cc1e10["FUN_00cc1e10"]
    FUN_00cc1e30_caller["FUN_00cc1e30"]
    FUN_00cc1e30_caller --> FUN_00cc1e10
    FID_conflict__logic_error_callee["FID_conflict:~logic_error"]
    FUN_00cc1e10 -->|"call"| FID_conflict__logic_error_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00cc1e30` | `—` | `0xcc1e30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FID_conflict:~logic_error` | `—` | `0xcc1050` | `0xcc1e23` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xcc1e3a` | FUN_00cc1e30 | — | UNCONDITIONAL_CALL | Yes | Yes |
