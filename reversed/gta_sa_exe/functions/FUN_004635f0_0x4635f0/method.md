# Function: `FUN_004635f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4635f0` |
| **Signature** | `undefined FUN_004635f0(void)` |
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
    BB0["Block 0\n0x4635f0\n0x4635fd"]
    BB1["Block 1\n0x4635ff\n0x463605"]
    BB2["Block 2\n0x463608\n0x46360b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4635f0 | 0x4635fd | 0 | 2 |
| 1 | 0x4635ff | 0x463605 | 1 | 1 |
| 2 | 0x463608 | 0x46360b | 2 | 0 |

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
| call_arg | callee: (ram, 0x463560, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004635f0["FUN_004635f0"]
    thunk_FUN_0040155e_callee["thunk_FUN_0040155e"]
    FUN_004635f0 -->|"call"| thunk_FUN_0040155e_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_004635f0 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0040155e` | `—` | `0x463560` | `0x4635f3` | No | Yes | FUN_0040155e |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x463600` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x859cfc` | — | — | DATA | No | Yes |
