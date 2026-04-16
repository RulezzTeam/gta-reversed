# Function: `FUN_00678d50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x678d50` |
| **Signature** | `undefined FUN_00678d50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x678d50\n0x678d80"]
    BB1["Block 1\n0x678d82\n0x678d89"]
    BB2["Block 2\n0x678d8e\n0x678d96"]
    BB3["Block 3\n0x678d98\n0x678d99"]
    BB4["Block 4\n0x678d9e\n0x678dbc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x678d50 | 0x678d80 | 0 | 2 |
| 1 | 0x678d82 | 0x678d89 | 1 | 1 |
| 2 | 0x678d8e | 0x678d96 | 2 | 2 |
| 3 | 0x678d98 | 0x678d99 | 1 | 1 |
| 4 | 0x678d9e | 0x678dbc | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 6 |
| `pvStack_c` | local | 6 |
| `uStack_4` | local | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00678d50["FUN_00678d50"]
    FUN_0067d340_caller["FUN_0067d340"]
    FUN_0067d340_caller --> FUN_00678d50
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_00678d50 -->|"call"| FUN_004cebc0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_00678d50 -->|"call"| FUN_00571a00_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_00678d50 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067d340` | `—` | `0x67d340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x678d89` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x678d99` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x678da8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67d343` | FUN_0067d340 | — | UNCONDITIONAL_CALL | Yes | Yes |
