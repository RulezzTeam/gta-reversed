# Function: `FUN_0066df80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66df80` |
| **Signature** | `undefined FUN_0066df80(void)` |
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
    BB0["Block 0\n0x66df80\n0x66df8d"]
    BB1["Block 1\n0x66df8f\n0x66df95"]
    BB2["Block 2\n0x66df98\n0x66df9b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66df80 | 0x66df8d | 0 | 2 |
| 1 | 0x66df8f | 0x66df95 | 1 | 1 |
| 2 | 0x66df98 | 0x66df9b | 2 | 0 |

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
| call_arg | callee: (ram, 0x66dfa0, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066df80["FUN_0066df80"]
    thunk_FUN_00668870_callee["thunk_FUN_00668870"]
    FUN_0066df80 -->|"call"| thunk_FUN_00668870_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_0066df80 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00668870` | `—` | `0x66dfa0` | `0x66df83` | No | Yes | FUN_00668870 |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x66df90` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86fe2c` | — | — | DATA | No | Yes |
