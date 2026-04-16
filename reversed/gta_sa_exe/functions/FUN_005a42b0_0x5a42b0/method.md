# Function: `FUN_005a42b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a42b0` |
| **Signature** | `undefined FUN_005a42b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5a42b0\n0x5a42e1"]
    BB1["Block 1\n0x5a42e3\n0x5a42e3"]
    BB2["Block 2\n0x5a42eb\n0x5a42f6"]
    BB3["Block 3\n0x5a42f8\n0x5a42fa"]
    BB4["Block 4\n0x5a4300\n0x5a4321"]
    BB5["Block 5\n0x5a4323\n0x5a4323"]
    BB6["Block 6\n0x5a4329\n0x5a4336"]
    BB7["Block 7\n0x5a4338\n0x5a4338"]
    BB8["Block 8\n0x5a433e\n0x5a4359"]
    BB9["Block 9\n0x5a4375\n0x5a437a"]
    BB10["Block 10\n0x5a435b\n0x5a4374"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a42b0 | 0x5a42e1 | 0 | 2 |
| 1 | 0x5a42e3 | 0x5a42e3 | 1 | 1 |
| 2 | 0x5a42eb | 0x5a42f6 | 2 | 2 |
| 3 | 0x5a42f8 | 0x5a42fa | 1 | 1 |
| 4 | 0x5a4300 | 0x5a4321 | 2 | 2 |
| 5 | 0x5a4323 | 0x5a4323 | 1 | 1 |
| 6 | 0x5a4329 | 0x5a4336 | 2 | 2 |
| 7 | 0x5a4338 | 0x5a4338 | 1 | 1 |
| 8 | 0x5a433e | 0x5a4359 | 2 | 2 |
| 9 | 0x5a4375 | 0x5a437a | 1 | 0 |
| 10 | 0x5a435b | 0x5a4374 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 5 |
| `fVar2` | local | 1 |
| `in_EAX` | local | 1 |
| `uStack_8` | local | 3 |
| `unaff_EBX` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x558e40, 8) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0xc, 4) |
| global_write | addr: (register, 0x18, 4) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (register, 0xc, 4) |
| return | ['(const, 0x0, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_005a42b0["FUN_005a42b0"]
    FUN_005a69d0_caller["FUN_005a69d0"]
    FUN_005a69d0_caller --> FUN_005a42b0
    FUN_00558e40_callee["FUN_00558e40"]
    FUN_005a42b0 -->|"call"| FUN_00558e40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005a69d0` | `—` | `0x5a69d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00558e40` | `—` | `0x558e40` | `0x5a42bc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5a6ad6` | FUN_005a69d0 | — | UNCONDITIONAL_CALL | Yes | Yes |
