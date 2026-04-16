# Function: `FUN_00783929`

| Property | Value |
| -------- | ----- |
| **Address** | `0x783929` |
| **Signature** | `undefined FUN_00783929(void)` |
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
    BB0["Block 0\n0x783929\n0x783936"]
    BB1["Block 1\n0x78393f\n0x783942"]
    BB2["Block 2\n0x783938\n0x783939"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x783929 | 0x783936 | 0 | 2 |
| 1 | 0x78393f | 0x783942 | 1 | 0 |
| 2 | 0x783938 | 0x783939 | 1 | 0 |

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
| call_arg | callee: (ram, 0x783072, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00783929["FUN_00783929"]
    FUN_00783072_callee["FUN_00783072"]
    FUN_00783929 -->|"call"| FUN_00783072_callee
    _free_callee["_free"]
    FUN_00783929 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00783072` | `—` | `0x783072` | `0x78392c` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x783939` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87af30` | — | — | DATA | No | Yes |
