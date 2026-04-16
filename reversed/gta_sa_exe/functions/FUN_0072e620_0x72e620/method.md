# Function: `FUN_0072e620`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e620` |
| **Signature** | `undefined FUN_0072e620(void)` |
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
    BB0["Block 0\n0x72e620\n0x72e62b"]
    BB1["Block 1\n0x72e630\n0x72e659"]
    BB2["Block 2\n0x72e680\n0x72e694"]
    BB3["Block 3\n0x72e696\n0x72e6aa"]
    BB4["Block 4\n0x72e6ac\n0x72e6c2"]
    BB5["Block 5\n0x72e6c4\n0x72e6d6"]
    BB6["Block 6\n0x72e6d8\n0x72e6f6"]
    BB7["Block 7\n0x72e65b\n0x72e67f"]
    BB8["Block 8\n0x72e62d\n0x72e62f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB7
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72e620 | 0x72e62b | 0 | 2 |
| 1 | 0x72e630 | 0x72e659 | 1 | 2 |
| 2 | 0x72e680 | 0x72e694 | 1 | 2 |
| 3 | 0x72e696 | 0x72e6aa | 2 | 2 |
| 4 | 0x72e6ac | 0x72e6c2 | 1 | 2 |
| 5 | 0x72e6c4 | 0x72e6d6 | 1 | 2 |
| 6 | 0x72e6d8 | 0x72e6f6 | 2 | 0 |
| 7 | 0x72e65b | 0x72e67f | 3 | 0 |
| 8 | 0x72e62d | 0x72e62f | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 4 |
| `iVar3` | local | 2 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74a290, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x7ecd00, 8) |
| call_arg | callee: (ram, 0x72e220, 8) |
| call_arg | callee: (ram, 0x72e360, 8) |
| call_arg | callee: (ram, 0x807720, 8) |
| call_arg | callee: (ram, 0x74a310, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7ed2d0, 8) |
| call_arg | callee: (ram, 0x72e270, 8) |
| call_arg | callee: (ram, 0x74a490, 8) |
| call_arg | callee: (ram, 0x72e360, 8) |
| call_arg | callee: (ram, 0x807720, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0072e620["FUN_0072e620"]
    FUN_00537450_caller["FUN_00537450"]
    FUN_00537450_caller --> FUN_0072e620
    FUN_0074a290_callee["FUN_0074a290"]
    FUN_0072e620 -->|"call"| FUN_0074a290_callee
    FUN_007ecd00_callee["FUN_007ecd00"]
    FUN_0072e620 -->|"call"| FUN_007ecd00_callee
    FUN_0072e220_callee["FUN_0072e220"]
    FUN_0072e620 -->|"call"| FUN_0072e220_callee
    FUN_0072e360_callee["FUN_0072e360"]
    FUN_0072e620 -->|"call"| FUN_0072e360_callee
    FUN_00807720_callee["FUN_00807720"]
    FUN_0072e620 -->|"call"| FUN_00807720_callee
    FUN_0074a310_callee["FUN_0074a310"]
    FUN_0072e620 -->|"call"| FUN_0074a310_callee
    FUN_007ed2d0_callee["FUN_007ed2d0"]
    FUN_0072e620 -->|"call"| FUN_007ed2d0_callee
    FUN_0072e270_callee["FUN_0072e270"]
    FUN_0072e620 -->|"call"| FUN_0072e270_callee
    FUN_0074a490_callee["FUN_0074a490"]
    FUN_0072e620 -->|"call"| FUN_0074a490_callee
    FUN_0072e360_callee["FUN_0072e360"]
    FUN_0072e620 -->|"call"| FUN_0072e360_callee
    FUN_00807720_callee["FUN_00807720"]
    FUN_0072e620 -->|"call"| FUN_00807720_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00537450` | `—` | `0x537450` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0074a290` | `—` | `0x74a290` | `0x72e622` | No | No |  |
| `FUN_007ecd00` | `—` | `0x7ecd00` | `0x72e643` | No | No |  |
| `FUN_0072e220` | `—` | `0x72e220` | `0x72e652` | No | No |  |
| `FUN_0072e360` | `—` | `0x72e360` | `0x72e660` | No | No |  |
| `FUN_00807720` | `—` | `0x807720` | `0x72e66a` | No | No |  |
| `FUN_0074a310` | `—` | `0x74a310` | `0x72e670` | No | No |  |
| `FUN_007ed2d0` | `—` | `0x7ed2d0` | `0x72e6a0` | No | No |  |
| `FUN_0072e270` | `—` | `0x72e270` | `0x72e6b8` | No | No |  |
| `FUN_0074a490` | `—` | `0x74a490` | `0x72e6c6` | No | No |  |
| `FUN_0072e360` | `—` | `0x72e360` | `0x72e6dd` | No | No |  |
| `FUN_00807720` | `—` | `0x807720` | `0x72e6e7` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c87af4` | `0xc87af4` | .data | 46 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x537476` | FUN_00537450 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
