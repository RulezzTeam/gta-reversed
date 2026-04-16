# Function: `FUN_00638570`

| Property | Value |
| -------- | ----- |
| **Address** | `0x638570` |
| **Signature** | `undefined FUN_00638570(void)` |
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
    BB0["Block 0\n0x638570\n0x63857d"]
    BB1["Block 1\n0x63857f\n0x638585"]
    BB2["Block 2\n0x638588\n0x63858b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x638570 | 0x63857d | 0 | 2 |
| 1 | 0x63857f | 0x638585 | 1 | 1 |
| 2 | 0x638588 | 0x63858b | 2 | 0 |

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
| call_arg | callee: (ram, 0x632270, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00638570["FUN_00638570"]
    FUN_00632270_callee["FUN_00632270"]
    FUN_00638570 -->|"call"| FUN_00632270_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_00638570 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00632270` | `—` | `0x632270` | `0x638573` | No | No |  |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x638580` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e0d8` | — | — | DATA | No | Yes |
