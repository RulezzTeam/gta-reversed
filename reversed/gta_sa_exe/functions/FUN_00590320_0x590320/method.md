# Function: `FUN_00590320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590320` |
| **Signature** | `undefined FUN_00590320(void)` |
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
    BB0["Block 0\n0x590320\n0x59032b"]
    BB1["Block 1\n0x59032d\n0x590338"]
    BB2["Block 2\n0x59033a\n0x59034e"]
    BB3["Block 3\n0x590350\n0x590350"]
    BB4["Block 4\n0x590356\n0x590368"]
    BB5["Block 5\n0x59036e\n0x59036f"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590320 | 0x59032b | 0 | 2 |
| 1 | 0x59032d | 0x590338 | 1 | 2 |
| 2 | 0x59033a | 0x59034e | 1 | 2 |
| 3 | 0x590350 | 0x590350 | 1 | 1 |
| 4 | 0x590356 | 0x590368 | 2 | 1 |
| 5 | 0x59036e | 0x59036f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 3 |
| `iVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x619410, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00590320["FUN_00590320"]
    FUN_005b9c60_caller["FUN_005b9c60"]
    FUN_005b9c60_caller --> FUN_00590320
    FUN_004076c0_caller["FUN_004076c0"]
    FUN_004076c0_caller --> FUN_00590320
    thunk_FUN_00745270_callee["thunk_FUN_00745270"]
    FUN_00590320 -->|"call"| thunk_FUN_00745270_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b9c60` | `—` | `0x5b9c60` |
| `FUN_004076c0` | `—` | `0x4076c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00745270` | `—` | `0x619410` | `0x59033f` | No | Yes | FUN_00745270 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x407776` | FUN_004076c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4077b1` | FUN_004076c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9e1d` | FUN_005b9c60 | — | UNCONDITIONAL_CALL | Yes | Yes |
