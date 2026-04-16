# Function: `FUN_0078387b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78387b` |
| **Signature** | `undefined FUN_0078387b(void)` |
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
    BB0["Block 0\n0x78387b\n0x783888"]
    BB1["Block 1\n0x783891\n0x783894"]
    BB2["Block 2\n0x78388a\n0x78388b"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78387b | 0x783888 | 0 | 2 |
| 1 | 0x783891 | 0x783894 | 1 | 0 |
| 2 | 0x78388a | 0x78388b | 1 | 0 |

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
| call_arg | callee: (ram, 0x782662, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0078387b["FUN_0078387b"]
    FUN_00782662_callee["FUN_00782662"]
    FUN_0078387b -->|"call"| FUN_00782662_callee
    _free_callee["_free"]
    FUN_0078387b -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00782662` | `—` | `0x782662` | `0x78387e` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x78388b` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87aed0` | — | — | DATA | No | Yes |
