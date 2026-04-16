# Function: `FUN_0059eb50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59eb50` |
| **Signature** | `undefined FUN_0059eb50(void)` |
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
    BB0["Block 0\n0x59eb50\n0x59eb5d"]
    BB1["Block 1\n0x59eb5f\n0x59eb65"]
    BB2["Block 2\n0x59eb68\n0x59eb6b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59eb50 | 0x59eb5d | 0 | 2 |
| 1 | 0x59eb5f | 0x59eb65 | 1 | 1 |
| 2 | 0x59eb68 | 0x59eb6b | 2 | 0 |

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
| call_arg | callee: (ram, 0x59eab0, 8) |
| call_arg | callee: (ram, 0x5326f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0059eb50["FUN_0059eb50"]
    FUN_0059eab0_callee["FUN_0059eab0"]
    FUN_0059eb50 -->|"call"| FUN_0059eab0_callee
    FUN_005326f0_callee["FUN_005326f0"]
    FUN_0059eb50 -->|"call"| FUN_005326f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0059eab0` | `—` | `0x59eab0` | `0x59eb53` | No | No |  |
| `FUN_005326f0` | `—` | `0x5326f0` | `0x59eb60` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x866e78` | — | — | DATA | No | Yes |
