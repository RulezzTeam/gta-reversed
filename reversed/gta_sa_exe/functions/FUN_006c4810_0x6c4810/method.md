# Function: `FUN_006c4810`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6c4810` |
| **Signature** | `undefined FUN_006c4810(void)` |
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
    BB0["Block 0\n0x6c4810\n0x6c481d"]
    BB1["Block 1\n0x6c481f\n0x6c4825"]
    BB2["Block 2\n0x6c4828\n0x6c482b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6c4810 | 0x6c481d | 0 | 2 |
| 1 | 0x6c481f | 0x6c4825 | 1 | 1 |
| 2 | 0x6c4828 | 0x6c482b | 2 | 0 |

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
| call_arg | callee: (ram, 0x6c4340, 8) |
| call_arg | callee: (ram, 0x6e2d90, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006c4810["FUN_006c4810"]
    FUN_006c4340_callee["FUN_006c4340"]
    FUN_006c4810 -->|"call"| FUN_006c4340_callee
    FUN_006e2d90_callee["FUN_006e2d90"]
    FUN_006c4810 -->|"call"| FUN_006e2d90_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006c4340` | `—` | `0x6c4340` | `0x6c4813` | No | No |  |
| `FUN_006e2d90` | `—` | `0x6e2d90` | `0x6c4820` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x871680` | — | — | DATA | No | Yes |
