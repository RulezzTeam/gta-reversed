# Function: `FUN_004baf80`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4baf80` |
| **Signature** | `undefined FUN_004baf80(void)` |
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
    BB0["Block 0\n0x4baf80\n0x4bafb1"]
    BB1["Block 1\n0x4bafbc\n0x4bafbc"]
    BB2["Block 2\n0x4bafb3\n0x4bafba"]
    BB3["Block 3\n0x4bafbe\n0x4bafd0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4baf80 | 0x4bafb1 | 0 | 2 |
| 1 | 0x4bafbc | 0x4bafbc | 1 | 1 |
| 2 | 0x4bafb3 | 0x4bafba | 1 | 1 |
| 3 | 0x4bafbe | 0x4bafd0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `puStack_8` | local | 3 |
| `pvStack_c` | local | 4 |
| `uStack_4` | local | 4 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x61a5a0, 8) |
| call_arg | callee: (ram, 0x6350d0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004baf80["FUN_004baf80"]
    FUN_004c3876_caller["FUN_004c3876"]
    FUN_004c3876_caller --> FUN_004baf80
    FUN_0061a5a0_callee["FUN_0061a5a0"]
    FUN_004baf80 -->|"call"| FUN_0061a5a0_callee
    FUN_006350d0_callee["FUN_006350d0"]
    FUN_004baf80 -->|"call"| FUN_006350d0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c3876` | `—` | `0x4c3876` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0061a5a0` | `—` | `0x61a5a0` | `0x4baf9b` | No | No |  |
| `FUN_006350d0` | `—` | `0x6350d0` | `0x4bafb5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c3ba1` | FUN_004c3876 | — | UNCONDITIONAL_CALL | Yes | Yes |
