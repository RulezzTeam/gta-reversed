# Function: `FUN_00648e90`

| Property | Value |
| -------- | ----- |
| **Address** | `0x648e90` |
| **Signature** | `undefined FUN_00648e90(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x648e90\n0x648e96"]
    BB1["Block 1\n0x648e98\n0x648e9b"]
    BB2["Block 2\n0x648ea9\n0x648ead"]
    BB3["Block 3\n0x648e9d\n0x648ea7"]
    BB4["Block 4\n0x648eb3\n0x648edd"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x648e90 | 0x648e96 | 0 | 2 |
| 1 | 0x648e98 | 0x648e9b | 1 | 2 |
| 2 | 0x648ea9 | 0x648ead | 2 | 1 |
| 3 | 0x648e9d | 0x648ea7 | 1 | 1 |
| 4 | 0x648eb3 | 0x648edd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |
| parameter | param_2 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (stack, 0x8, 4) |
| global_write | addr: (stack, 0x8, 4) |
| call_arg | callee: (ram, 0x6e3b00, 8) |
| global_write | addr: (stack, 0x4, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00648e90["FUN_00648e90"]
    FUN_006e3b00_callee["FUN_006e3b00"]
    FUN_00648e90 -->|"call"| FUN_006e3b00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_006e3b00` | `—` | `0x6e3b00` | `0x648ed2` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x64cca2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64e30f` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
