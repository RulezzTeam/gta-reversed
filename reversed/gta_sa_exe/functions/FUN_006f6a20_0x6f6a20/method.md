# Function: `FUN_006f6a20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f6a20` |
| **Signature** | `undefined FUN_006f6a20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x6f6a20\n0x6f6a2d"]
    BB1["Block 1\n0x6f6a2f\n0x6f6a39"]
    BB2["Block 2\n0x6f6a40\n0x6f6a50"]
    BB3["Block 3\n0x6f6a52\n0x6f6a56"]
    BB4["Block 4\n0x6f6a58\n0x6f6a5f"]
    BB5["Block 5\n0x6f6a61\n0x6f6a6f"]
    BB6["Block 6\n0x6f6a71\n0x6f6a78"]
    BB7["Block 7\n0x6f6a7a\n0x6f6a89"]
    BB8["Block 8\n0x6f6a8b\n0x6f6a8d"]
    BB9["Block 9\n0x6f6a91\n0x6f6a93"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f6a20 | 0x6f6a2d | 0 | 2 |
| 1 | 0x6f6a2f | 0x6f6a39 | 1 | 1 |
| 2 | 0x6f6a40 | 0x6f6a50 | 2 | 2 |
| 3 | 0x6f6a52 | 0x6f6a56 | 1 | 2 |
| 4 | 0x6f6a58 | 0x6f6a5f | 1 | 2 |
| 5 | 0x6f6a61 | 0x6f6a6f | 1 | 2 |
| 6 | 0x6f6a71 | 0x6f6a78 | 1 | 2 |
| 7 | 0x6f6a7a | 0x6f6a89 | 1 | 1 |
| 8 | 0x6f6a8b | 0x6f6a8d | 6 | 2 |
| 9 | 0x6f6a91 | 0x6f6a93 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar4` | local | 3 |
| `iVar6` | local | 3 |
| `piVar2` | local | 1 |
| `puVar3` | local | 1 |
| `puVar5` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e0d0, 8) |
| call_arg | callee: (ram, 0x563280, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006f6a20["FUN_006f6a20"]
    FUN_0056e0d0_callee["FUN_0056e0d0"]
    FUN_006f6a20 -->|"call"| FUN_0056e0d0_callee
    FUN_00563280_callee["FUN_00563280"]
    FUN_006f6a20 -->|"call"| FUN_00563280_callee
    None_callee[""]
    FUN_006f6a20 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e0d0` | `—` | `0x56e0d0` | `0x6f6a65` | No | No |  |
| `FUN_00563280` | `—` | `0x563280` | `0x6f6a7b` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x6f6a89` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x498001` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
