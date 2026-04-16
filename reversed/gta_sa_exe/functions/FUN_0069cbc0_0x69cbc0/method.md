# Function: `FUN_0069cbc0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69cbc0` |
| **Signature** | `undefined FUN_0069cbc0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x69cbc0\n0x69cbca"]
    BB1["Block 1\n0x69cbcc\n0x69cbde"]
    BB2["Block 2\n0x69cc23\n0x69cc26"]
    BB3["Block 3\n0x69cbe0\n0x69cbe3"]
    BB4["Block 4\n0x69cbe5\n0x69cbee"]
    BB5["Block 5\n0x69cbf1\n0x69cc07"]
    BB6["Block 6\n0x69cc09\n0x69cc20"]
    BB7["Block 7\n0x69cc23\n0x69cc26"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB7
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69cbc0 | 0x69cbca | 0 | 2 |
| 1 | 0x69cbcc | 0x69cbde | 1 | 2 |
| 2 | 0x69cc23 | 0x69cc26 | 1 | 0 |
| 3 | 0x69cbe0 | 0x69cbe3 | 2 | 2 |
| 4 | 0x69cbe5 | 0x69cbee | 1 | 1 |
| 5 | 0x69cbf1 | 0x69cc07 | 2 | 2 |
| 6 | 0x69cc09 | 0x69cc20 | 1 | 1 |
| 7 | 0x69cc23 | 0x69cc26 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x1000004e, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x10000066, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0069cbc0["FUN_0069cbc0"]
    None_callee[""]
    FUN_0069cbc0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x69cc20` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870eb0` | — | — | DATA | No | Yes |
