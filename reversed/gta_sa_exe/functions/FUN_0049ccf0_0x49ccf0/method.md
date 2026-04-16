# Function: `FUN_0049ccf0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x49ccf0` |
| **Signature** | `undefined FUN_0049ccf0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x49ccf0\n0x49ccfa"]
    BB1["Block 1\n0x49cd26\n0x49cd29"]
    BB2["Block 2\n0x49ccfc\n0x49cd0c"]
    BB3["Block 3\n0x49cd0e\n0x49cd19"]
    BB4["Block 4\n0x49cd22\n0x49cd25"]
    BB5["Block 5\n0x49cd1b\n0x49cd21"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x49ccf0 | 0x49ccfa | 0 | 2 |
| 1 | 0x49cd26 | 0x49cd29 | 1 | 0 |
| 2 | 0x49ccfc | 0x49cd0c | 1 | 2 |
| 3 | 0x49cd0e | 0x49cd19 | 1 | 2 |
| 4 | 0x49cd22 | 0x49cd25 | 2 | 0 |
| 5 | 0x49cd1b | 0x49cd21 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `uVar1` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0049ccf0["FUN_0049ccf0"]
    FUN_004063f1_caller["FUN_004063f1"]
    FUN_004063f1_caller --> FUN_0049ccf0
    None_callee[""]
    FUN_0049ccf0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0049ccf0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004063f1` | `—` | `0x4063f1` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x49ccf4` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x49cd12` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4063f8` | FUN_004063f1 | — | UNCONDITIONAL_CALL | Yes | Yes |
