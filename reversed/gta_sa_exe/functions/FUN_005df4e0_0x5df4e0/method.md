# Function: `FUN_005df4e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df4e0` |
| **Signature** | `undefined FUN_005df4e0(void)` |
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
    BB0["Block 0\n0x5df4e0\n0x5df4e8"]
    BB1["Block 1\n0x5df4ea\n0x5df4f5"]
    BB2["Block 2\n0x5df4f7\n0x5df503"]
    BB3["Block 3\n0x5df506\n0x5df506"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df4e0 | 0x5df4e8 | 0 | 2 |
| 1 | 0x5df4ea | 0x5df4f5 | 1 | 2 |
| 2 | 0x5df4f7 | 0x5df503 | 1 | 1 |
| 3 | 0x5df506 | 0x5df506 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7348c0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x6d2960, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005df4e0["FUN_005df4e0"]
    FUN_00732f30_caller["FUN_00732f30"]
    FUN_00732f30_caller --> FUN_005df4e0
    FUN_007348c0_callee["FUN_007348c0"]
    FUN_005df4e0 -->|"call"| FUN_007348c0_callee
    FUN_006d2960_callee["FUN_006d2960"]
    FUN_005df4e0 -->|"call"| FUN_006d2960_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00732f30` | `—` | `0x732f30` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007348c0` | `—` | `0x7348c0` | `0x5df4eb` | No | No |  |
| `FUN_006d2960` | `—` | `0x6d2960` | `0x5df4fe` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5e7877` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733123` | FUN_00732f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
