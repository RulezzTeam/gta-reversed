# Function: `FUN_00539376`

| Property | Value |
| -------- | ----- |
| **Address** | `0x539376` |
| **Signature** | `undefined FUN_00539376(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x539376\n0x539386"]
    BB1["Block 1\n0x539399\n0x5393a7"]
    BB2["Block 2\n0x5393ba\n0x5393c4"]
    BB3["Block 3\n0x5393a9\n0x5393b8"]
    BB4["Block 4\n0x539388\n0x539397"]
    BB5["Block 5\n0x5393c9\n0x5393db"]
    BB6["Block 6\n0x5393dd\n0x5393dd"]
    BB7["Block 7\n0x5393e2\n0x5393e2"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x539376 | 0x539386 | 0 | 2 |
| 1 | 0x539399 | 0x5393a7 | 1 | 2 |
| 2 | 0x5393ba | 0x5393c4 | 1 | 1 |
| 3 | 0x5393a9 | 0x5393b8 | 1 | 1 |
| 4 | 0x539388 | 0x539397 | 1 | 1 |
| 5 | 0x5393c9 | 0x5393db | 3 | 2 |
| 6 | 0x5393dd | 0x5393dd | 1 | 1 |
| 7 | 0x5393e2 | 0x5393e2 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_2` | param | 1 |
| `param_3` | param | 1 |
| `pcVar2` | local | 4 |
| `unaff_ESI` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | undefined4 |
| parameter | param_2 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x4a9be0, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x4aa2f0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00539376["FUN_00539376"]
    FUN_00405b72_caller["FUN_00405b72"]
    FUN_00405b72_caller --> FUN_00539376
    FUN_004a9be0_callee["FUN_004a9be0"]
    FUN_00539376 -->|"call"| FUN_004a9be0_callee
    FUN_004aa2f0_callee["FUN_004aa2f0"]
    FUN_00539376 -->|"call"| FUN_004aa2f0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00405b72` | `—` | `0x405b72` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_004a9be0` | `—` | `0x4a9be0` | `0x5393ce` | No | No |  |
| `FUN_004aa2f0` | `—` | `0x4aa2f0` | `0x5393dd` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x539368` | FUN_00539360 | — | CONDITIONAL_JUMP | No | Yes |
| `0x405b79` | FUN_00405b72 | — | UNCONDITIONAL_CALL | Yes | Yes |
