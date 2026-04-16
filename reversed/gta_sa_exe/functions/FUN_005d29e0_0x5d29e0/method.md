# Function: `FUN_005d29e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d29e0` |
| **Signature** | `undefined FUN_005d29e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x5d29e0\n0x5d29e2"]
    BB1["Block 1\n0x5d29e7\n0x5d29fb"]
    BB2["Block 2\n0x5d29fd\n0x5d2a03"]
    BB3["Block 3\n0x5d2a05\n0x5d2a05"]
    BB4["Block 4\n0x5d2a07\n0x5d2a10"]
    BB5["Block 5\n0x5d2a12\n0x5d2a16"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d29e0 | 0x5d29e2 | 0 | 1 |
| 1 | 0x5d29e7 | 0x5d29fb | 2 | 2 |
| 2 | 0x5d29fd | 0x5d2a03 | 1 | 2 |
| 3 | 0x5d2a05 | 0x5d2a05 | 1 | 1 |
| 4 | 0x5d2a07 | 0x5d2a10 | 3 | 2 |
| 5 | 0x5d2a12 | 0x5d2a16 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bStack_1` | local | 1 |
| `pbVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1300, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d29e0["FUN_005d29e0"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d29e0
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d29e0 -->|"call"| FUN_005d1300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d29ee` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d198f` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
