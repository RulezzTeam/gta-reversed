# Function: `FUN_00691320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x691320` |
| **Signature** | `undefined FUN_00691320(void)` |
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
    BB0["Block 0\n0x691320\n0x691344"]
    BB1["Block 1\n0x69137b\n0x69137d"]
    BB2["Block 2\n0x69137f\n0x69138e"]
    BB3["Block 3\n0x691346\n0x691348"]
    BB4["Block 4\n0x69134a\n0x691356"]
    BB5["Block 5\n0x691391\n0x691396"]
    BB6["Block 6\n0x691358\n0x69136e"]
    BB7["Block 7\n0x691373\n0x691378"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x691320 | 0x691344 | 0 | 2 |
| 1 | 0x69137b | 0x69137d | 1 | 2 |
| 2 | 0x69137f | 0x69138e | 1 | 0 |
| 3 | 0x691346 | 0x691348 | 1 | 2 |
| 4 | 0x69134a | 0x691356 | 1 | 2 |
| 5 | 0x691391 | 0x691396 | 1 | 0 |
| 6 | 0x691358 | 0x69136e | 2 | 1 |
| 7 | 0x691373 | 0x691378 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `extraout_var` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `piVar2` | local | 1 |
| `uVar1` | local | 1 |
| `uVar3` | local | 2 |
| `uVar4` | local | 1 |
| `uVar5` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681810, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681b60, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00691320["FUN_00691320"]
    FUN_00681810_callee["FUN_00681810"]
    FUN_00691320 -->|"call"| FUN_00681810_callee
    None_callee[""]
    FUN_00691320 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00691320 --->|"indirect"| None_callee
    FUN_00681b60_callee["FUN_00681b60"]
    FUN_00691320 -->|"call"| FUN_00681b60_callee
    None_callee[""]
    FUN_00691320 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681810` | `—` | `0x681810` | `0x691336` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x691351` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x691366` | Yes | No |  |
| `FUN_00681b60` | `—` | `0x681b60` | `0x69136e` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x691386` | Yes | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x870b24` | — | — | DATA | No | Yes |
