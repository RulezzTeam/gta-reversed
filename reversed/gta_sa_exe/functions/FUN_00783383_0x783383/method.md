# Function: `FUN_00783383`

| Property | Value |
| -------- | ----- |
| **Address** | `0x783383` |
| **Signature** | `undefined FUN_00783383(void)` |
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
    BB0["Block 0\n0x783383\n0x783390"]
    BB1["Block 1\n0x783392\n0x783397"]
    BB2["Block 2\n0x783399\n0x78339f"]
    BB3["Block 3\n0x7833a3\n0x7833a7"]
    BB4["Block 4\n0x7833a9\n0x7833ae"]
    BB5["Block 5\n0x7833b0\n0x7833b4"]
    BB6["Block 6\n0x7833b6\n0x7833b9"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x783383 | 0x783390 | 0 | 2 |
| 1 | 0x783392 | 0x783397 | 1 | 2 |
| 2 | 0x783399 | 0x78339f | 1 | 1 |
| 3 | 0x7833a3 | 0x7833a7 | 3 | 2 |
| 4 | 0x7833a9 | 0x7833ae | 1 | 2 |
| 5 | 0x7833b0 | 0x7833b4 | 1 | 1 |
| 6 | 0x7833b6 | 0x7833b9 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x781ed0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00783383["FUN_00783383"]
    FUN_00783945_caller["FUN_00783945"]
    FUN_00783945_caller --> FUN_00783383
    None_callee[""]
    FUN_00783383 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00783383 --->|"indirect"| None_callee
    FUN_00781ed0_callee["FUN_00781ed0"]
    FUN_00783383 -->|"call"| FUN_00781ed0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00783945` | `—` | `0x783945` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x78339c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7833b4` | Yes | No |  |
| `FUN_00781ed0` | `—` | `0x781ed0` | `0x7833b9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x783948` | FUN_00783945 | — | UNCONDITIONAL_CALL | Yes | Yes |
