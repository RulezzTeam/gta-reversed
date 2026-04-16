# Function: `FUN_0062fd00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x62fd00` |
| **Signature** | `undefined FUN_0062fd00(void)` |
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
    BB0["Block 0\n0x62fd00\n0x62fd0c"]
    BB1["Block 1\n0x62fd0e\n0x62fd14"]
    BB2["Block 2\n0x62fd17\n0x62fd3f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x62fd00 | 0x62fd0c | 0 | 2 |
| 1 | 0x62fd0e | 0x62fd14 | 1 | 1 |
| 2 | 0x62fd17 | 0x62fd3f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x423fc0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0062fd00["FUN_0062fd00"]
    thunk_FUN_01569420_callee["thunk_FUN_01569420"]
    FUN_0062fd00 -->|"call"| thunk_FUN_01569420_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01569420` | `—` | `0x423fc0` | `0x62fd0f` | No | Yes | FUN_01569420 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x637765` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
