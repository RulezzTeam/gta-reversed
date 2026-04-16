# Function: `FUN_006f6300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6300` |
| **Signature** | `undefined FUN_006f6300(void)` |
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
    BB0["Block 0\n0x6f6300\n0x6f630d"]
    BB1["Block 1\n0x6f630f\n0x6f6315"]
    BB2["Block 2\n0x6f6318\n0x6f631b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6300 | 0x6f630d | 0 | 2 |
| 1 | 0x6f630f | 0x6f6315 | 1 | 1 |
| 2 | 0x6f6318 | 0x6f631b | 2 | 0 |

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
| call_arg | callee: (ram, 0x6f54d0, 8) |
| call_arg | callee: (ram, 0x6e2d90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f6300["FUN_006f6300"]
    FUN_006f54d0_callee["FUN_006f54d0"]
    FUN_006f6300 -->|"call"| FUN_006f54d0_callee
    FUN_006e2d90_callee["FUN_006e2d90"]
    FUN_006f6300 -->|"call"| FUN_006e2d90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006f54d0` | `—` | `0x6f54d0` | `0x6f6303` | No | No |  |
| `FUN_006e2d90` | `—` | `0x6e2d90` | `0x6f6310` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x872370` | — | — | DATA | No | Yes |
