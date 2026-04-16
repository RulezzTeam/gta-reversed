# Function: `thunk_FUN_015658e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460630` |
| **Signature** | `undefined thunk_FUN_015658e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Thunk Target** | `FUN_015658e0` @ `0x15658e0` |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x460630\n0x15658ed"]
    BB1["Block 1\n0x15658f2\n0x15658f2"]
    BB2["Block 2\n0x15658f4\n0x156591d"]
    BB3["Block 3\n0x1565922\n0x1565930"]
    BB4["Block 4\n0x1565932\n0x1565939"]
    BB5["Block 5\n0x156593e\n0x156593e"]
    BB6["Block 6\n0x1565940\n0x156596e"]
    BB7["Block 7\n0x1565970\n0x156597e"]
    BB8["Block 8\n0x1565980\n0x15659dd"]
    BB9["Block 9\n0x156593e\n0x156593e"]
    BB10["Block 10\n0x15658f2\n0x15658f2"]
    BB0 -->|"fallthrough"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB10
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB9
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB9
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB7
    BB9 -->|"fallthrough"| BB9
    BB10 -->|"fallthrough"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460630 | 0x15658ed | 0 | 1 |
| 1 | 0x15658f2 | 0x15658f2 | 2 | 2 |
| 2 | 0x15658f4 | 0x156591d | 1 | 1 |
| 3 | 0x1565922 | 0x1565930 | 2 | 2 |
| 4 | 0x1565932 | 0x1565939 | 1 | 1 |
| 5 | 0x156593e | 0x156593e | 2 | 2 |
| 6 | 0x1565940 | 0x156596e | 1 | 1 |
| 7 | 0x1565970 | 0x156597e | 2 | 2 |
| 8 | 0x1565980 | 0x15659dd | 1 | 0 |
| 9 | 0x156593e | 0x156593e | 1 | 1 |
| 10 | 0x15658f2 | 0x15658f2 | 1 | 1 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 12 |
| `puVar2` | local | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x8, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    thunk_FUN_015658e0["thunk_FUN_015658e0"]
    FUN_005d3770_caller["FUN_005d3770"]
    FUN_005d3770_caller --> thunk_FUN_015658e0
    FUN_0053bcf0_caller["FUN_0053bcf0"]
    FUN_0053bcf0_caller --> thunk_FUN_015658e0
    FUN_005bf840_caller["FUN_005bf840"]
    FUN_005bf840_caller --> thunk_FUN_015658e0
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005d3770` | `—` | `0x5d3770` |
| `FUN_0053bcf0` | `—` | `0x53bcf0` |
| `FUN_005bf840` | `—` | `0x5bf840` |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53bd3f` | FUN_0053bcf0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d3772` | FUN_005d3770 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5bf95a` | FUN_005bf840 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x15658e0` | FUN_015658e0 | thunk_FUN_015658e0 | — | UNCONDITIONAL_JUMP | No | Yes |
