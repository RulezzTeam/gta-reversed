# Function: `FUN_005a1910`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a1910` |
| **Signature** | `undefined FUN_005a1910(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5a1910\n0x5a1924"]
    BB1["Block 1\n0x5a1926\n0x5a192a"]
    BB2["Block 2\n0x5a1930\n0x5a1937"]
    BB3["Block 3\n0x5a1939\n0x5a193d"]
    BB4["Block 4\n0x5a193f\n0x5a1947"]
    BB5["Block 5\n0x5a1949\n0x5a194b"]
    BB6["Block 6\n0x5a194d\n0x5a195e"]
    BB7["Block 7\n0x5a1962\n0x5a196b"]
    BB8["Block 8\n0x5a196f\n0x5a1972"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a1910 | 0x5a1924 | 0 | 2 |
| 1 | 0x5a1926 | 0x5a192a | 1 | 1 |
| 2 | 0x5a1930 | 0x5a1937 | 2 | 2 |
| 3 | 0x5a1939 | 0x5a193d | 1 | 2 |
| 4 | 0x5a193f | 0x5a1947 | 1 | 2 |
| 5 | 0x5a1949 | 0x5a194b | 1 | 2 |
| 6 | 0x5a194d | 0x5a195e | 2 | 1 |
| 7 | 0x5a1962 | 0x5a196b | 4 | 2 |
| 8 | 0x5a196f | 0x5a1972 | 2 | 0 |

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
    FUN_005a1910["FUN_005a1910"]
    FUN_00564360_caller["FUN_00564360"]
    FUN_00564360_caller --> FUN_005a1910
    FUN_00563280_callee["FUN_00563280"]
    FUN_005a1910 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_005a1910 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00564360` | `—` | `0x564360` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00563280` | `—` | `0x563280` | `0x5a194e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a195c` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x56437c` | FUN_00564360 | — | UNCONDITIONAL_CALL | Yes | Yes |
