# Function: `FUN_004a9a10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4a9a10` |
| **Signature** | `undefined FUN_004a9a10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4a9a10\n0x4a9a1a"]
    BB1["Block 1\n0x4a9a1a\n0x4a9a1a"]
    BB2["Block 2\n0x4a9a20\n0x4a9a2f"]
    BB3["Block 3\n0x4a9a31\n0x4a9a5e"]
    BB4["Block 4\n0x4a9a60\n0x4a9a6f"]
    BB5["Block 5\n0x4a9a71\n0x4a9a7a"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB1
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4a9a10 | 0x4a9a1a | 0 | 1 |
| 1 | 0x4a9a1a | 0x4a9a1a | 2 | 2 |
| 2 | 0x4a9a20 | 0x4a9a2f | 1 | 1 |
| 3 | 0x4a9a31 | 0x4a9a5e | 1 | 1 |
| 4 | 0x4a9a60 | 0x4a9a6f | 2 | 2 |
| 5 | 0x4a9a71 | 0x4a9a7a | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 6 |
| `in_ECX` | local | 1 |
| `puVar3` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9810, 8) |
| call_arg | callee: (ram, 0x4a8eb0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4a8eb0, 8) |
| call_arg | callee: (ram, 0x731cd0, 8) |
| call_arg | callee: (ram, 0x7f2a20, 8) |
| call_arg | callee: (ram, 0x4a9c80, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004a9a10["FUN_004a9a10"]
    FUN_004a1320_caller["FUN_004a1320"]
    FUN_004a1320_caller --> FUN_004a9a10
    FUN_004a9810_callee["FUN_004a9810"]
    FUN_004a9a10 -->|"call"| FUN_004a9810_callee
    FUN_004a8eb0_callee["FUN_004a8eb0"]
    FUN_004a9a10 -->|"call"| FUN_004a8eb0_callee
    FUN_004a8eb0_callee["FUN_004a8eb0"]
    FUN_004a9a10 -->|"call"| FUN_004a8eb0_callee
    FUN_00731cd0_callee["FUN_00731cd0"]
    FUN_004a9a10 -->|"call"| FUN_00731cd0_callee
    FUN_007f2a20_callee["FUN_007f2a20"]
    FUN_004a9a10 -->|"call"| FUN_007f2a20_callee
    FUN_004a9c80_callee["FUN_004a9c80"]
    FUN_004a9a10 -->|"call"| FUN_004a9c80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004a1320` | `—` | `0x4a1320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9810` | `—` | `0x4a9810` | `0x4a9a26` | No | No |  |
| `FUN_004a8eb0` | `—` | `0x4a8eb0` | `0x4a9a33` | No | No |  |
| `FUN_004a8eb0` | `—` | `0x4a8eb0` | `0x4a9a42` | No | No |  |
| `FUN_00731cd0` | `—` | `0x731cd0` | `0x4a9a4b` | No | No |  |
| `FUN_007f2a20` | `—` | `0x7f2a20` | `0x4a9a63` | No | No |  |
| `FUN_004a9c80` | `—` | `0x4a9c80` | `0x4a9a7a` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4a1335` | FUN_004a1320 | — | UNCONDITIONAL_CALL | Yes | Yes |
