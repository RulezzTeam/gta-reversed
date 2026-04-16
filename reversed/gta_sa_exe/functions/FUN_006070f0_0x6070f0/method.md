# Function: `FUN_006070f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6070f0` |
| **Signature** | `undefined FUN_006070f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x6070f0\n0x6070f7"]
    BB1["Block 1\n0x607127\n0x607135"]
    BB2["Block 2\n0x6070f9\n0x6070ff"]
    BB3["Block 3\n0x607114\n0x607122"]
    BB4["Block 4\n0x607101\n0x60710f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6070f0 | 0x6070f7 | 0 | 2 |
| 1 | 0x607127 | 0x607135 | 1 | 0 |
| 2 | 0x6070f9 | 0x6070ff | 1 | 2 |
| 3 | 0x607114 | 0x607122 | 1 | 0 |
| 4 | 0x607101 | 0x60710f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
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
| call_arg | callee: (ram, 0x607050, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x607050, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x607050, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006070f0["FUN_006070f0"]
    FUN_00607050_callee["FUN_00607050"]
    FUN_006070f0 -->|"call"| FUN_00607050_callee
    FUN_00607050_callee["FUN_00607050"]
    FUN_006070f0 -->|"call"| FUN_00607050_callee
    FUN_00607050_callee["FUN_00607050"]
    FUN_006070f0 -->|"call"| FUN_00607050_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00607050` | `—` | `0x607050` | `0x60710f` | No | No |  |
| `FUN_00607050` | `—` | `0x607050` | `0x607122` | No | No |  |
| `FUN_00607050` | `—` | `0x607050` | `0x607135` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4729ec` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x472a7a` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
