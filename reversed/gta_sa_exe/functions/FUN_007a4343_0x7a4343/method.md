# Function: `FUN_007a4343`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a4343` |
| **Signature** | `undefined FUN_007a4343(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x7a4343\n0x7a4351"]
    BB1["Block 1\n0x7a4353\n0x7a4364"]
    BB2["Block 2\n0x7a4366\n0x7a436d"]
    BB3["Block 3\n0x7a436f\n0x7a437c"]
    BB4["Block 4\n0x7a4386\n0x7a438f"]
    BB5["Block 5\n0x7a437e\n0x7a4382"]
    BB6["Block 6\n0x7a4384\n0x7a4389"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7a4343 | 0x7a4351 | 0 | 2 |
| 1 | 0x7a4353 | 0x7a4364 | 2 | 2 |
| 2 | 0x7a4366 | 0x7a436d | 1 | 2 |
| 3 | 0x7a436f | 0x7a437c | 1 | 2 |
| 4 | 0x7a4386 | 0x7a438f | 1 | 0 |
| 5 | 0x7a437e | 0x7a4382 | 3 | 2 |
| 6 | 0x7a4384 | 0x7a4389 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `piVar1` | local | 1 |
| `uVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | uint |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x785538, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007a4343["FUN_007a4343"]
    FUN_00785538_callee["FUN_00785538"]
    FUN_007a4343 -->|"call"| FUN_00785538_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00785538` | `—` | `0x785538` | `0x7a4375` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8807b4` | — | — | DATA | No | Yes |
