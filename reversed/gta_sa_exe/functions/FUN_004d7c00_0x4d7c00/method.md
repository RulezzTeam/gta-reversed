# Function: `FUN_004d7c00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d7c00` |
| **Signature** | `undefined FUN_004d7c00(void)` |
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
    BB0["Block 0\n0x4d7c00\n0x4d7c0e"]
    BB1["Block 1\n0x4d7c10\n0x4d7c10"]
    BB2["Block 2\n0x4d7c16\n0x4d7c1b"]
    BB3["Block 3\n0x4d7c1d\n0x4d7c20"]
    BB4["Block 4\n0x4d7c23\n0x4d7c2f"]
    BB5["Block 5\n0x4d7c31\n0x4d7c34"]
    BB6["Block 6\n0x4d7c37\n0x4d7c43"]
    BB7["Block 7\n0x4d7c4e\n0x4d7c51"]
    BB8["Block 8\n0x4d7c45\n0x4d7c46"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d7c00 | 0x4d7c0e | 0 | 2 |
| 1 | 0x4d7c10 | 0x4d7c10 | 1 | 1 |
| 2 | 0x4d7c16 | 0x4d7c1b | 2 | 2 |
| 3 | 0x4d7c1d | 0x4d7c20 | 1 | 1 |
| 4 | 0x4d7c23 | 0x4d7c2f | 2 | 2 |
| 5 | 0x4d7c31 | 0x4d7c34 | 1 | 1 |
| 6 | 0x4d7c37 | 0x4d7c43 | 2 | 2 |
| 7 | 0x4d7c4e | 0x4d7c51 | 1 | 0 |
| 8 | 0x4d7c45 | 0x4d7c46 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar1` | local | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | byte |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004d7c00["FUN_004d7c00"]
    None_callee[""]
    FUN_004d7c00 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004d7c00 --->|"indirect"| None_callee
    _free_callee["_free"]
    FUN_004d7c00 -->|"call"| _free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d7c20` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4d7c34` | Yes | No |  |
| `_free` | `—` | `0x8214bd` | `0x4d7c46` | No | Yes | _free |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85f03c` | — | — | DATA | No | Yes |
