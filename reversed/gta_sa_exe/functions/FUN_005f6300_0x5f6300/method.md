# Function: `FUN_005f6300`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f6300` |
| **Signature** | `undefined FUN_005f6300(void)` |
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
    BB0["Block 0\n0x5f6300\n0x5f630d"]
    BB1["Block 1\n0x5f630f\n0x5f6315"]
    BB2["Block 2\n0x5f6318\n0x5f631b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f6300 | 0x5f630d | 0 | 2 |
| 1 | 0x5f630f | 0x5f6315 | 1 | 1 |
| 2 | 0x5f6318 | 0x5f631b | 2 | 0 |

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
| call_arg | callee: (ram, 0x5f6200, 8) |
| call_arg | callee: (ram, 0x4b5630, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005f6300["FUN_005f6300"]
    FUN_005f6200_callee["FUN_005f6200"]
    FUN_005f6300 -->|"call"| FUN_005f6200_callee
    FUN_004b5630_callee["FUN_004b5630"]
    FUN_005f6300 -->|"call"| FUN_004b5630_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005f6200` | `—` | `0x5f6200` | `0x5f6303` | No | No |  |
| `FUN_004b5630` | `—` | `0x4b5630` | `0x5f6310` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86c6d0` | — | — | DATA | No | Yes |
