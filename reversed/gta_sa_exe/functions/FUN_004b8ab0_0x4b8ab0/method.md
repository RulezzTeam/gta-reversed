# Function: `FUN_004b8ab0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b8ab0` |
| **Signature** | `undefined FUN_004b8ab0(void)` |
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
    BB0["Block 0\n0x4b8ab0\n0x4b8abd"]
    BB1["Block 1\n0x4b8abf\n0x4b8ac5"]
    BB2["Block 2\n0x4b8ac8\n0x4b8acb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b8ab0 | 0x4b8abd | 0 | 2 |
| 1 | 0x4b8abf | 0x4b8ac5 | 1 | 1 |
| 2 | 0x4b8ac8 | 0x4b8acb | 2 | 0 |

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
| call_arg | callee: (ram, 0x4b8ad0, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004b8ab0["FUN_004b8ab0"]
    FUN_004b8ad0_callee["FUN_004b8ad0"]
    FUN_004b8ab0 -->|"call"| FUN_004b8ad0_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_004b8ab0 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004b8ad0` | `—` | `0x4b8ad0` | `0x4b8ab3` | No | No |  |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x4b8ac0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b994` | — | — | DATA | No | Yes |
