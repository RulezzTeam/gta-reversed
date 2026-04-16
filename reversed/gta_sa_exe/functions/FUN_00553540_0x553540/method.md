# Function: `FUN_00553540`

| Property | Value |
| -------- | ----- |
| **Address** | `0x553540` |
| **Signature** | `undefined FUN_00553540(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x553540\n0x553566"]
    BB1["Block 1\n0x553568\n0x55356a"]
    BB2["Block 2\n0x55356c\n0x55356f"]
    BB3["Block 3\n0x553571\n0x553574"]
    BB4["Block 4\n0x5535a7\n0x5535ca"]
    BB5["Block 5\n0x553576\n0x5535a6"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x553540 | 0x553566 | 0 | 2 |
| 1 | 0x553568 | 0x55356a | 1 | 2 |
| 2 | 0x55356c | 0x55356f | 1 | 2 |
| 3 | 0x553571 | 0x553574 | 1 | 2 |
| 4 | 0x5535a7 | 0x5535ca | 4 | 0 |
| 5 | 0x553576 | 0x5535a6 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407260, 8) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00553540["FUN_00553540"]
    thunk_FUN_01566820_callee["thunk_FUN_01566820"]
    FUN_00553540 -->|"call"| thunk_FUN_01566820_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01566820` | `—` | `0x407260` | `0x553578` | No | Yes | FUN_01566820 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5535de` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55365e` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5548da` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
