# Function: `FUN_0050cca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50cca0` |
| **Signature** | `undefined FUN_0050cca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x50cca0\n0x50cca9"]
    BB1["Block 1\n0x50cd05\n0x50cd12"]
    BB2["Block 2\n0x50cd13\n0x50cd13"]
    BB3["Block 3\n0x50ccf4\n0x50cd04"]
    BB4["Block 4\n0x50cce3\n0x50ccf3"]
    BB5["Block 5\n0x50ccd2\n0x50cce2"]
    BB6["Block 6\n0x50ccc1\n0x50ccd1"]
    BB7["Block 7\n0x50ccb0\n0x50ccc0"]
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB0 -->|"switch case"| BB2
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50cca0 | 0x50cca9 | 0 | 7 |
| 1 | 0x50cd05 | 0x50cd12 | 1 | 1 |
| 2 | 0x50cd13 | 0x50cd13 | 2 | 0 |
| 3 | 0x50ccf4 | 0x50cd04 | 1 | 0 |
| 4 | 0x50cce3 | 0x50ccf3 | 1 | 0 |
| 5 | 0x50ccd2 | 0x50cce2 | 1 | 0 |
| 6 | 0x50ccc1 | 0x50ccd1 | 1 | 0 |
| 7 | 0x50ccb0 | 0x50ccc0 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x50cb60, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x50cb60, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x50cb60, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x50cb60, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x50cb60, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x50cb60, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0050cca0["FUN_0050cca0"]
    FUN_0050cb60_callee["FUN_0050cb60"]
    FUN_0050cca0 -->|"call"| FUN_0050cb60_callee
    FUN_0050cb60_callee["FUN_0050cb60"]
    FUN_0050cca0 -->|"call"| FUN_0050cb60_callee
    FUN_0050cb60_callee["FUN_0050cb60"]
    FUN_0050cca0 -->|"call"| FUN_0050cb60_callee
    FUN_0050cb60_callee["FUN_0050cb60"]
    FUN_0050cca0 -->|"call"| FUN_0050cb60_callee
    FUN_0050cb60_callee["FUN_0050cb60"]
    FUN_0050cca0 -->|"call"| FUN_0050cb60_callee
    FUN_0050cb60_callee["FUN_0050cb60"]
    FUN_0050cca0 -->|"call"| FUN_0050cb60_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0050cb60` | `—` | `0x50cb60` | `0x50ccb8` | No | No |  |
| `FUN_0050cb60` | `—` | `0x50cb60` | `0x50ccc9` | No | No |  |
| `FUN_0050cb60` | `—` | `0x50cb60` | `0x50ccda` | No | No |  |
| `FUN_0050cb60` | `—` | `0x50cb60` | `0x50cceb` | No | No |  |
| `FUN_0050cb60` | `—` | `0x50cb60` | `0x50ccfc` | No | No |  |
| `FUN_0050cb60` | `—` | `0x50cb60` | `0x50cd0d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x525d52` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
