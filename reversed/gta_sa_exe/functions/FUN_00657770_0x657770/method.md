# Function: `FUN_00657770`

| Property | Value |
| -------- | ----- |
| **Address** | `0x657770` |
| **Signature** | `undefined FUN_00657770(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x657770\n0x657783"]
    BB1["Block 1\n0x65779d\n0x6577ab"]
    BB2["Block 2\n0x657785\n0x65778a"]
    BB3["Block 3\n0x6577ae\n0x6577b2"]
    BB4["Block 4\n0x65778c\n0x65779a"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x657770 | 0x657783 | 0 | 2 |
| 1 | 0x65779d | 0x6577ab | 1 | 0 |
| 2 | 0x657785 | 0x65778a | 1 | 2 |
| 3 | 0x6577ae | 0x6577b2 | 1 | 0 |
| 4 | 0x65778c | 0x65779a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x655390, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x655390, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00657770["FUN_00657770"]
    None_callee[""]
    FUN_00657770 --->|"indirect"| None_callee
    FUN_00655390_callee["FUN_00655390"]
    FUN_00657770 -->|"call"| FUN_00655390_callee
    FUN_00655390_callee["FUN_00655390"]
    FUN_00657770 -->|"call"| FUN_00655390_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x65777b` | Yes | No |  |
| `FUN_00655390` | `—` | `0x655390` | `0x657793` | No | No |  |
| `FUN_00655390` | `—` | `0x655390` | `0x6577a4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f3b0` | — | — | DATA | No | Yes |
