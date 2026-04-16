# Function: `FUN_0069a450`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69a450` |
| **Signature** | `undefined FUN_0069a450(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x69a450\n0x69a457"]
    BB1["Block 1\n0x69a470\n0x69a484"]
    BB2["Block 2\n0x69a486\n0x69a48b"]
    BB3["Block 3\n0x69a48d\n0x69a493"]
    BB4["Block 4\n0x69a495\n0x69a49b"]
    BB5["Block 5\n0x69a49d\n0x69a4a1"]
    BB6["Block 6\n0x69a4a6\n0x69a4ae"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB4
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69a450 | 0x69a457 | 0 | 2 |
| 1 | 0x69a470 | 0x69a484 | 2 | 2 |
| 2 | 0x69a486 | 0x69a48b | 1 | 2 |
| 3 | 0x69a48d | 0x69a493 | 1 | 2 |
| 4 | 0x69a495 | 0x69a49b | 3 | 1 |
| 5 | 0x69a49d | 0x69a4a1 | 2 | 2 |
| 6 | 0x69a4a6 | 0x69a4ae | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x600ee0, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x699e20, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069a450["FUN_0069a450"]
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_0069a450 -->|"call"| FUN_00600ee0_callee
    FUN_00699e20_callee["FUN_00699e20"]
    FUN_0069a450 -->|"call"| FUN_00699e20_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x69a47d` | No | No |  |
| `FUN_00699e20` | `—` | `0x699e20` | `0x69a4a8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x69c567` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
