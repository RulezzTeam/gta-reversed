# Function: `FUN_008211d6`

| Property | Value |
| -------- | ----- |
| **Address** | `0x8211d6` |
| **Signature** | `undefined FUN_008211d6(void)` |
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
    BB0["Block 0\n0x8211d6\n0x8211e3"]
    BB1["Block 1\n0x8211ec\n0x8211ef"]
    BB2["Block 2\n0x8211e5\n0x8211e6"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x8211d6 | 0x8211e3 | 0 | 2 |
| 1 | 0x8211ec | 0x8211ef | 1 | 0 |
| 2 | 0x8211e5 | 0x8211e6 | 1 | 0 |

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
| call_arg | callee: (ram, 0x8211f2, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_008211d6["FUN_008211d6"]
    FUN_008211f2_callee["FUN_008211f2"]
    FUN_008211d6 -->|"call"| FUN_008211f2_callee
    _free_callee["_free"]
    FUN_008211d6 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008211f2` | `—` | `0x8211f2` | `0x8211d9` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x8211e6` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x887d74` | — | — | DATA | No | Yes |
