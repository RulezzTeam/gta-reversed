# Function: `FUN_00595200`

| Property | Value |
| -------- | ----- |
| **Address** | `0x595200` |
| **Signature** | `undefined FUN_00595200(void)` |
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
    BB0["Block 0\n0x595200\n0x595215"]
    BB1["Block 1\n0x595220\n0x595229"]
    BB2["Block 2\n0x59523b\n0x59523f"]
    BB3["Block 3\n0x59522b\n0x595235"]
    BB4["Block 4\n0x595237\n0x59523a"]
    BB5["Block 5\n0x595240\n0x595242"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB1
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x595200 | 0x595215 | 0 | 2 |
| 1 | 0x595220 | 0x595229 | 2 | 2 |
| 2 | 0x59523b | 0x59523f | 1 | 1 |
| 3 | 0x59522b | 0x595235 | 1 | 2 |
| 4 | 0x595237 | 0x59523a | 1 | 0 |
| 5 | 0x595240 | 0x595242 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `iVar2` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x5929f0, 8) |
| return | ['(const, 0x0, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00595200["FUN_00595200"]
    FUN_005968e0_caller["FUN_005968e0"]
    FUN_005968e0_caller --> FUN_00595200
    FUN_005929f0_callee["FUN_005929f0"]
    FUN_00595200 -->|"call"| FUN_005929f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005968e0` | `—` | `0x5968e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005929f0` | `—` | `0x5929f0` | `0x595222` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5968e3` | FUN_005968e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
