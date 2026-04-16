# Function: `FUN_00609800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x609800` |
| **Signature** | `undefined FUN_00609800(void)` |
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
    BB0["Block 0\n0x609800\n0x60981e"]
    BB1["Block 1\n0x609820\n0x609826"]
    BB2["Block 2\n0x609829\n0x60982a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x609800 | 0x60981e | 0 | 2 |
| 1 | 0x609820 | 0x609826 | 1 | 1 |
| 2 | 0x609829 | 0x60982a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x73def0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00609800["FUN_00609800"]
    FUN_0156aa30_caller["FUN_0156aa30"]
    FUN_0156aa30_caller --> FUN_00609800
    FUN_0073def0_callee["FUN_0073def0"]
    FUN_00609800 -->|"call"| FUN_0073def0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0156aa30` | `—` | `0x156aa30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0073def0` | `—` | `0x73def0` | `0x609817` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156ab11` | FUN_0156aa30 | — | UNCONDITIONAL_CALL | Yes | Yes |
