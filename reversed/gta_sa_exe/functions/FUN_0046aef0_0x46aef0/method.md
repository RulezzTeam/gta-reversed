# Function: `FUN_0046aef0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46aef0` |
| **Signature** | `undefined FUN_0046aef0(void)` |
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
    BB0["Block 0\n0x46aef0\n0x46aefd"]
    BB1["Block 1\n0x46aeff\n0x46af05"]
    BB2["Block 2\n0x46af08\n0x46af0b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46aef0 | 0x46aefd | 0 | 2 |
| 1 | 0x46aeff | 0x46af05 | 1 | 1 |
| 2 | 0x46af08 | 0x46af0b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46af10, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0046aef0["FUN_0046aef0"]
    thunk_FUN_0061a3a0_callee["thunk_FUN_0061a3a0"]
    FUN_0046aef0 -->|"call"| thunk_FUN_0061a3a0_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_0046aef0 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0061a3a0` | `—` | `0x46af10` | `0x46aef3` | No | Yes | FUN_0061a3a0 |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x46af00` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x859da0` | — | — | DATA | No | Yes |
