# Function: `FUN_006fe180`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6fe180` |
| **Signature** | `undefined FUN_006fe180(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6fe180\n0x6fe187"]
    BB1["Block 1\n0x6fe189\n0x6fe193"]
    BB2["Block 2\n0x6fe195\n0x6fe1a5"]
    BB3["Block 3\n0x6fe1a8\n0x6fe1af"]
    BB4["Block 4\n0x6fe1b1\n0x6fe1c1"]
    BB5["Block 5\n0x6fe1c4\n0x6fe1dc"]
    BB6["Block 6\n0x6fe1dd\n0x6fe1dd"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6fe180 | 0x6fe187 | 0 | 2 |
| 1 | 0x6fe189 | 0x6fe193 | 1 | 2 |
| 2 | 0x6fe195 | 0x6fe1a5 | 1 | 1 |
| 3 | 0x6fe1a8 | 0x6fe1af | 2 | 2 |
| 4 | 0x6fe1b1 | 0x6fe1c1 | 1 | 1 |
| 5 | 0x6fe1c4 | 0x6fe1dc | 2 | 1 |
| 6 | 0x6fe1dd | 0x6fe1dd | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7faff0, 8) |
| call_arg | callee: (ram, 0x7faec0, 8) |
| call_arg | callee: (ram, 0x7f3820, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_006fe180["FUN_006fe180"]
    FUN_0053c900_caller["FUN_0053c900"]
    FUN_0053c900_caller --> FUN_006fe180
    FUN_007faff0_callee["FUN_007faff0"]
    FUN_006fe180 -->|"call"| FUN_007faff0_callee
    FUN_007faec0_callee["FUN_007faec0"]
    FUN_006fe180 -->|"call"| FUN_007faec0_callee
    FUN_007f3820_callee["FUN_007f3820"]
    FUN_006fe180 -->|"call"| FUN_007f3820_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0053c900` | `—` | `0x53c900` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007faff0` | `—` | `0x7faff0` | `0x6fe1a0` | No | No |  |
| `FUN_007faec0` | `—` | `0x7faec0` | `0x6fe1bc` | No | No |  |
| `FUN_007f3820` | `—` | `0x7f3820` | `0x6fe1ca` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c3ef84` | `0xc3ef84` | .data | 2 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x53ca7f` | FUN_0053c900 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc3ef84` | — | FUN_006fe180 | — | READ | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
