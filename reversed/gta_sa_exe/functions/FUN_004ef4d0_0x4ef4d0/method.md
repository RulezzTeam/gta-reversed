# Function: `FUN_004ef4d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ef4d0` |
| **Signature** | `undefined FUN_004ef4d0(void)` |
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
    BB0["Block 0\n0x4ef4d0\n0x4ef4da"]
    BB1["Block 1\n0x4ef4e0\n0x4ef4e5"]
    BB2["Block 2\n0x4ef4e7\n0x4ef4f1"]
    BB3["Block 3\n0x4ef4f3\n0x4ef4f9"]
    BB4["Block 4\n0x4ef4ff\n0x4ef503"]
    BB5["Block 5\n0x4ef505\n0x4ef507"]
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
| 0 | 0x4ef4d0 | 0x4ef4da | 0 | 1 |
| 1 | 0x4ef4e0 | 0x4ef4e5 | 2 | 2 |
| 2 | 0x4ef4e7 | 0x4ef4f1 | 1 | 2 |
| 3 | 0x4ef4f3 | 0x4ef4f9 | 1 | 1 |
| 4 | 0x4ef4ff | 0x4ef503 | 3 | 2 |
| 5 | 0x4ef505 | 0x4ef507 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000031, 4) |
| call_arg | callee: (ram, 0x571a00, 8) |
| global_write | addr: (register, 0x18, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004ef4d0["FUN_004ef4d0"]
    FUN_00507c30_caller["FUN_00507c30"]
    FUN_00507c30_caller --> FUN_004ef4d0
    FUN_00507cb0_caller["FUN_00507cb0"]
    FUN_00507cb0_caller --> FUN_004ef4d0
    FUN_00507a90_caller["FUN_00507a90"]
    FUN_00507a90_caller --> FUN_004ef4d0
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_004ef4d0 -->|"call"| FUN_00571a00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00507c30` | `—` | `0x507c30` |
| `FUN_00507cb0` | `—` | `0x507cb0` |
| `FUN_00507a90` | `—` | `0x507a90` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00571a00` | `—` | `0x571a00` | `0x4ef4f4` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x507d7a` | FUN_00507cb0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507c90` | FUN_00507c30 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x507bf9` | FUN_00507a90 | — | UNCONDITIONAL_CALL | Yes | Yes |
