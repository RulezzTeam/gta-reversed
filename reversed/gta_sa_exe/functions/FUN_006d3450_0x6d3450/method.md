# Function: `FUN_006d3450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d3450` |
| **Signature** | `undefined FUN_006d3450(void)` |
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
    BB0["Block 0\n0x6d3450\n0x6d3458"]
    BB1["Block 1\n0x6d345a\n0x6d347d"]
    BB2["Block 2\n0x6d347e\n0x6d3481"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d3450 | 0x6d3458 | 0 | 2 |
| 1 | 0x6d345a | 0x6d347d | 1 | 1 |
| 2 | 0x6d347e | 0x6d3481 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | char * |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x749e60, 8) |
| call_arg | callee: (ram, 0x74a490, 8) |
| call_arg | callee: (ram, 0x74bf20, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006d3450["FUN_006d3450"]
    FUN_00749e60_callee["FUN_00749e60"]
    FUN_006d3450 -->|"call"| FUN_00749e60_callee
    FUN_0074a490_callee["FUN_0074a490"]
    FUN_006d3450 -->|"call"| FUN_0074a490_callee
    FUN_0074bf20_callee["FUN_0074bf20"]
    FUN_006d3450 -->|"call"| FUN_0074bf20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00749e60` | `—` | `0x749e60` | `0x6d345c` | No | No |  |
| `FUN_0074a490` | `—` | `0x74a490` | `0x6d346a` | No | No |  |
| `FUN_0074bf20` | `—` | `0x74bf20` | `0x6d3475` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6d3a36` | FUN_006d39e0 | — | DATA | No | Yes |
