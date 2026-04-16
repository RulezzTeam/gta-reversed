# Function: `FUN_0056f890`

| Property | Value |
| -------- | ----- |
| **Address** | `0x56f890` |
| **Signature** | `undefined FUN_0056f890(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x56f890\n0x56f898"]
    BB1["Block 1\n0x56f8aa\n0x56f8b5"]
    BB2["Block 2\n0x56f8c0\n0x56f8c9"]
    BB3["Block 3\n0x56f8b7\n0x56f8b8"]
    BB4["Block 4\n0x56f89a\n0x56f8a2"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x56f890 | 0x56f898 | 0 | 2 |
| 1 | 0x56f8aa | 0x56f8b5 | 1 | 2 |
| 2 | 0x56f8c0 | 0x56f8c9 | 1 | 0 |
| 3 | 0x56f8b7 | 0x56f8b8 | 1 | 0 |
| 4 | 0x56f89a | 0x56f8a2 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `_Memory` | local | 1 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56f200, 8) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (register, 0x4, 4) |
| call_arg | callee: (ram, 0x8214bd, 8) |
| return | ['(const, 0x1, 4)'] |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0056f890["FUN_0056f890"]
    FUN_0045ecd0_caller["FUN_0045ecd0"]
    FUN_0045ecd0_caller --> FUN_0056f890
    FUN_00564050_caller["FUN_00564050"]
    FUN_00564050_caller --> FUN_0056f890
    thunk_FUN_00401616_callee["thunk_FUN_00401616"]
    FUN_0056f890 -->|"call"| thunk_FUN_00401616_callee
    _free_callee["_free"]
    FUN_0056f890 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0056f890 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0045ecd0` | `—` | `0x45ecd0` |
| `FUN_00564050` | `—` | `0x564050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00401616` | `—` | `0x56f200` | `0x56f89c` | No | Yes | FUN_00401616 |
| `_free` | `—` | `0x8214bd` | `0x56f8a2` | No | Yes | _free |
| `_free` | `—` | `0x8214bd` | `0x56f8b8` | No | Yes | _free |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x45ed0b` | FUN_0045ecd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x564348` | FUN_00564050 | — | UNCONDITIONAL_CALL | Yes | Yes |
