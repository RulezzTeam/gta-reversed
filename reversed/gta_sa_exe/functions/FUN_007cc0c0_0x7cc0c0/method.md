# Function: `FUN_007cc0c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cc0c0` |
| **Signature** | `undefined FUN_007cc0c0(void)` |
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
    BB0["Block 0\n0x7cc0c0\n0x7cc0cf"]
    BB1["Block 1\n0x7cc0d1\n0x7cc0ee"]
    BB2["Block 2\n0x7cc0f1\n0x7cc0f7"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cc0c0 | 0x7cc0cf | 0 | 2 |
| 1 | 0x7cc0d1 | 0x7cc0ee | 1 | 1 |
| 2 | 0x7cc0f1 | 0x7cc0f7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x7ccf10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007cc0c0["FUN_007cc0c0"]
    None_callee[""]
    FUN_007cc0c0 --->|"indirect"| None_callee
    FUN_007ccf10_callee["FUN_007ccf10"]
    FUN_007cc0c0 -->|"call"| FUN_007ccf10_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7cc0e2` | Yes | No |  |
| `FUN_007ccf10` | `—` | `0x7ccf10` | `0x7cc0e9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8ded6c` | — | — | DATA | No | Yes |
