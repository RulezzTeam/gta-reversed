# Function: `FUN_005d72e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d72e0` |
| **Signature** | `undefined FUN_005d72e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5d72e0\n0x5d730d"]
    BB1["Block 1\n0x5d730f\n0x5d732d"]
    BB2["Block 2\n0x5d732f\n0x5d7341"]
    BB3["Block 3\n0x5d7347\n0x5d7351"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d72e0 | 0x5d730d | 0 | 2 |
| 1 | 0x5d730f | 0x5d732d | 1 | 2 |
| 2 | 0x5d732f | 0x5d7341 | 1 | 0 |
| 3 | 0x5d7347 | 0x5d7351 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74cd70, 8) |
| call_arg | callee: (ram, 0x74cda0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d72e0["FUN_005d72e0"]
    FUN_005d7ef0_caller["FUN_005d7ef0"]
    FUN_005d7ef0_caller --> FUN_005d72e0
    FUN_0074cd70_callee["FUN_0074cd70"]
    FUN_005d72e0 -->|"call"| FUN_0074cd70_callee
    FUN_0074cda0_callee["FUN_0074cda0"]
    FUN_005d72e0 -->|"call"| FUN_0074cda0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d7ef0` | `—` | `0x5d7ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074cd70` | `—` | `0x74cd70` | `0x5d72fd` | No | No |  |
| `FUN_0074cda0` | `—` | `0x74cda0` | `0x5d7323` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d7ef0` | FUN_005d7ef0 | — | UNCONDITIONAL_CALL | Yes | Yes |
