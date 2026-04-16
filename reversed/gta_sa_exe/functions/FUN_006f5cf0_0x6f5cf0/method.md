# Function: `FUN_006f5cf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f5cf0` |
| **Signature** | `undefined FUN_006f5cf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x6f5cf0\n0x6f5cf9"]
    BB1["Block 1\n0x6f5cf9\n0x6f5cf9"]
    BB2["Block 2\n0x6f5d70\n0x6f5d71"]
    BB3["Block 3\n0x6f5d01\n0x6f5d08"]
    BB4["Block 4\n0x6f5d0a\n0x6f5d10"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f5cf0 | 0x6f5cf9 | 0 | 1 |
| 1 | 0x6f5cf9 | 0x6f5cf9 | 2 | 2 |
| 2 | 0x6f5d70 | 0x6f5d71 | 1 | 0 |
| 3 | 0x6f5d01 | 0x6f5d08 | 1 | 2 |
| 4 | 0x6f5d0a | 0x6f5d10 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x406e85, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f5cf0["FUN_006f5cf0"]
    FUN_00406e85_callee["FUN_00406e85"]
    FUN_006f5cf0 -->|"call"| FUN_00406e85_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00406e85` | `—` | `0x406e85` | `0x6f5d10` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6f6803` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6818` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f6822` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
