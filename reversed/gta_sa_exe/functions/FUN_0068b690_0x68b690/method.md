# Function: `FUN_0068b690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x68b690` |
| **Signature** | `undefined FUN_0068b690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x68b690\n0x68b6c1"]
    BB1["Block 1\n0x68b6c3\n0x68b6ca"]
    BB2["Block 2\n0x68b6cf\n0x68b6d7"]
    BB3["Block 3\n0x68b6d9\n0x68b6da"]
    BB4["Block 4\n0x68b6df\n0x68b6e4"]
    BB5["Block 5\n0x68b6e6\n0x68b6ea"]
    BB6["Block 6\n0x68b6ec\n0x68b6f3"]
    BB7["Block 7\n0x68b6f5\n0x68b700"]
    BB8["Block 8\n0x68b702\n0x68b709"]
    BB9["Block 9\n0x68b70b\n0x68b70d"]
    BB10["Block 10\n0x68b712\n0x68b731"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x68b690 | 0x68b6c1 | 0 | 2 |
| 1 | 0x68b6c3 | 0x68b6ca | 1 | 1 |
| 2 | 0x68b6cf | 0x68b6d7 | 2 | 2 |
| 3 | 0x68b6d9 | 0x68b6da | 1 | 1 |
| 4 | 0x68b6df | 0x68b6e4 | 2 | 2 |
| 5 | 0x68b6e6 | 0x68b6ea | 1 | 2 |
| 6 | 0x68b6ec | 0x68b6f3 | 1 | 2 |
| 7 | 0x68b6f5 | 0x68b700 | 1 | 2 |
| 8 | 0x68b702 | 0x68b709 | 1 | 2 |
| 9 | 0x68b70b | 0x68b70d | 1 | 1 |
| 10 | 0x68b712 | 0x68b731 | 6 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |
| `puStack_8` | local | 9 |
| `pvStack_c` | local | 9 |
| `uStack_4` | local | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x4cebe0, 8) |
| call_arg | callee: (ram, 0x571a00, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5e4500, 8) |
| call_arg | callee: (ram, 0x61a3a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0068b690["FUN_0068b690"]
    FUN_0068cf40_caller["FUN_0068cf40"]
    FUN_0068cf40_caller --> FUN_0068b690
    FUN_004cebe0_callee["FUN_004cebe0"]
    FUN_0068b690 -->|"call"| FUN_004cebe0_callee
    FUN_00571a00_callee["FUN_00571a00"]
    FUN_0068b690 -->|"call"| FUN_00571a00_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_0068b690 -->|"call"| FUN_005df8f0_callee
    FUN_005e4500_callee["FUN_005e4500"]
    FUN_0068b690 -->|"call"| FUN_005e4500_callee
    FUN_0061a3a0_callee["FUN_0061a3a0"]
    FUN_0068b690 -->|"call"| FUN_0061a3a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0068cf40` | `—` | `0x68cf40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004cebe0` | `—` | `0x4cebe0` | `0x68b6ca` | No | No |  |
| `FUN_00571a00` | `—` | `0x571a00` | `0x68b6da` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x68b6ec` | No | No |  |
| `FUN_005e4500` | `—` | `0x5e4500` | `0x68b70d` | No | No |  |
| `FUN_0061a3a0` | `—` | `0x61a3a0` | `0x68b71c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68cf43` | FUN_0068cf40 | — | UNCONDITIONAL_CALL | Yes | Yes |
