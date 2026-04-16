# Function: `FUN_005e04b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5e04b0` |
| **Signature** | `undefined FUN_005e04b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x5e04b0\n0x5e04d6"]
    BB1["Block 1\n0x5e050e\n0x5e0516"]
    BB2["Block 2\n0x5e04d8\n0x5e04e7"]
    BB3["Block 3\n0x5e04fb\n0x5e050d"]
    BB4["Block 4\n0x5e04e9\n0x5e04fa"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5e04b0 | 0x5e04d6 | 0 | 2 |
| 1 | 0x5e050e | 0x5e0516 | 1 | 0 |
| 2 | 0x5e04d8 | 0x5e04e7 | 1 | 2 |
| 3 | 0x5e04fb | 0x5e050d | 1 | 0 |
| 4 | 0x5e04e9 | 0x5e04fa | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4d3a60, 8) |
| call_arg | callee: (ram, 0x4d41c0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005e04b0["FUN_005e04b0"]
    FUN_00614720_caller["FUN_00614720"]
    FUN_00614720_caller --> FUN_005e04b0
    FUN_004d3a60_callee["FUN_004d3a60"]
    FUN_005e04b0 -->|"call"| FUN_004d3a60_callee
    FUN_004d41c0_callee["FUN_004d41c0"]
    FUN_005e04b0 -->|"call"| FUN_004d41c0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00614720` | `—` | `0x614720` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004d3a60` | `—` | `0x4d3a60` | `0x5e04bb` | No | No |  |
| `FUN_004d41c0` | `—` | `0x4d41c0` | `0x5e04c7` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x614d92` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x614d9d` | FUN_00614720 | — | UNCONDITIONAL_CALL | Yes | Yes |
