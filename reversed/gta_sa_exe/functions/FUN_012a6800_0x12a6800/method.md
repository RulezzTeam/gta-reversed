# Function: `FUN_012a6800`

| Property | Value |
| -------- | ----- |
| **Address** | `0x12a6800` |
| **Signature** | `undefined FUN_012a6800(void)` |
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
    BB0["Block 0\n0x12a6800\n0x12a6815"]
    BB1["Block 1\n0x12a6817\n0x12a6820"]
    BB2["Block 2\n0x12a6823\n0x12a6829"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x12a6800 | 0x12a6815 | 0 | 2 |
| 1 | 0x12a6817 | 0x12a6820 | 1 | 1 |
| 2 | 0x12a6823 | 0x12a6829 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x12a6830, 8) |
| call_arg | callee: (ram, 0x115be08, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_012a6800["FUN_012a6800"]
    FUN_012a6830_callee["FUN_012a6830"]
    FUN_012a6800 -->|"call"| FUN_012a6830_callee
    _free_callee["_free"]
    FUN_012a6800 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_012a6830` | `—` | `0x12a6830` | `0x12a680a` | No | No |  |
| `_free` | `—` | `0x115be08` | `0x12a681b` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x154f144` | — | — | DATA | No | Yes |
