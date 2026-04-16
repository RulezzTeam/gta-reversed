# Function: `FUN_006e76f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e76f0` |
| **Signature** | `undefined4 FUN_006e76f0(float * param_1, int param_2)` |
| **Return Type** | `undefined4` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Parameters

| # | Name | Type | Storage |
| --- | --- | --- | --- |
| 0 | param_1 | float * | stack[4] |
| 1 | param_2 | int | stack[8] |

## Local Variables

| Name | Type | Storage |
| --- | --- | --- |
| local_10 | undefined8 | stack[-16] |

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x6e76f0\n0x6e773b"]
    BB1["Block 1\n0x6e773d\n0x6e7746"]
    BB2["Block 2\n0x6e7748\n0x6e774a"]
    BB3["Block 3\n0x6e774c\n0x6e774e"]
    BB4["Block 4\n0x6e7755\n0x6e7759"]
    BB5["Block 5\n0x6e7750\n0x6e7754"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e76f0 | 0x6e773b | 0 | 2 |
| 1 | 0x6e773d | 0x6e7746 | 1 | 2 |
| 2 | 0x6e7748 | 0x6e774a | 1 | 2 |
| 3 | 0x6e774c | 0x6e774e | 1 | 2 |
| 4 | 0x6e7755 | 0x6e7759 | 4 | 0 |
| 5 | 0x6e7750 | 0x6e7754 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | float * |
| parameter | param_2 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| call_arg | callee: (ram, 0x8219f0, 8) |
| call_arg | callee: (ram, 0x821b40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_006e76f0["FUN_006e76f0"]
    FUN_006ea920_caller["FUN_006ea920"]
    FUN_006ea920_caller --> FUN_006e76f0
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e76f0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e76f0 -->|"call"| FUN_00821b40_callee
    FUN_008219f0_callee["FUN_008219f0"]
    FUN_006e76f0 -->|"call"| FUN_008219f0_callee
    FUN_00821b40_callee["FUN_00821b40"]
    FUN_006e76f0 -->|"call"| FUN_00821b40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006ea920` | `—` | `0x6ea920` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e770a` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e770f` | No | No |  |
| `FUN_008219f0` | `—` | `0x8219f0` | `0x6e7728` | No | No |  |
| `FUN_00821b40` | `—` | `0x821b40` | `0x6e7730` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6ea928` | FUN_006ea920 | — | UNCONDITIONAL_CALL | Yes | Yes |
