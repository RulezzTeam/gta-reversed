# Function: `FUN_004a6bc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a6bc0` |
| **Signature** | `undefined FUN_004a6bc0(void)` |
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
    BB0["Block 0\n0x4a6bc0\n0x4a6bcd"]
    BB1["Block 1\n0x4a6bd8\n0x4a6bdb"]
    BB2["Block 2\n0x4a6bcf\n0x4a6bd0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a6bc0 | 0x4a6bcd | 0 | 2 |
| 1 | 0x4a6bd8 | 0x4a6bdb | 1 | 0 |
| 2 | 0x4a6bcf | 0x4a6bd0 | 1 | 0 |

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
| call_arg | callee: (ram, 0x4a6be0, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a6bc0["FUN_004a6bc0"]
    FUN_004a6be0_callee["FUN_004a6be0"]
    FUN_004a6bc0 -->|"call"| FUN_004a6be0_callee
    _free_callee["_free"]
    FUN_004a6bc0 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a6be0` | `—` | `0x4a6be0` | `0x4a6bc3` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x4a6bd0` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85a800` | — | — | DATA | No | Yes |
