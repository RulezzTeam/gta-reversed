# Function: `FUN_00783897`

| Property | Value |
| -------- | ----- |
| **Address** | `0x783897` |
| **Signature** | `undefined FUN_00783897(void)` |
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
    BB0["Block 0\n0x783897\n0x7838a4"]
    BB1["Block 1\n0x7838ad\n0x7838b0"]
    BB2["Block 2\n0x7838a6\n0x7838a7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x783897 | 0x7838a4 | 0 | 2 |
| 1 | 0x7838ad | 0x7838b0 | 1 | 0 |
| 2 | 0x7838a6 | 0x7838a7 | 1 | 0 |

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
| call_arg | callee: (ram, 0x782779, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00783897["FUN_00783897"]
    FUN_00782779_callee["FUN_00782779"]
    FUN_00783897 -->|"call"| FUN_00782779_callee
    _free_callee["_free"]
    FUN_00783897 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00782779` | `—` | `0x782779` | `0x78389a` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7838a7` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87aee0` | — | — | DATA | No | Yes |
