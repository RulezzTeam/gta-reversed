# Function: `FUN_00822fbd`

| Property | Value |
| -------- | ----- |
| **Address** | `0x822fbd` |
| **Signature** | `undefined FUN_00822fbd(void)` |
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
    BB0["Block 0\n0x822fbd\n0x822fca"]
    BB1["Block 1\n0x822fd3\n0x822fd6"]
    BB2["Block 2\n0x822fcc\n0x822fcd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x822fbd | 0x822fca | 0 | 2 |
| 1 | 0x822fd3 | 0x822fd6 | 1 | 0 |
| 2 | 0x822fcc | 0x822fcd | 1 | 0 |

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
| call_arg | callee: (ram, 0x822f94, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00822fbd["FUN_00822fbd"]
    FUN_00822f94_callee["FUN_00822f94"]
    FUN_00822fbd -->|"call"| FUN_00822f94_callee
    _free_callee["_free"]
    FUN_00822fbd -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00822f94` | `—` | `0x822f94` | `0x822fc0` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x822fcd` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x887ec4` | — | — | DATA | No | Yes |
