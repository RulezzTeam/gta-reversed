# Function: `FUN_005d2f40`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d2f40` |
| **Signature** | `undefined FUN_005d2f40(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5d2f40\n0x5d2f82"]
    BB1["Block 1\n0x5d2f84\n0x5d2fa2"]
    BB2["Block 2\n0x5d2fa4\n0x5d2fad"]
    BB3["Block 3\n0x5d2fb0\n0x5d2fcf"]
    BB4["Block 4\n0x5d2fd1\n0x5d2fda"]
    BB5["Block 5\n0x5d2fe0\n0x5d2fff"]
    BB6["Block 6\n0x5d3001\n0x5d301f"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d2f40 | 0x5d2f82 | 0 | 2 |
| 1 | 0x5d2f84 | 0x5d2fa2 | 2 | 2 |
| 2 | 0x5d2fa4 | 0x5d2fad | 2 | 2 |
| 3 | 0x5d2fb0 | 0x5d2fcf | 2 | 2 |
| 4 | 0x5d2fd1 | 0x5d2fda | 2 | 2 |
| 5 | 0x5d2fe0 | 0x5d2fff | 2 | 2 |
| 6 | 0x5d3001 | 0x5d301f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x572670, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| call_arg | callee: (ram, 0x5d1300, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005d2f40["FUN_005d2f40"]
    FUN_005d17b0_caller["FUN_005d17b0"]
    FUN_005d17b0_caller --> FUN_005d2f40
    FUN_00572670_callee["FUN_00572670"]
    FUN_005d2f40 -->|"call"| FUN_00572670_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2f40 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2f40 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2f40 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2f40 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2f40 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2f40 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2f40 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2f40 -->|"call"| FUN_005d1300_callee
    FUN_005d1300_callee["FUN_005d1300"]
    FUN_005d2f40 -->|"call"| FUN_005d1300_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d17b0` | `—` | `0x5d17b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00572670` | `—` | `0x572670` | `0x5d2f41` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d2f4d` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d2f59` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d2f65` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d2f71` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d2f92` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d2fbf` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d2fef` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3008` | No | No |  |
| `FUN_005d1300` | `—` | `0x5d1300` | `0x5d3014` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5d1952` | FUN_005d17b0 | — | UNCONDITIONAL_CALL | Yes | Yes |
