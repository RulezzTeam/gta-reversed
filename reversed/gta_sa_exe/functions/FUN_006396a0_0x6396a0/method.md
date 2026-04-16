# Function: `FUN_006396a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6396a0` |
| **Signature** | `undefined FUN_006396a0(void)` |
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
    BB0["Block 0\n0x6396a0\n0x6396ad"]
    BB1["Block 1\n0x6396af\n0x6396b5"]
    BB2["Block 2\n0x6396b8\n0x6396bb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6396a0 | 0x6396ad | 0 | 2 |
| 1 | 0x6396af | 0x6396b5 | 1 | 1 |
| 2 | 0x6396b8 | 0x6396bb | 2 | 0 |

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
| call_arg | callee: (ram, 0x635100, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006396a0["FUN_006396a0"]
    FUN_00635100_callee["FUN_00635100"]
    FUN_006396a0 -->|"call"| FUN_00635100_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_006396a0 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00635100` | `—` | `0x635100` | `0x6396a3` | No | No |  |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x6396b0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e4ec` | — | — | DATA | No | Yes |
