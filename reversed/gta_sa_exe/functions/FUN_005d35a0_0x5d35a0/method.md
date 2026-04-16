# Function: `FUN_005d35a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d35a0` |
| **Signature** | `undefined FUN_005d35a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x5d35a0\n0x5d35a2"]
    BB1["Block 1\n0x5d35a7\n0x5d35ba"]
    BB2["Block 2\n0x5d35bc\n0x5d35bf"]
    BB3["Block 3\n0x5d35c1\n0x5d35cc"]
    BB4["Block 4\n0x5d35cf\n0x5d35d8"]
    BB5["Block 5\n0x5d35da\n0x5d3603"]
    BB6["Block 6\n0x5d3608\n0x5d3617"]
    BB7["Block 7\n0x5d3619\n0x5d361d"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d35a0 | 0x5d35a2 | 0 | 1 |
| 1 | 0x5d35a7 | 0x5d35ba | 2 | 2 |
| 2 | 0x5d35bc | 0x5d35bf | 1 | 2 |
| 3 | 0x5d35c1 | 0x5d35cc | 1 | 1 |
| 4 | 0x5d35cf | 0x5d35d8 | 3 | 2 |
| 5 | 0x5d35da | 0x5d3603 | 1 | 1 |
| 6 | 0x5d3608 | 0x5d3617 | 2 | 2 |
| 7 | 0x5d3619 | 0x5d361d | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `piVar1` | local | 3 |
| `puVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1300, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d35a0["FUN_005d35a0"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d35a0
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d35a0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d35a0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d35a0 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d35a0 -->|"call"| FUN_005d1300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d35ad` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d35ea` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d35f6` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d360b` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1934` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
