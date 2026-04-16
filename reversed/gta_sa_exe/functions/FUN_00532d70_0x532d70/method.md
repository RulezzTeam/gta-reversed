# Function: `FUN_00532d70`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532d70` |
| **Signature** | `undefined FUN_00532d70(void)` |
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
    BB0["Block 0\n0x532d70\n0x532d80"]
    BB1["Block 1\n0x532d82\n0x532d9e"]
    BB2["Block 2\n0x532da1\n0x532da4"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x532d70 | 0x532d80 | 0 | 2 |
| 1 | 0x532d82 | 0x532d9e | 1 | 1 |
| 2 | 0x532da1 | 0x532da4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7cc530, 8) |
| call_arg | callee: (ram, 0x7cc4b0, 8) |
| call_arg | callee: (ram, 0x7cc110, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00532d70["FUN_00532d70"]
    FUN_007cc530_callee["FUN_007cc530"]
    FUN_00532d70 -->|"call"| FUN_007cc530_callee
    FUN_007cc4b0_callee["FUN_007cc4b0"]
    FUN_00532d70 -->|"call"| FUN_007cc4b0_callee
    FUN_007cc110_callee["FUN_007cc110"]
    FUN_00532d70 -->|"call"| FUN_007cc110_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007cc530` | `—` | `0x7cc530` | `0x532d76` | No | No |  |
| `FUN_007cc4b0` | `—` | `0x7cc4b0` | `0x532d93` | No | No |  |
| `FUN_007cc110` | `—` | `0x7cc110` | `0x532d99` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x536004` | FUN_00535fa0 | — | DATA | No | Yes |
