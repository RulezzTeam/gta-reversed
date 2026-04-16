# Function: `FUN_005ff420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ff420` |
| **Signature** | `undefined FUN_005ff420(void)` |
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
    BB0["Block 0\n0x5ff420\n0x5ff42d"]
    BB1["Block 1\n0x5ff42f\n0x5ff435"]
    BB2["Block 2\n0x5ff438\n0x5ff43b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ff420 | 0x5ff42d | 0 | 2 |
| 1 | 0x5ff42f | 0x5ff435 | 1 | 1 |
| 2 | 0x5ff438 | 0x5ff43b | 2 | 0 |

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
| call_arg | callee: (ram, 0x5ff3a0, 8) |
| call_arg | callee: (ram, 0x4b5630, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ff420["FUN_005ff420"]
    FUN_005ff3a0_callee["FUN_005ff3a0"]
    FUN_005ff420 -->|"call"| FUN_005ff3a0_callee
    FUN_004b5630_callee["FUN_004b5630"]
    FUN_005ff420 -->|"call"| FUN_004b5630_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005ff3a0` | `—` | `0x5ff3a0` | `0x5ff423` | No | No |  |
| `FUN_004b5630` | `—` | `0x4b5630` | `0x5ff430` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86cb58` | — | — | DATA | No | Yes |
