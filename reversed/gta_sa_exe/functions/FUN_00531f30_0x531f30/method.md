# Function: `FUN_00531f30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x531f30` |
| **Signature** | `undefined FUN_00531f30(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x531f30\n0x531f30"]
    BB1["Block 1\n0x531f30\n0x531f40"]
    BB2["Block 2\n0x531f42\n0x531f46"]
    BB3["Block 3\n0x531f27\n0x531f2b"]
    BB4["Block 4\n0x531f48\n0x531f80"]
    BB5["Block 5\n0x531f82\n0x531fa8"]
    BB6["Block 6\n0x531fad\n0x531fb0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x531f30 | 0x531f30 | 0 | 1 |
| 1 | 0x531f30 | 0x531f40 | 2 | 2 |
| 2 | 0x531f42 | 0x531f46 | 1 | 2 |
| 3 | 0x531f27 | 0x531f2b | 1 | 0 |
| 4 | 0x531f48 | 0x531f80 | 1 | 2 |
| 5 | 0x531f82 | 0x531fa8 | 1 | 1 |
| 6 | 0x531fad | 0x531fb0 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_stack_0000001c` | local | 10 |
| `in_stack_00000024` | local | 9 |
| `uVar1` | local | 2 |
| `uVar2` | local | 1 |
| `unaff_EDI` | local | 1 |
| `unaff_ESI` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x401182, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x52fd70, 8) |
| call_arg | callee: (ram, 0x530640, 8) |
| call_arg | callee: (ram, 0x53f2d0, 8) |
| call_arg | callee: (ram, 0x52f6f0, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x530b00, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00531f30["FUN_00531f30"]
    thunk_FUN_00531f30_caller["thunk_FUN_00531f30"]
    thunk_FUN_00531f30_caller --> FUN_00531f30
    thunk_FUN_00531f30_callee["thunk_FUN_00531f30"]
    FUN_00531f30 -->|"call"| thunk_FUN_00531f30_callee
    FUN_0052fd70_callee["FUN_0052fd70"]
    FUN_00531f30 -->|"call"| FUN_0052fd70_callee
    FUN_00530640_callee["FUN_00530640"]
    FUN_00531f30 -->|"call"| FUN_00530640_callee
    FUN_0053f2d0_callee["FUN_0053f2d0"]
    FUN_00531f30 -->|"call"| FUN_0053f2d0_callee
    FUN_0052f6f0_callee["FUN_0052f6f0"]
    FUN_00531f30 -->|"call"| FUN_0052f6f0_callee
    None_callee[""]
    FUN_00531f30 --->|"indirect"| None_callee
    FUN_00530b00_callee["FUN_00530b00"]
    FUN_00531f30 -->|"call"| FUN_00530b00_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `thunk_FUN_00531f30` | `—` | `0x401182` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00531f30` | `—` | `0x401182` | `0x531f2b` | No | Yes | FUN_00531f30 |
| `FUN_0052fd70` | `—` | `0x52fd70` | `0x531f37` | No | No |  |
| `FUN_00530640` | `—` | `0x530640` | `0x531f4d` | No | No |  |
| `FUN_0053f2d0` | `—` | `0x53f2d0` | `0x531f67` | No | No |  |
| `FUN_0052f6f0` | `—` | `0x52f6f0` | `0x531f72` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x531f9b` | Yes | No |  |
| `FUN_00530b00` | `—` | `0x530b00` | `0x531fa8` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x531f40` | FUN_00531f30 | — | CONDITIONAL_JUMP | No | Yes |
| `0x401185` | thunk_FUN_00531f30 | — | UNCONDITIONAL_CALL | Yes | Yes |
