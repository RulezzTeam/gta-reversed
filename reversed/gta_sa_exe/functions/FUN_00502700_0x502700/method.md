# Function: `FUN_00502700`

| Property | Value |
| -------- | ----- |
| **Address** | `0x502700` |
| **Signature** | `undefined FUN_00502700(void)` |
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
    BB0["Block 0\n0x502700\n0x50270d"]
    BB1["Block 1\n0x502718\n0x50271b"]
    BB2["Block 2\n0x50270f\n0x502710"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x502700 | 0x50270d | 0 | 2 |
| 1 | 0x502718 | 0x50271b | 1 | 0 |
| 2 | 0x50270f | 0x502710 | 1 | 0 |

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
| call_arg | callee: (ram, 0x5023f0, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00502700["FUN_00502700"]
    FUN_005023f0_callee["FUN_005023f0"]
    FUN_00502700 -->|"call"| FUN_005023f0_callee
    _free_callee["_free"]
    FUN_00502700 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005023f0` | `—` | `0x5023f0` | `0x502703` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x502710` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x862d88` | — | — | DATA | No | Yes |
