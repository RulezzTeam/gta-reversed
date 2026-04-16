# Function: `FUN_005f77a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5f77a0` |
| **Signature** | `undefined FUN_005f77a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5f77a0\n0x5f77a9"]
    BB1["Block 1\n0x5f77ab\n0x5f77b6"]
    BB2["Block 2\n0x5f77b8\n0x5f77c7"]
    BB3["Block 3\n0x5f77c9\n0x5f77d9"]
    BB4["Block 4\n0x5f77db\n0x5f77ef"]
    BB5["Block 5\n0x5f77f6\n0x5f77fa"]
    BB6["Block 6\n0x5f77f1\n0x5f77f5"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5f77a0 | 0x5f77a9 | 0 | 2 |
| 1 | 0x5f77ab | 0x5f77b6 | 1 | 2 |
| 2 | 0x5f77b8 | 0x5f77c7 | 1 | 2 |
| 3 | 0x5f77c9 | 0x5f77d9 | 1 | 2 |
| 4 | 0x5f77db | 0x5f77ef | 1 | 2 |
| 5 | 0x5f77f6 | 0x5f77fa | 5 | 0 |
| 6 | 0x5f77f1 | 0x5f77f5 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `uVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5f6a10, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005f77a0["FUN_005f77a0"]
    FUN_005fc4c0_caller["FUN_005fc4c0"]
    FUN_005fc4c0_caller --> FUN_005f77a0
    None_callee[""]
    FUN_005f77a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f77a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f77a0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005f77a0 --->|"indirect"| None_callee
    FUN_005f6a10_callee["FUN_005f6a10"]
    FUN_005f77a0 -->|"call"| FUN_005f6a10_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005fc4c0` | `—` | `0x5fc4c0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f77b0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f77c2` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f77cd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5f77df` | Yes | No |  |
| `FUN_005f6a10` | `—` | `0x5f6a10` | `0x5f77e8` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5fc4cf` | FUN_005fc4c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
