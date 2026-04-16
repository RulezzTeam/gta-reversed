# Function: `FUN_005d3da0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d3da0` |
| **Signature** | `undefined FUN_005d3da0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x5d3da0\n0x5d3db9"]
    BB1["Block 1\n0x5d3dbb\n0x5d3dbc"]
    BB2["Block 2\n0x5d3dc1\n0x5d3dd7"]
    BB3["Block 3\n0x5d3dda\n0x5d3ddd"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d3da0 | 0x5d3db9 | 0 | 2 |
| 1 | 0x5d3dbb | 0x5d3dbc | 1 | 1 |
| 2 | 0x5d3dc1 | 0x5d3dd7 | 2 | 2 |
| 3 | 0x5d3dda | 0x5d3ddd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `puVar2` | local | 3 |
| `uVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d1270, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d3da0["FUN_005d3da0"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d3da0
    FUN_005d1270_callee["FUN_005d1270"]
    FUN_005d3da0 -->|"call"| FUN_005d1270_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d3da0 -->|"call"| FUN_005d1300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005d1270` | `—` | `0x5d1270` | `0x5d3da8` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3dc4` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d199d` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
