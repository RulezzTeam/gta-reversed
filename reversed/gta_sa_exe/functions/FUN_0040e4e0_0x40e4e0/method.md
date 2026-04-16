# Function: `FUN_0040e4e0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40e4e0` |
| **Signature** | `undefined FUN_0040e4e0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x40e4e0\n0x40e4ec"]
    BB1["Block 1\n0x40e4f2\n0x40e4fe"]
    BB2["Block 2\n0x40e4ee\n0x40e4f0"]
    BB3["Block 3\n0x40e501\n0x40e507"]
    BB4["Block 4\n0x40e510\n0x40e517"]
    BB5["Block 5\n0x40e51d\n0x40e529"]
    BB6["Block 6\n0x40e519\n0x40e51b"]
    BB7["Block 7\n0x40e52c\n0x40e555"]
    BB8["Block 8\n0x40e558\n0x40e558"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40e4e0 | 0x40e4ec | 0 | 2 |
| 1 | 0x40e4f2 | 0x40e4fe | 1 | 1 |
| 2 | 0x40e4ee | 0x40e4f0 | 1 | 1 |
| 3 | 0x40e501 | 0x40e507 | 2 | 2 |
| 4 | 0x40e510 | 0x40e517 | 2 | 2 |
| 5 | 0x40e51d | 0x40e529 | 1 | 1 |
| 6 | 0x40e519 | 0x40e51b | 1 | 1 |
| 7 | 0x40e52c | 0x40e555 | 2 | 2 |
| 8 | 0x40e558 | 0x40e558 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `psVar1` | local | 5 |
| `psVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4089a0, 8) |
| call_arg | callee: (ram, 0x40e460, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0040e4e0["FUN_0040e4e0"]
    FUN_00441440_caller["FUN_00441440"]
    FUN_00441440_caller --> FUN_0040e4e0
    FUN_0156d000_caller["FUN_0156d000"]
    FUN_0156d000_caller --> FUN_0040e4e0
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040e4e0 -->|"call"| FUN_004089a0_callee
    FUN_0040e460_callee["FUN_0040e460"]
    FUN_0040e4e0 -->|"call"| FUN_0040e460_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00441440` | `—` | `0x441440` |
| `FUN_0156d000` | `—` | `0x156d000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40e544` | No | No |  |
| `FUN_0040e460` | `—` | `0x40e460` | `0x40e558` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_008e4c58` | `0x8e4c58` | .data | 0 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x156d00d` | FUN_0156d000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44147c` | FUN_00441440 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8e4c58` | — | FUN_0040e4e0 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
