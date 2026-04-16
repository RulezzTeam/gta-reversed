# Function: `FUN_004c4c40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4c4c40` |
| **Signature** | `undefined FUN_004c4c40(void)` |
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
    BB0["Block 0\n0x4c4c40\n0x4c4c49"]
    BB1["Block 1\n0x4c4c4b\n0x4c4c50"]
    BB2["Block 2\n0x4c4c52\n0x4c4c5f"]
    BB3["Block 3\n0x4c4c62\n0x4c4c6b"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4c4c40 | 0x4c4c49 | 0 | 2 |
| 1 | 0x4c4c4b | 0x4c4c50 | 1 | 2 |
| 2 | 0x4c4c52 | 0x4c4c5f | 1 | 1 |
| 3 | 0x4c4c62 | 0x4c4c6b | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x40f700, 8) |
| call_arg | callee: (ram, 0x40fc40, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004c4c40["FUN_004c4c40"]
    FUN_005b2f10_caller["FUN_005b2f10"]
    FUN_005b2f10_caller --> FUN_004c4c40
    FUN_005b51e0_caller["FUN_005b51e0"]
    FUN_005b51e0_caller --> FUN_004c4c40
    FUN_004c4e70_caller["FUN_004c4e70"]
    FUN_004c4e70_caller --> FUN_004c4c40
    FUN_0040f700_callee["FUN_0040f700"]
    FUN_004c4c40 -->|"call"| FUN_0040f700_callee
    thunk_FUN_01570190_callee["thunk_FUN_01570190"]
    FUN_004c4c40 -->|"call"| thunk_FUN_01570190_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b2f10` | `—` | `0x5b2f10` |
| `FUN_005b51e0` | `—` | `0x5b51e0` |
| `FUN_004c4e70` | `—` | `0x4c4e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0040f700` | `—` | `0x40f700` | `0x4c4c54` | No | No |  |
| `thunk_FUN_01570190` | `—` | `0x40fc40` | `0x4c4c5a` | No | Yes | FUN_01570190 |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5b52d0` | FUN_005b51e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b2fda` | FUN_005b2f10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c4edf` | FUN_004c4e70 | — | UNCONDITIONAL_CALL | Yes | Yes |
