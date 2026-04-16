# Function: `FUN_004093b0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4093b0` |
| **Signature** | `undefined FUN_004093b0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x4093b0\n0x4093c1"]
    BB1["Block 1\n0x4093c3\n0x4093cb"]
    BB2["Block 2\n0x4093d0\n0x4093dd"]
    BB3["Block 3\n0x4093df\n0x4093e3"]
    BB4["Block 4\n0x4093e5\n0x4093eb"]
    BB5["Block 5\n0x4093ed\n0x4093fb"]
    BB6["Block 6\n0x4093fd\n0x409409"]
    BB7["Block 7\n0x40940b\n0x409415"]
    BB8["Block 8\n0x40941c\n0x40941e"]
    BB9["Block 9\n0x409423\n0x409425"]
    BB0 -->|"branch false"| BB9
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4093b0 | 0x4093c1 | 0 | 2 |
| 1 | 0x4093c3 | 0x4093cb | 1 | 1 |
| 2 | 0x4093d0 | 0x4093dd | 2 | 2 |
| 3 | 0x4093df | 0x4093e3 | 1 | 2 |
| 4 | 0x4093e5 | 0x4093eb | 1 | 2 |
| 5 | 0x4093ed | 0x4093fb | 1 | 2 |
| 6 | 0x4093fd | 0x409409 | 1 | 2 |
| 7 | 0x40940b | 0x409415 | 1 | 1 |
| 8 | 0x40941c | 0x40941e | 6 | 2 |
| 9 | 0x409423 | 0x409425 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 2 |
| `iVar3` | local | 3 |
| `iVar5` | local | 3 |
| `piVar2` | local | 1 |
| `piVar4` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_004093b0["FUN_004093b0"]
    FUN_0053c680_caller["FUN_0053c680"]
    FUN_0053c680_caller --> FUN_004093b0
    None_callee[""]
    FUN_004093b0 --->|"indirect"| None_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_004093b0 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c680` | `—` | `0x53c680` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x409401` | Yes | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x409410` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53c6d6` | FUN_0053c680 | — | UNCONDITIONAL_CALL | Yes | Yes |
