# Function: `FUN_007837c7`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7837c7` |
| **Signature** | `undefined FUN_007837c7(void)` |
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
    BB0["Block 0\n0x7837c7\n0x7837d4"]
    BB1["Block 1\n0x7837dd\n0x7837e0"]
    BB2["Block 2\n0x7837d6\n0x7837d7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7837c7 | 0x7837d4 | 0 | 2 |
| 1 | 0x7837dd | 0x7837e0 | 1 | 0 |
| 2 | 0x7837d6 | 0x7837d7 | 1 | 0 |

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
| call_arg | callee: (ram, 0x781ed0, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_007837c7["FUN_007837c7"]
    FUN_00781ed0_callee["FUN_00781ed0"]
    FUN_007837c7 -->|"call"| FUN_00781ed0_callee
    _free_callee["_free"]
    FUN_007837c7 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00781ed0` | `—` | `0x781ed0` | `0x7837ca` | No | No |  |
| `_free` | `—` | `0x8214bd` | `0x7837d7` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x87ae70` | — | — | DATA | No | Yes |
