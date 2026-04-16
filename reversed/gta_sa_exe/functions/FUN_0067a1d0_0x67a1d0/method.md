# Function: `FUN_0067a1d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67a1d0` |
| **Signature** | `undefined FUN_0067a1d0(void)` |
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
    BB0["Block 0\n0x67a1d0\n0x67a203"]
    BB1["Block 1\n0x67a205\n0x67a206"]
    BB2["Block 2\n0x67a20b\n0x67a210"]
    BB3["Block 3\n0x67a212\n0x67a21e"]
    BB4["Block 4\n0x67a225\n0x67a243"]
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
| 0 | 0x67a1d0 | 0x67a203 | 0 | 2 |
| 1 | 0x67a205 | 0x67a206 | 1 | 1 |
| 2 | 0x67a20b | 0x67a210 | 2 | 2 |
| 3 | 0x67a212 | 0x67a21e | 1 | 1 |
| 4 | 0x67a225 | 0x67a243 | 2 | 0 |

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
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x4cebc0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0067a1d0["FUN_0067a1d0"]
    FUN_0067dbc0_caller["FUN_0067dbc0"]
    FUN_0067dbc0_caller --> FUN_0067a1d0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0067a1d0 -->|"call"| FUN_00571a00_callee
    FUN_004cebc0_callee["FUN_004cebc0"]
    FUN_0067a1d0 -->|"call"| FUN_004cebc0_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_0067a1d0 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0067dbc0` | `—` | `0x67dbc0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x67a206` | No | No |  |
| `FUN_004cebc0` | `—` | `0x4cebc0` | `0x67a219` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x67a22f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x67dbc3` | FUN_0067dbc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
