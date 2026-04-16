# Function: `FUN_0148c5fc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x148c5fc` |
| **Signature** | `undefined FUN_0148c5fc(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x148c5fc\n0x148c62a"]
    BB1["Block 1\n0x148c62c\n0x148c638"]
    BB2["Block 2\n0x148c63e\n0x148c660"]
    BB3["Block 3\n0x148c666\n0x148c66d"]
    BB4["Block 4\n0x148c673\n0x148c67d"]
    BB5["Block 5\n0x148c66f\n0x148c671"]
    BB6["Block 6\n0x148c662\n0x148c664"]
    BB7["Block 7\n0x148c63a\n0x148c63c"]
    BB8["Block 8\n0x148c682\n0x148c683"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB7
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x148c5fc | 0x148c62a | 0 | 2 |
| 1 | 0x148c62c | 0x148c638 | 1 | 2 |
| 2 | 0x148c63e | 0x148c660 | 1 | 2 |
| 3 | 0x148c666 | 0x148c66d | 1 | 2 |
| 4 | 0x148c673 | 0x148c67d | 1 | 1 |
| 5 | 0x148c66f | 0x148c671 | 1 | 1 |
| 6 | 0x148c662 | 0x148c664 | 1 | 1 |
| 7 | 0x148c63a | 0x148c63c | 2 | 1 |
| 8 | 0x148c682 | 0x148c683 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `uVar1` | local | 5 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x148c68c, 8) |
| call_arg | callee: (ram, 0x148c72c, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0148c5fc["FUN_0148c5fc"]
    FUN_0148c4ac_caller["FUN_0148c4ac"]
    FUN_0148c4ac_caller --> FUN_0148c5fc
    FUN_0148c68c_callee["FUN_0148c68c"]
    FUN_0148c5fc -->|"call"| FUN_0148c68c_callee
    FUN_0148c72c_callee["FUN_0148c72c"]
    FUN_0148c5fc -->|"call"| FUN_0148c72c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0148c4ac` | `—` | `0x148c4ac` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0148c68c` | `—` | `0x148c68c` | `0x148c64e` | No | No |  |
| `FUN_0148c72c` | `—` | `0x148c72c` | `0x148c666` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x148c5ed` | FUN_0148c4ac | — | UNCONDITIONAL_CALL | Yes | Yes |
