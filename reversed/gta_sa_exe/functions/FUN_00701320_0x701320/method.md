# Function: `FUN_00701320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x701320` |
| **Signature** | `undefined FUN_00701320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x701320\n0x701328"]
    BB1["Block 1\n0x70132e\n0x701335"]
    BB2["Block 2\n0x70133b\n0x701362"]
    BB3["Block 3\n0x701364\n0x701373"]
    BB4["Block 4\n0x701375\n0x701377"]
    BB5["Block 5\n0x70137b\n0x70139e"]
    BB6["Block 6\n0x7013a0\n0x7013a0"]
    BB7["Block 7\n0x7013aa\n0x7013d5"]
    BB8["Block 8\n0x7013d7\n0x7013d7"]
    BB9["Block 9\n0x7013e1\n0x701401"]
    BB10["Block 10\n0x701402\n0x701403"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB10
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x701320 | 0x701328 | 0 | 2 |
| 1 | 0x70132e | 0x701335 | 1 | 2 |
| 2 | 0x70133b | 0x701362 | 1 | 2 |
| 3 | 0x701364 | 0x701373 | 1 | 2 |
| 4 | 0x701375 | 0x701377 | 1 | 1 |
| 5 | 0x70137b | 0x70139e | 2 | 2 |
| 6 | 0x7013a0 | 0x7013a0 | 1 | 1 |
| 7 | 0x7013aa | 0x7013d5 | 2 | 2 |
| 8 | 0x7013d7 | 0x7013d7 | 1 | 1 |
| 9 | 0x7013e1 | 0x701401 | 3 | 1 |
| 10 | 0x701402 | 0x701403 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 1 |
| `fVar3` | local | 1 |
| `param_1` | param | 1 |
| `uStack_4` | local | 3 |
| `uVar2` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x735e70, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00701320["FUN_00701320"]
    FUN_00735e70_callee["FUN_00735e70"]
    FUN_00701320 -->|"call"| FUN_00735e70_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00735e70` | `—` | `0x735e70` | `0x7013e1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e77ed` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
