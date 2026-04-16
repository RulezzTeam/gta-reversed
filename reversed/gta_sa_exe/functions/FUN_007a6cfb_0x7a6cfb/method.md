# Function: `FUN_007a6cfb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7a6cfb` |
| **Signature** | `undefined FUN_007a6cfb(void)` |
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
    BB0["Block 0\n0x7a6cfb\n0x7a6d09"]
    BB1["Block 1\n0x7a6d0b\n0x7a6d1c"]
    BB2["Block 2\n0x7a6d1e\n0x7a6d25"]
    BB3["Block 3\n0x7a6d27\n0x7a6d34"]
    BB4["Block 4\n0x7a6d3e\n0x7a6d47"]
    BB5["Block 5\n0x7a6d36\n0x7a6d3a"]
    BB6["Block 6\n0x7a6d3c\n0x7a6d41"]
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
| 0 | 0x7a6cfb | 0x7a6d09 | 0 | 2 |
| 1 | 0x7a6d0b | 0x7a6d1c | 2 | 2 |
| 2 | 0x7a6d1e | 0x7a6d25 | 1 | 2 |
| 3 | 0x7a6d27 | 0x7a6d34 | 1 | 2 |
| 4 | 0x7a6d3e | 0x7a6d47 | 1 | 0 |
| 5 | 0x7a6d36 | 0x7a6d3a | 3 | 2 |
| 6 | 0x7a6d3c | 0x7a6d41 | 2 | 0 |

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
    FUN_007a6cfb["FUN_007a6cfb"]
    FUN_00785538_callee["FUN_00785538"]
    FUN_007a6cfb -->|"call"| FUN_00785538_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00785538` | `—` | `0x785538` | `0x7a6d2d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8816ac` | — | — | DATA | No | Yes |
