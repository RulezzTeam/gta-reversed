# Function: `FUN_00635850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x635850` |
| **Signature** | `undefined FUN_00635850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x635850\n0x63585c"]
    BB1["Block 1\n0x635860\n0x635862"]
    BB2["Block 2\n0x635871\n0x63587e"]
    BB3["Block 3\n0x635880\n0x635884"]
    BB4["Block 4\n0x635886\n0x63589e"]
    BB5["Block 5\n0x6358a0\n0x6358a6"]
    BB6["Block 6\n0x6358ac\n0x6358ad"]
    BB7["Block 7\n0x635864\n0x63586d"]
    BB8["Block 8\n0x63586f\n0x635870"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x635850 | 0x63585c | 0 | 1 |
| 1 | 0x635860 | 0x635862 | 2 | 2 |
| 2 | 0x635871 | 0x63587e | 1 | 2 |
| 3 | 0x635880 | 0x635884 | 1 | 1 |
| 4 | 0x635886 | 0x63589e | 2 | 2 |
| 5 | 0x6358a0 | 0x6358a6 | 1 | 1 |
| 6 | 0x6358ac | 0x6358ad | 2 | 0 |
| 7 | 0x635864 | 0x63586d | 1 | 2 |
| 8 | 0x63586f | 0x635870 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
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
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6800, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00635850["FUN_00635850"]
    None_callee[""]
    FUN_00635850 --->|"indirect"| None_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00635850 -->|"call"| FUN_00571a00_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x635884` | Yes | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x6358a1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6387bf` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
