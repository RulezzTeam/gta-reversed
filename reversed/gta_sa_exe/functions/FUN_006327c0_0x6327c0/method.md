# Function: `FUN_006327c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6327c0` |
| **Signature** | `undefined FUN_006327c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6327c0\n0x6327c8"]
    BB1["Block 1\n0x6327ca\n0x6327cf"]
    BB2["Block 2\n0x6327d1\n0x6327da"]
    BB3["Block 3\n0x6327dc\n0x6327e5"]
    BB4["Block 4\n0x6327e7\n0x6327f5"]
    BB5["Block 5\n0x6327f8\n0x6327fc"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6327c0 | 0x6327c8 | 0 | 2 |
| 1 | 0x6327ca | 0x6327cf | 1 | 2 |
| 2 | 0x6327d1 | 0x6327da | 1 | 2 |
| 3 | 0x6327dc | 0x6327e5 | 1 | 2 |
| 4 | 0x6327e7 | 0x6327f5 | 1 | 1 |
| 5 | 0x6327f8 | 0x6327fc | 5 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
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
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006327c0["FUN_006327c0"]
    None_callee[""]
    FUN_006327c0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6327f5` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86e15c` | — | — | DATA | No | Yes |
