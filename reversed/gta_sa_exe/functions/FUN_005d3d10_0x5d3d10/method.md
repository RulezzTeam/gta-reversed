# Function: `FUN_005d3d10`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3d10` |
| **Signature** | `undefined FUN_005d3d10(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3d10\n0x5d3d13"]
    BB1["Block 1\n0x5d3d15\n0x5d3d15"]
    BB2["Block 2\n0x5d3d17\n0x5d3d3e"]
    BB3["Block 3\n0x5d3d40\n0x5d3d49"]
    BB4["Block 4\n0x5d3d4b\n0x5d3d50"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3d10 | 0x5d3d13 | 0 | 1 |
| 1 | 0x5d3d15 | 0x5d3d15 | 2 | 1 |
| 2 | 0x5d3d17 | 0x5d3d3e | 2 | 2 |
| 3 | 0x5d3d40 | 0x5d3d49 | 1 | 2 |
| 4 | 0x5d3d4b | 0x5d3d50 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `uStack_4` | local | 5 |
| `uVar1` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x608960, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d3d10["FUN_005d3d10"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d3d10
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3d10 -->|"call"| FUN_005d1300_callee
    FUN_00608960_callee["FUN_00608960"]
    FUN_005d3d10 -->|"call"| FUN_00608960_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3d1e` | No | No |  |
| `FUN_00608960` | `—` | `0x608960` | `0x5d3d35` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1996` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
