# Function: `FUN_004cb9c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4cb9c0` |
| **Signature** | `undefined FUN_004cb9c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4cb9c0\n0x4cb9d4"]
    BB1["Block 1\n0x4cb9da\n0x4cba3a"]
    BB2["Block 2\n0x4cba55\n0x4cba6c"]
    BB3["Block 3\n0x4cba3c\n0x4cba53"]
    BB4["Block 4\n0x4cba6f\n0x4cba74"]
    BB5["Block 5\n0x4cba76\n0x4cba78"]
    BB6["Block 6\n0x4cba7a\n0x4cba98"]
    BB7["Block 7\n0x4cbab0\n0x4cbac4"]
    BB8["Block 8\n0x4cba9a\n0x4cbaae"]
    BB9["Block 9\n0x4cbac7\n0x4cbac9"]
    BB10["Block 10\n0x4cbaf0\n0x4cbaf5"]
    BB11["Block 11\n0x4cbacb\n0x4cbae4"]
    BB12["Block 12\n0x4cbae7\n0x4cbaef"]
    BB13["Block 13\n0x4cbaf0\n0x4cbaf5"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB12
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB13
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4cb9c0 | 0x4cb9d4 | 0 | 2 |
| 1 | 0x4cb9da | 0x4cba3a | 1 | 2 |
| 2 | 0x4cba55 | 0x4cba6c | 1 | 1 |
| 3 | 0x4cba3c | 0x4cba53 | 1 | 1 |
| 4 | 0x4cba6f | 0x4cba74 | 2 | 2 |
| 5 | 0x4cba76 | 0x4cba78 | 1 | 2 |
| 6 | 0x4cba7a | 0x4cba98 | 1 | 2 |
| 7 | 0x4cbab0 | 0x4cbac4 | 1 | 1 |
| 8 | 0x4cba9a | 0x4cbaae | 1 | 1 |
| 9 | 0x4cbac7 | 0x4cbac9 | 2 | 2 |
| 10 | 0x4cbaf0 | 0x4cbaf5 | 1 | 0 |
| 11 | 0x4cbacb | 0x4cbae4 | 1 | 1 |
| 12 | 0x4cbae7 | 0x4cbaef | 2 | 0 |
| 13 | 0x4cbaf0 | 0x4cbaf5 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar5` | local | 3 |
| `iVar3` | local | 8 |
| `iVar4` | local | 3 |
| `param_1` | param | 1 |
| `puVar1` | local | 1 |
| `puVar2` | local | 1 |
| `uVar6` | local | 2 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x7fed70, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004cb9c0["FUN_004cb9c0"]
    FUN_004cce60_caller["FUN_004cce60"]
    FUN_004cce60_caller --> FUN_004cb9c0
    FUN_007fed70_callee["FUN_007fed70"]
    FUN_004cb9c0 -->|"call"| FUN_007fed70_callee
    None_callee[""]
    FUN_004cb9c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cb9c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cb9c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cb9c0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004cb9c0 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_004cce60` | `—` | `0x4cce60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007fed70` | `—` | `0x7fed70` | `0x4cba04` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cba14` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cba50` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cba6c` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cbaab` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4cbac4` | Yes | No |  |

## Global Variable Accesses

### Reads

| Symbol | Address | Section | P-code Seq |
| --- | --- | --- | --- |
| `DAT_00c97c28` | `0xc97c28` | .data | 42 |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ccf0a` | FUN_004cce60 | — | UNCONDITIONAL_CALL | Yes | Yes |

## Memory Section Accesses

| Section | Flags | Reads | Writes |
| --- | --- | --- | --- |
| .data | rw | 3 | 0 |
