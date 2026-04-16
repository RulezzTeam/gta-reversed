# Function: `FUN_00763eb0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x763eb0` |
| **Signature** | `undefined FUN_00763eb0(void)` |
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
    BB0["Block 0\n0x763eb0\n0x763ec3"]
    BB1["Block 1\n0x763ec5\n0x763ef4"]
    BB2["Block 2\n0x763ef9\n0x763f01"]
    BB3["Block 3\n0x763f03\n0x763f09"]
    BB4["Block 4\n0x763f0b\n0x763f0f"]
    BB5["Block 5\n0x763f13\n0x763f19"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x763eb0 | 0x763ec3 | 0 | 2 |
| 1 | 0x763ec5 | 0x763ef4 | 1 | 1 |
| 2 | 0x763ef9 | 0x763f01 | 2 | 2 |
| 3 | 0x763f03 | 0x763f09 | 1 | 1 |
| 4 | 0x763f0b | 0x763f0f | 2 | 2 |
| 5 | 0x763f13 | 0x763f19 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 8 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `piVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00763eb0["FUN_00763eb0"]
    None_callee[""]
    FUN_00763eb0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x763ee0` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x750e45` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
