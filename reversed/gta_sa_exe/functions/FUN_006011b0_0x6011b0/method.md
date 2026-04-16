# Function: `FUN_006011b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6011b0` |
| **Signature** | `undefined FUN_006011b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x6011b0\n0x6011c5"]
    BB1["Block 1\n0x6011c7\n0x6011ce"]
    BB2["Block 2\n0x6011d0\n0x6011d6"]
    BB3["Block 3\n0x6011d8\n0x6011ea"]
    BB4["Block 4\n0x6011ea\n0x6011ea"]
    BB5["Block 5\n0x6011f0\n0x60120e"]
    BB6["Block 6\n0x601223\n0x601226"]
    BB7["Block 7\n0x601210\n0x60121d"]
    BB8["Block 8\n0x60121f\n0x601222"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6011b0 | 0x6011c5 | 0 | 2 |
| 1 | 0x6011c7 | 0x6011ce | 1 | 2 |
| 2 | 0x6011d0 | 0x6011d6 | 1 | 2 |
| 3 | 0x6011d8 | 0x6011ea | 1 | 1 |
| 4 | 0x6011ea | 0x6011ea | 2 | 2 |
| 5 | 0x6011f0 | 0x60120e | 1 | 2 |
| 6 | 0x601223 | 0x601226 | 1 | 0 |
| 7 | 0x601210 | 0x60121d | 1 | 1 |
| 8 | 0x60121f | 0x601222 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 4 |
| `iVar2` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d6a70, 8) |
| call_arg | callee: (ram, 0x8229b6, 8) |
| call_arg | callee: (ram, 0x4d6ab0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006011b0["FUN_006011b0"]
    FUN_00516b20_caller["FUN_00516b20"]
    FUN_00516b20_caller --> FUN_006011b0
    FUN_00522d4c_caller["FUN_00522d4c"]
    FUN_00522d4c_caller --> FUN_006011b0
    FUN_004e2ee0_caller["FUN_004e2ee0"]
    FUN_004e2ee0_caller --> FUN_006011b0
    FUN_004d6a70_callee["FUN_004d6a70"]
    FUN_006011b0 -->|"call"| FUN_004d6a70_callee
    __stricmp_callee["__stricmp"]
    FUN_006011b0 -->|"call"| __stricmp_callee
    FUN_004d6ab0_callee["FUN_004d6ab0"]
    FUN_006011b0 -->|"call"| FUN_004d6ab0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00516b20` | `—` | `0x516b20` |
| `FUN_00522d4c` | `—` | `0x522d4c` |
| `FUN_004e2ee0` | `—` | `0x4e2ee0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d6a70` | `—` | `0x4d6a70` | `0x6011de` | No | No |  |
| `__stricmp` | `—` | `0x8229b6` | `0x601204` | No | No |  |
| `FUN_004d6ab0` | `—` | `0x4d6ab0` | `0x601211` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x516ccc` | FUN_00516b20 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522df7` | FUN_00522d4c | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4e3073` | FUN_004e2ee0 | — | UNCONDITIONAL_CALL | Yes | Yes |
