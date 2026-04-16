# Function: `FUN_007306a0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7306a0` |
| **Signature** | `undefined FUN_007306a0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7306a0\n0x7306c3"]
    BB1["Block 1\n0x730707\n0x73071a"]
    BB2["Block 2\n0x7306c5\n0x7306d8"]
    BB3["Block 3\n0x7306e9\n0x7306e9"]
    BB4["Block 4\n0x7306da\n0x7306e7"]
    BB5["Block 5\n0x7306eb\n0x7306f3"]
    BB6["Block 6\n0x73071c\n0x730738"]
    BB7["Block 7\n0x7306f5\n0x7306fd"]
    BB8["Block 8\n0x730700\n0x730706"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB6
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB7 -->|"fallthrough"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7306a0 | 0x7306c3 | 0 | 2 |
| 1 | 0x730707 | 0x73071a | 1 | 2 |
| 2 | 0x7306c5 | 0x7306d8 | 1 | 2 |
| 3 | 0x7306e9 | 0x7306e9 | 1 | 1 |
| 4 | 0x7306da | 0x7306e7 | 1 | 1 |
| 5 | 0x7306eb | 0x7306f3 | 2 | 2 |
| 6 | 0x73071c | 0x730738 | 2 | 0 |
| 7 | 0x7306f5 | 0x7306fd | 1 | 1 |
| 8 | 0x730700 | 0x730706 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar4` | local | 2 |
| `param_1` | param | 1 |
| `param_3` | param | 1 |
| `piVar2` | local | 3 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int * |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x730270, 8) |
| global_write | addr: (stack, 0xc, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_007306a0["FUN_007306a0"]
    FUN_004c9970_caller["FUN_004c9970"]
    FUN_004c9970_caller --> FUN_007306a0
    None_callee[""]
    FUN_007306a0 --->|"indirect"| None_callee
    FUN_00730270_callee["FUN_00730270"]
    FUN_007306a0 -->|"call"| FUN_00730270_callee
    None_callee[""]
    FUN_007306a0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004c9970` | `—` | `0x4c9970` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x7306fd` | Yes | No |  |
| `FUN_00730270` | `—` | `0x730270` | `0x73070d` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x730731` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 60 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4c997c` | FUN_004c9970 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
