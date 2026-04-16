# Function: `FUN_004f5b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f5b60` |
| **Signature** | `undefined FUN_004f5b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4f5b60\n0x4f5b6c"]
    BB1["Block 1\n0x4f5b6e\n0x4f5b71"]
    BB2["Block 2\n0x4f5b73\n0x4f5b74"]
    BB3["Block 3\n0x4f5b76\n0x4f5b83"]
    BB4["Block 4\n0x4f5b88\n0x4f5b95"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f5b60 | 0x4f5b6c | 0 | 2 |
| 1 | 0x4f5b6e | 0x4f5b71 | 1 | 2 |
| 2 | 0x4f5b73 | 0x4f5b74 | 1 | 2 |
| 3 | 0x4f5b76 | 0x4f5b83 | 3 | 1 |
| 4 | 0x4f5b88 | 0x4f5b95 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x506f70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f5b60["FUN_004f5b60"]
    FUN_00502280_caller["FUN_00502280"]
    FUN_00502280_caller --> FUN_004f5b60
    FUN_00506f70_callee["FUN_00506f70"]
    FUN_004f5b60 -->|"call"| FUN_00506f70_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00502280` | `—` | `0x502280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00506f70` | `—` | `0x506f70` | `0x4f5b83` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5023a3` | FUN_00502280 | — | UNCONDITIONAL_CALL | Yes | Yes |
