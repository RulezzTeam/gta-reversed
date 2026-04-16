# Function: `FUN_00698680`

| Property | Value |
| -------- | ----- |
| **Address** | `0x698680` |
| **Signature** | `undefined FUN_00698680(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x698680\n0x69869a"]
    BB1["Block 1\n0x69869c\n0x6986a1"]
    BB2["Block 2\n0x6986a3\n0x6986a3"]
    BB3["Block 3\n0x6986a5\n0x6986b1"]
    BB4["Block 4\n0x6986b3\n0x6986b8"]
    BB5["Block 5\n0x6986ba\n0x6986ba"]
    BB6["Block 6\n0x6986bc\n0x6986c8"]
    BB7["Block 7\n0x6986ca\n0x6986d1"]
    BB8["Block 8\n0x6986d3\n0x6986d3"]
    BB9["Block 9\n0x6986d5\n0x6986d7"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x698680 | 0x69869a | 0 | 2 |
| 1 | 0x69869c | 0x6986a1 | 1 | 2 |
| 2 | 0x6986a3 | 0x6986a3 | 1 | 1 |
| 3 | 0x6986a5 | 0x6986b1 | 3 | 2 |
| 4 | 0x6986b3 | 0x6986b8 | 1 | 2 |
| 5 | 0x6986ba | 0x6986ba | 1 | 1 |
| 6 | 0x6986bc | 0x6986c8 | 3 | 2 |
| 7 | 0x6986ca | 0x6986d1 | 1 | 2 |
| 8 | 0x6986d3 | 0x6986d3 | 2 | 1 |
| 9 | 0x6986d5 | 0x6986d7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |
| `uVar3` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00698680["FUN_00698680"]
    FUN_004bf2b0_caller["FUN_004bf2b0"]
    FUN_004bf2b0_caller --> FUN_00698680
    None_callee[""]
    FUN_00698680 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00698680 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00698680 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004bf2b0` | `—` | `0x4bf2b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x698692` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6986a9` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6986c0` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4bf364` | FUN_004bf2b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
