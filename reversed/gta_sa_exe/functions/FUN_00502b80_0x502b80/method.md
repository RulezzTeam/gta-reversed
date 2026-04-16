# Function: `FUN_00502b80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x502b80` |
| **Signature** | `undefined FUN_00502b80(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x502b80\n0x502b88"]
    BB1["Block 1\n0x502bdd\n0x502be0"]
    BB2["Block 2\n0x502b8a\n0x502b9d"]
    BB3["Block 3\n0x502b9f\n0x502bb2"]
    BB4["Block 4\n0x502bb4\n0x502bc3"]
    BB5["Block 5\n0x502bc4\n0x502bd1"]
    BB6["Block 6\n0x502bd3\n0x502be0"]
    BB7["Block 7\n0x502be1\n0x502be1"]
    BB8["Block 8\n0x502beb\n0x502bee"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x502b80 | 0x502b88 | 0 | 2 |
| 1 | 0x502bdd | 0x502be0 | 1 | 0 |
| 2 | 0x502b8a | 0x502b9d | 1 | 2 |
| 3 | 0x502b9f | 0x502bb2 | 1 | 2 |
| 4 | 0x502bb4 | 0x502bc3 | 1 | 0 |
| 5 | 0x502bc4 | 0x502bd1 | 1 | 2 |
| 6 | 0x502bd3 | 0x502be0 | 1 | 0 |
| 7 | 0x502be1 | 0x502be1 | 1 | 1 |
| 8 | 0x502beb | 0x502bee | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `piVar2` | local | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x858070, 8) |
| call_arg | callee: (ram, 0x85806c, 8) |
| call_arg | callee: (ram, 0x858110, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (register, 0x0, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00502b80["FUN_00502b80"]
    FUN_004f35b0_caller["FUN_004f35b0"]
    FUN_004f35b0_caller --> FUN_00502b80
    None_callee[""]
    FUN_00502b80 -->|"call"| None_callee
    None_callee[""]
    FUN_00502b80 -->|"call"| None_callee
    None_callee[""]
    FUN_00502b80 -->|"call"| None_callee
    None_callee[""]
    FUN_00502b80 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00502b80 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004f35b0` | `—` | `0x4f35b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `0x858070` | `—` | `0x858070` | `0x502b8f` | No | No |  |
| `0x85806c` | `—` | `0x85806c` | `0x502ba5` | No | No |  |
| `0x858110` | `—` | `0x858110` | `0x502bba` | No | No |  |
| `(register, 0x0, 4)` | `—` | `(register, 0x0, 4)` | `0x502bcd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x502bda` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4f35ce` | FUN_004f35b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
