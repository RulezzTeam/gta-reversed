# Function: `FUN_004f5b20`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f5b20` |
| **Signature** | `undefined FUN_004f5b20(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x4f5b20\n0x4f5b45"]
    BB1["Block 1\n0x4f5b47\n0x4f5b4a"]
    BB2["Block 2\n0x4f5b4c\n0x4f5b4d"]
    BB3["Block 3\n0x4f5b4f\n0x4f5b55"]
    BB4["Block 4\n0x4f5b5a\n0x4f5b5a"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f5b20 | 0x4f5b45 | 0 | 2 |
| 1 | 0x4f5b47 | 0x4f5b4a | 1 | 2 |
| 2 | 0x4f5b4c | 0x4f5b4d | 1 | 2 |
| 3 | 0x4f5b4f | 0x4f5b55 | 3 | 1 |
| 4 | 0x4f5b5a | 0x4f5b5a | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x507df0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004f5b20["FUN_004f5b20"]
    FUN_0045f050_caller["FUN_0045f050"]
    FUN_0045f050_caller --> FUN_004f5b20
    FUN_00502280_caller["FUN_00502280"]
    FUN_00502280_caller --> FUN_004f5b20
    FUN_00507df0_callee["FUN_00507df0"]
    FUN_004f5b20 -->|"call"| FUN_00507df0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045f050` | `—` | `0x45f050` |
| `FUN_00502280` | `—` | `0x502280` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00507df0` | `—` | `0x507df0` | `0x4f5b55` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45f159` | FUN_0045f050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x50237c` | FUN_00502280 | — | UNCONDITIONAL_CALL | Yes | Yes |
