# Function: `FUN_00628780`

| Property | Value |
| -------- | ----- |
| **Address** | `0x628780` |
| **Signature** | `undefined FUN_00628780(void)` |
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
    BB0["Block 0\n0x628780\n0x62878d"]
    BB1["Block 1\n0x62878f\n0x628795"]
    BB2["Block 2\n0x628798\n0x62879b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x628780 | 0x62878d | 0 | 2 |
| 1 | 0x62878f | 0x628795 | 1 | 1 |
| 2 | 0x628798 | 0x62879b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x621cb0, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00628780["FUN_00628780"]
    FUN_00621cb0_callee["FUN_00621cb0"]
    FUN_00628780 -->|"call"| FUN_00621cb0_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_00628780 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00621cb0` | `—` | `0x621cb0` | `0x628783` | No | No |  |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x628790` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86d968` | — | — | DATA | No | Yes |
