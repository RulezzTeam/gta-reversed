# Function: `FUN_004d6310`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d6310` |
| **Signature** | `undefined FUN_004d6310(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x4d6310\n0x4d6323"]
    BB1["Block 1\n0x4d6325\n0x4d6334"]
    BB2["Block 2\n0x4d6336\n0x4d6336"]
    BB3["Block 3\n0x4d633c\n0x4d633d"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d6310 | 0x4d6323 | 0 | 2 |
| 1 | 0x4d6325 | 0x4d6334 | 1 | 2 |
| 2 | 0x4d6336 | 0x4d6336 | 1 | 1 |
| 3 | 0x4d633c | 0x4d633d | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d56f0, 8) |
| call_arg | callee: (ram, 0x53cf30, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d6310["FUN_004d6310"]
    FUN_004d56f0_callee["FUN_004d56f0"]
    FUN_004d6310 -->|"call"| FUN_004d56f0_callee
    FUN_0053cf30_callee["FUN_0053cf30"]
    FUN_004d6310 -->|"call"| FUN_0053cf30_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d56f0` | `—` | `0x4d56f0` | `0x4d6319` | No | No |  |
| `FUN_0053cf30` | `—` | `0x53cf30` | `0x4d6326` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4d63af` | FUN_004d6370 | — | DATA | No | Yes |
