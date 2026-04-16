# Function: `FUN_0063a690`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63a690` |
| **Signature** | `undefined FUN_0063a690(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x63a690\n0x63a698"]
    BB1["Block 1\n0x63a69e\n0x63a6a5"]
    BB2["Block 2\n0x63a6a7\n0x63a6ba"]
    BB3["Block 3\n0x63a6bc\n0x63a6c1"]
    BB4["Block 4\n0x63a6c3\n0x63a6c8"]
    BB5["Block 5\n0x63a6ca\n0x63a6cf"]
    BB6["Block 6\n0x63a6d1\n0x63a6d6"]
    BB7["Block 7\n0x63a6d8\n0x63a6dd"]
    BB8["Block 8\n0x63a6df\n0x63a6e4"]
    BB9["Block 9\n0x63a6e6\n0x63a6eb"]
    BB10["Block 10\n0x63a6ed\n0x63a6f2"]
    BB11["Block 11\n0x63a6f4\n0x63a6f9"]
    BB12["Block 12\n0x63a6fb\n0x63a700"]
    BB13["Block 13\n0x63a702\n0x63a707"]
    BB14["Block 14\n0x63a709\n0x63a70e"]
    BB15["Block 15\n0x63a710\n0x63a715"]
    BB16["Block 16\n0x63a717\n0x63a71c"]
    BB17["Block 17\n0x63a71e\n0x63a723"]
    BB18["Block 18\n0x63a729\n0x63a72d"]
    BB19["Block 19\n0x63a725\n0x63a728"]
    BB0 -->|"branch false"| BB19
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB19
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB18
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB18
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB18
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB18
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB18
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB18
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB18
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB18
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB18
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63a690 | 0x63a698 | 0 | 2 |
| 1 | 0x63a69e | 0x63a6a5 | 1 | 2 |
| 2 | 0x63a6a7 | 0x63a6ba | 1 | 2 |
| 3 | 0x63a6bc | 0x63a6c1 | 1 | 2 |
| 4 | 0x63a6c3 | 0x63a6c8 | 1 | 2 |
| 5 | 0x63a6ca | 0x63a6cf | 1 | 2 |
| 6 | 0x63a6d1 | 0x63a6d6 | 1 | 2 |
| 7 | 0x63a6d8 | 0x63a6dd | 1 | 2 |
| 8 | 0x63a6df | 0x63a6e4 | 1 | 2 |
| 9 | 0x63a6e6 | 0x63a6eb | 1 | 2 |
| 10 | 0x63a6ed | 0x63a6f2 | 1 | 2 |
| 11 | 0x63a6f4 | 0x63a6f9 | 1 | 2 |
| 12 | 0x63a6fb | 0x63a700 | 1 | 2 |
| 13 | 0x63a702 | 0x63a707 | 1 | 2 |
| 14 | 0x63a709 | 0x63a70e | 1 | 2 |
| 15 | 0x63a710 | 0x63a715 | 1 | 2 |
| 16 | 0x63a717 | 0x63a71c | 1 | 2 |
| 17 | 0x63a71e | 0x63a723 | 1 | 2 |
| 18 | 0x63a729 | 0x63a72d | 16 | 0 |
| 19 | 0x63a725 | 0x63a728 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `piVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0063a690["FUN_0063a690"]
    FUN_0041ac40_caller["FUN_0041ac40"]
    FUN_0041ac40_caller --> FUN_0063a690
    None_callee[""]
    FUN_0063a690 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0063a690 --->|"indirect"| None_callee
    None_callee[""]
    FUN_0063a690 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0041ac40` | `—` | `0x41ac40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63a6a0` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63a6ab` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x63a6b2` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x41aecf` | FUN_0041ac40 | — | UNCONDITIONAL_CALL | Yes | Yes |
