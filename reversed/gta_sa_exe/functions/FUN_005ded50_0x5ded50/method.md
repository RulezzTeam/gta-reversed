# Function: `FUN_005ded50`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ded50` |
| **Signature** | `undefined FUN_005ded50(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x5ded50\n0x5ded5e"]
    BB1["Block 1\n0x5ded5e\n0x5ded5e"]
    BB2["Block 2\n0x5ded60\n0x5ded6e"]
    BB3["Block 3\n0x5ded70\n0x5ded73"]
    BB4["Block 4\n0x5ded77\n0x5ded82"]
    BB5["Block 5\n0x5ded84\n0x5ded84"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ded50 | 0x5ded5e | 0 | 1 |
| 1 | 0x5ded5e | 0x5ded5e | 2 | 2 |
| 2 | 0x5ded60 | 0x5ded6e | 1 | 2 |
| 3 | 0x5ded70 | 0x5ded73 | 1 | 1 |
| 4 | 0x5ded77 | 0x5ded82 | 2 | 1 |
| 5 | 0x5ded84 | 0x5ded84 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d15e0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4d6ab0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005ded50["FUN_005ded50"]
    FUN_004b97b0_caller["FUN_004b97b0"]
    FUN_004b97b0_caller --> FUN_005ded50
    FUN_00442060_caller["FUN_00442060"]
    FUN_00442060_caller --> FUN_005ded50
    FUN_00647d10_caller["FUN_00647d10"]
    FUN_00647d10_caller --> FUN_005ded50
    FUN_0064c220_caller["FUN_0064c220"]
    FUN_0064c220_caller --> FUN_005ded50
    FUN_004d15e0_callee["FUN_004d15e0"]
    FUN_005ded50 -->|"call"| FUN_004d15e0_callee
    FUN_004d6ab0_callee["FUN_004d6ab0"]
    FUN_005ded50 -->|"call"| FUN_004d6ab0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004b97b0` | `—` | `0x4b97b0` |
| `FUN_00442060` | `—` | `0x442060` |
| `FUN_00647d10` | `—` | `0x647d10` |
| `FUN_0064c220` | `—` | `0x64c220` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d15e0` | `—` | `0x4d15e0` | `0x5ded54` | No | No |  |
| `FUN_004d6ab0` | `—` | `0x4d6ab0` | `0x5ded78` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x647d78` | FUN_00647d10 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4b9815` | FUN_004b97b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x64c38f` | FUN_0064c220 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4421aa` | FUN_00442060 | — | UNCONDITIONAL_CALL | Yes | Yes |
