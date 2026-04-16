# Function: `FUN_00825491`

| Property | Value |
| -------- | ----- |
| **Address** | `0x825491` |
| **Signature** | `undefined FUN_00825491(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x825491\n0x82549c"]
    BB1["Block 1\n0x82549e\n0x8254b0"]
    BB2["Block 2\n0x8254b4\n0x8254e1"]
    BB3["Block 3\n0x8254e3\n0x825504"]
    BB4["Block 4\n0x825506\n0x825506"]
    BB5["Block 5\n0x825508\n0x825526"]
    BB6["Block 6\n0x825528\n0x82552d"]
    BB7["Block 7\n0x825536\n0x82553c"]
    BB8["Block 8\n0x82552f\n0x825535"]
    BB9["Block 9\n0x8254b2\n0x8254b3"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB9
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x825491 | 0x82549c | 0 | 2 |
| 1 | 0x82549e | 0x8254b0 | 1 | 2 |
| 2 | 0x8254b4 | 0x8254e1 | 2 | 1 |
| 3 | 0x8254e3 | 0x825504 | 2 | 2 |
| 4 | 0x825506 | 0x825506 | 1 | 1 |
| 5 | 0x825508 | 0x825526 | 2 | 2 |
| 6 | 0x825528 | 0x82552d | 1 | 2 |
| 7 | 0x825536 | 0x82553c | 1 | 0 |
| 8 | 0x82552f | 0x825535 | 1 | 0 |
| 9 | 0x8254b2 | 0x8254b3 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar1` | local | 4 |
| `iVar2` | local | 1 |
| `ppuVar3` | local | 3 |
| `ppuVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x824257, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (ram, 0x8e3054, 4) |
| call_arg | callee: (ram, 0x825312, 8) |
| call_arg | callee: (ram, 0x8265a0, 8) |
| call_arg | callee: (ram, 0x8263c0, 8) |
| call_arg | callee: (ram, 0x825312, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00825491["FUN_00825491"]
    FUN_0082589a_caller["FUN_0082589a"]
    FUN_0082589a_caller --> FUN_00825491
    _malloc_callee["_malloc"]
    FUN_00825491 -->|"call"| _malloc_callee
    __strcats_callee["__strcats"]
    FUN_00825491 -->|"call"| __strcats_callee
    FUN_008265a0_callee["FUN_008265a0"]
    FUN_00825491 -->|"call"| FUN_008265a0_callee
    _strcmp_callee["_strcmp"]
    FUN_00825491 -->|"call"| _strcmp_callee
    __strcats_callee["__strcats"]
    FUN_00825491 -->|"call"| __strcats_callee
    _free_callee["_free"]
    FUN_00825491 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082589a` | `—` | `0x82589a` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_malloc` | `—` | `0x824257` | `0x8254a3` | No | No |  |
| `__strcats` | `—` | `0x825312` | `0x8254d4` | No | No |  |
| `FUN_008265a0` | `—` | `0x8265a0` | `0x8254ee` | No | No |  |
| `_strcmp` | `—` | `0x8263c0` | `0x8254fa` | No | No |  |
| `__strcats` | `—` | `0x825312` | `0x825518` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82553c` | No | No |  |

## Global Variable Accesses

### Writes

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_008e3054` | `0x8e3054` | .data | 15 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x8259ce` | FUN_0082589a | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x825a4b` | FUN_0082589a | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e3054` | — | FUN_00825491 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 0 | 1 |
