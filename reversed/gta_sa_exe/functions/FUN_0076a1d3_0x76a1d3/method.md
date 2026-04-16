# Function: `FUN_0076a1d3`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76a1d3` |
| **Signature** | `undefined FUN_0076a1d3(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x76a1d3\n0x76a214"]
    BB1["Block 1\n0x76a224\n0x76a235"]
    BB2["Block 2\n0x76a25c\n0x76a26d"]
    BB3["Block 3\n0x76a237\n0x76a25a"]
    BB4["Block 4\n0x76a216\n0x76a21b"]
    BB5["Block 5\n0x76a26a\n0x76a26d"]
    BB6["Block 6\n0x76a21d\n0x76a26d"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76a1d3 | 0x76a214 | 0 | 2 |
| 1 | 0x76a224 | 0x76a235 | 1 | 2 |
| 2 | 0x76a25c | 0x76a26d | 1 | 0 |
| 3 | 0x76a237 | 0x76a25a | 1 | 1 |
| 4 | 0x76a216 | 0x76a21b | 1 | 2 |
| 5 | 0x76a26a | 0x76a26d | 1 | 0 |
| 6 | 0x76a21d | 0x76a26d | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fStack_10` | local | 1 |
| `fStack_8` | local | 1 |
| `fStack_c` | local | 1 |
| `fVar2` | local | 2 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 3 |
| `pfVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | float * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x766171, 8) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (unique, 0x16b00, 4) |
| global_write | addr: (stack, 0x4, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0076a1d3["FUN_0076a1d3"]
    FUN_00766171_callee["FUN_00766171"]
    FUN_0076a1d3 -->|"call"| FUN_00766171_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00766171` | `—` | `0x766171` | `0x76a20d` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8d75cc` | — | — | DATA | No | Yes |
