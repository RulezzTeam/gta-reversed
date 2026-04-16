# Function: `FUN_0058ff10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x58ff10` |
| **Signature** | `undefined FUN_0058ff10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x58ff10\n0x58ff1d"]
    BB1["Block 1\n0x58ff20\n0x58ff23"]
    BB2["Block 2\n0x58ff25\n0x58ff27"]
    BB3["Block 3\n0x58ff2c\n0x58ff35"]
    BB4["Block 4\n0x58ff37\n0x58ff49"]
    BB5["Block 5\n0x58ff4b\n0x58ff57"]
    BB6["Block 6\n0x58ff5a\n0x58ff5b"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x58ff10 | 0x58ff1d | 0 | 1 |
| 1 | 0x58ff20 | 0x58ff23 | 2 | 2 |
| 2 | 0x58ff25 | 0x58ff27 | 1 | 1 |
| 3 | 0x58ff2c | 0x58ff35 | 2 | 2 |
| 4 | 0x58ff37 | 0x58ff49 | 1 | 2 |
| 5 | 0x58ff4b | 0x58ff57 | 1 | 1 |
| 6 | 0x58ff5a | 0x58ff5b | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `piVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x727240, 8) |
| call_arg | callee: (ram, 0x731850, 8) |
| call_arg | callee: (ram, 0x731e90, 8) |
| call_arg | callee: (ram, 0x731cd0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0058ff10["FUN_0058ff10"]
    FUN_0053bb80_caller["FUN_0053bb80"]
    FUN_0053bb80_caller --> FUN_0058ff10
    FUN_00727240_callee["FUN_00727240"]
    FUN_0058ff10 -->|"call"| FUN_00727240_callee
    FUN_00731850_callee["FUN_00731850"]
    FUN_0058ff10 -->|"call"| FUN_00731850_callee
    FUN_00731e90_callee["FUN_00731e90"]
    FUN_0058ff10 -->|"call"| FUN_00731e90_callee
    FUN_00731cd0_callee["FUN_00731cd0"]
    FUN_0058ff10 -->|"call"| FUN_00731cd0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053bb80` | `—` | `0x53bb80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00727240` | `—` | `0x727240` | `0x58ff27` | No | No |  |
| `FUN_00731850` | `—` | `0x731850` | `0x58ff3c` | No | No |  |
| `FUN_00731e90` | `—` | `0x731e90` | `0x58ff4c` | No | No |  |
| `FUN_00731cd0` | `—` | `0x731cd0` | `0x58ff52` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bb9a` | FUN_0053bb80 | — | UNCONDITIONAL_CALL | Yes | Yes |
