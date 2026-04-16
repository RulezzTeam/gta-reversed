# Function: `FUN_006feca0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6feca0` |
| **Signature** | `undefined FUN_006feca0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x6feca0\n0x6fecc6"]
    BB1["Block 1\n0x6fecc8\n0x6fecd2"]
    BB2["Block 2\n0x6fece5\n0x6fecfb"]
    BB3["Block 3\n0x6fecfd\n0x6fed09"]
    BB4["Block 4\n0x6fed1d\n0x6fed58"]
    BB5["Block 5\n0x6fed0c\n0x6fed1c"]
    BB6["Block 6\n0x6fecd4\n0x6fecda"]
    BB7["Block 7\n0x6fecdd\n0x6fece4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6feca0 | 0x6fecc6 | 0 | 2 |
| 1 | 0x6fecc8 | 0x6fecd2 | 1 | 2 |
| 2 | 0x6fece5 | 0x6fecfb | 1 | 2 |
| 3 | 0x6fecfd | 0x6fed09 | 1 | 2 |
| 4 | 0x6fed1d | 0x6fed58 | 1 | 0 |
| 5 | 0x6fed0c | 0x6fed1c | 2 | 0 |
| 6 | 0x6fecd4 | 0x6fecda | 1 | 1 |
| 7 | 0x6fecdd | 0x6fece4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `acStack_c` | local | 3 |
| `cVar1` | local | 1 |
| `iVar2` | local | 1 |
| `iVar3` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_2 | int |
| parameter | param_1 | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7fb230, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x6feb70, 8) |
| call_arg | callee: (ram, 0x7f37c0, 8) |
| call_arg | callee: (ram, 0x7fb020, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x821f40, 8) |
| call_arg | callee: (ram, 0x7f38a0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006feca0["FUN_006feca0"]
    FUN_006feda0_caller["FUN_006feda0"]
    FUN_006feda0_caller --> FUN_006feca0
    FUN_007fb230_callee["FUN_007fb230"]
    FUN_006feca0 -->|"call"| FUN_007fb230_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_006feca0 -->|"call"| FUN_007fb020_callee
    FUN_006feb70_callee["FUN_006feb70"]
    FUN_006feca0 -->|"call"| FUN_006feb70_callee
    FUN_007f37c0_callee["FUN_007f37c0"]
    FUN_006feca0 -->|"call"| FUN_007f37c0_callee
    FUN_007fb020_callee["FUN_007fb020"]
    FUN_006feca0 -->|"call"| FUN_007fb020_callee
    _strncpy_callee["_strncpy"]
    FUN_006feca0 -->|"call"| _strncpy_callee
    FUN_007f38a0_callee["FUN_007f38a0"]
    FUN_006feca0 -->|"call"| FUN_007f38a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006feda0` | `—` | `0x6feda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fb230` | `—` | `0x7fb230` | `0x6fecba` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x6fecd5` | No | No |  |
| `FUN_006feb70` | `—` | `0x6feb70` | `0x6fecf0` | No | No |  |
| `FUN_007f37c0` | `—` | `0x7f37c0` | `0x6fecfd` | No | No |  |
| `FUN_007fb020` | `—` | `0x7fb020` | `0x6fed0c` | No | No |  |
| `_strncpy` | `—` | `0x821f40` | `0x6fed39` | No | No |  |
| `FUN_007f38a0` | `—` | `0x7f38a0` | `0x6fed44` | No | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c3ef84` | `0xc3ef84` | .data | 5 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fee54` | FUN_006feda0 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 1 | 0 |
