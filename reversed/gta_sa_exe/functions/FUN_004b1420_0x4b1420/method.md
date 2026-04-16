# Function: `FUN_004b1420`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4b1420` |
| **Signature** | `undefined FUN_004b1420(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4b1420\n0x4b1432"]
    BB1["Block 1\n0x4b1434\n0x4b143e"]
    BB2["Block 2\n0x4b1440\n0x4b144a"]
    BB3["Block 3\n0x4b144c\n0x4b145a"]
    BB4["Block 4\n0x4b147a\n0x4b147e"]
    BB5["Block 5\n0x4b145c\n0x4b1477"]
    BB6["Block 6\n0x4b147a\n0x4b147e"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4b1420 | 0x4b1432 | 0 | 2 |
| 1 | 0x4b1434 | 0x4b143e | 1 | 2 |
| 2 | 0x4b1440 | 0x4b144a | 1 | 2 |
| 3 | 0x4b144c | 0x4b145a | 1 | 2 |
| 4 | 0x4b147a | 0x4b147e | 1 | 0 |
| 5 | 0x4b145c | 0x4b1477 | 2 | 0 |
| 6 | 0x4b147a | 0x4b147e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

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
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004b1420["FUN_004b1420"]
    None_callee[""]
    FUN_004b1420 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b1420 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b1420 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b1420 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004b1420 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b142c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b1438` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b1444` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b1460` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4b1469` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85b4f4` | — | — | DATA | No | Yes |
