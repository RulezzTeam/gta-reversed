# Function: `FUN_005a18b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a18b0` |
| **Signature** | `undefined FUN_005a18b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5a18b0\n0x5a18c4"]
    BB1["Block 1\n0x5a18c6\n0x5a18ca"]
    BB2["Block 2\n0x5a18d0\n0x5a18d7"]
    BB3["Block 3\n0x5a18d9\n0x5a18de"]
    BB4["Block 4\n0x5a18e0\n0x5a18e7"]
    BB5["Block 5\n0x5a18e9\n0x5a18fa"]
    BB6["Block 6\n0x5a18fe\n0x5a1907"]
    BB7["Block 7\n0x5a190b\n0x5a190e"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a18b0 | 0x5a18c4 | 0 | 2 |
| 1 | 0x5a18c6 | 0x5a18ca | 1 | 1 |
| 2 | 0x5a18d0 | 0x5a18d7 | 2 | 2 |
| 3 | 0x5a18d9 | 0x5a18de | 1 | 2 |
| 4 | 0x5a18e0 | 0x5a18e7 | 1 | 2 |
| 5 | 0x5a18e9 | 0x5a18fa | 1 | 1 |
| 6 | 0x5a18fe | 0x5a1907 | 4 | 2 |
| 7 | 0x5a190b | 0x5a190e | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar3` | local | 3 |
| `iVar5` | local | 3 |
| `piVar2` | local | 1 |
| `puVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a18b0["FUN_005a18b0"]
    FUN_00564360_caller["FUN_00564360"]
    FUN_00564360_caller --> FUN_005a18b0
    FUN_00563280_callee["FUN_00563280"]
    FUN_005a18b0 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_005a18b0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00564360` | `—` | `0x564360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x5a18ea` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a18f8` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x564377` | FUN_00564360 | — | UNCONDITIONAL_CALL | Yes | Yes |
