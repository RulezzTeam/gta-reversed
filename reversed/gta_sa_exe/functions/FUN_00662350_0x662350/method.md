# Function: `FUN_00662350`

| Property | Value |
| -------- | ----- |
| **Address** | `0x662350` |
| **Signature** | `undefined FUN_00662350(void)` |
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
    BB0["Block 0\n0x662350\n0x66235d"]
    BB1["Block 1\n0x66235f\n0x662365"]
    BB2["Block 2\n0x662368\n0x66236b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x662350 | 0x66235d | 0 | 2 |
| 1 | 0x66235f | 0x662365 | 1 | 1 |
| 2 | 0x662368 | 0x66236b | 2 | 0 |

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
| call_arg | callee: (ram, 0x65df30, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00662350["FUN_00662350"]
    FUN_0065df30_callee["FUN_0065df30"]
    FUN_00662350 -->|"call"| FUN_0065df30_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_00662350 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0065df30` | `—` | `0x65df30` | `0x662353` | No | No |  |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x662360` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f8fc` | — | — | DATA | No | Yes |
