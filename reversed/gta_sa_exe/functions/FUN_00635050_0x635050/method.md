# Function: `FUN_00635050`

| Property | Value |
| -------- | ----- |
| **Address** | `0x635050` |
| **Signature** | `undefined FUN_00635050(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x635050\n0x63506e"]
    BB1["Block 1\n0x635070\n0x63508b"]
    BB2["Block 2\n0x63508d\n0x63508d"]
    BB3["Block 3\n0x635094\n0x6350a3"]
    BB4["Block 4\n0x6350a5\n0x6350aa"]
    BB5["Block 5\n0x6350af\n0x6350b5"]
    BB6["Block 6\n0x6350bc\n0x6350c0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x635050 | 0x63506e | 0 | 2 |
| 1 | 0x635070 | 0x63508b | 1 | 2 |
| 2 | 0x63508d | 0x63508d | 1 | 1 |
| 3 | 0x635094 | 0x6350a3 | 2 | 2 |
| 4 | 0x6350a5 | 0x6350aa | 1 | 1 |
| 5 | 0x6350af | 0x6350b5 | 2 | 1 |
| 6 | 0x6350bc | 0x6350c0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x600ee0, 8) |
| call_arg | callee: (ram, 0x6883d0, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00635050["FUN_00635050"]
    FUN_00600ee0_callee["FUN_00600ee0"]
    FUN_00635050 -->|"call"| FUN_00600ee0_callee
    FUN_006883d0_callee["FUN_006883d0"]
    FUN_00635050 -->|"call"| FUN_006883d0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00600ee0` | `—` | `0x600ee0` | `0x63509c` | No | No |  |
| `FUN_006883d0` | `—` | `0x6883d0` | `0x6350aa` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e4d0` | — | — | DATA | No | Yes |
