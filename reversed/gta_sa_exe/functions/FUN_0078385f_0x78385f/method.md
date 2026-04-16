# Function: `FUN_0078385f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78385f` |
| **Signature** | `undefined FUN_0078385f(void)` |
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
    BB0["Block 0\n0x78385f\n0x78386c"]
    BB1["Block 1\n0x783875\n0x783878"]
    BB2["Block 2\n0x78386e\n0x78386f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78385f | 0x78386c | 0 | 2 |
| 1 | 0x783875 | 0x783878 | 1 | 0 |
| 2 | 0x78386e | 0x78386f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7824dd, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0078385f["FUN_0078385f"]
    FUN_007824dd_callee["FUN_007824dd"]
    FUN_0078385f -->|"call"| FUN_007824dd_callee
    _free_callee["_free"]
    FUN_0078385f -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007824dd` | `—` | `0x7824dd` | `0x783862` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x78386f` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87aec0` | — | — | DATA | No | Yes |
