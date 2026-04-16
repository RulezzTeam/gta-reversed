# Function: `FUN_007c8980`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c8980` |
| **Signature** | `undefined FUN_007c8980(void)` |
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
    BB0["Block 0\n0x7c8980\n0x7c898c"]
    BB1["Block 1\n0x7c898e\n0x7c8995"]
    BB2["Block 2\n0x7c899e\n0x7c89a1"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c8980 | 0x7c898c | 0 | 2 |
| 1 | 0x7c898e | 0x7c8995 | 1 | 1 |
| 2 | 0x7c899e | 0x7c89a1 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 3 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cb2b0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007c8980["FUN_007c8980"]
    FUN_007cb2b0_callee["FUN_007cb2b0"]
    FUN_007c8980 -->|"call"| FUN_007cb2b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007cb2b0` | `—` | `0x7cb2b0` | `0x7c898e` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7c6921` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
