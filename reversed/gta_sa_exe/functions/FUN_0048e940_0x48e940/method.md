# Function: `FUN_0048e940`

| Property | Value |
| -------- | ----- |
| **Address** | `0x48e940` |
| **Signature** | `undefined FUN_0048e940(void)` |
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
    BB0["Block 0\n0x48e940\n0x48e94d"]
    BB1["Block 1\n0x48e94f\n0x48e955"]
    BB2["Block 2\n0x48e958\n0x48e95b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x48e940 | 0x48e94d | 0 | 2 |
| 1 | 0x48e94f | 0x48e955 | 1 | 1 |
| 2 | 0x48e958 | 0x48e95b | 2 | 0 |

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
| call_arg | callee: (ram, 0x48e960, 8) |
| call_arg | callee: (ram, 0x61a5b0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0048e940["FUN_0048e940"]
    thunk_FUN_0061a6f0_callee["thunk_FUN_0061a6f0"]
    FUN_0048e940 -->|"call"| thunk_FUN_0061a6f0_callee
    FUN_0061a5b0_callee["FUN_0061a5b0"]
    FUN_0048e940 -->|"call"| FUN_0061a5b0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_0061a6f0` | `—` | `0x48e960` | `0x48e943` | No | Yes | FUN_0061a6f0 |
| `FUN_0061a5b0` | `—` | `0x61a5b0` | `0x48e950` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85a134` | — | — | DATA | No | Yes |
