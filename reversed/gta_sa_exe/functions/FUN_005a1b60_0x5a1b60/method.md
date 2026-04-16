# Function: `FUN_005a1b60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5a1b60` |
| **Signature** | `undefined FUN_005a1b60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5a1b60\n0x5a1b6a"]
    BB1["Block 1\n0x5a1b6c\n0x5a1b6f"]
    BB2["Block 2\n0x5a1b70\n0x5a1b7d"]
    BB3["Block 3\n0x5a1b7f\n0x5a1b82"]
    BB4["Block 4\n0x5a1b83\n0x5a1b94"]
    BB5["Block 5\n0x5a1b96\n0x5a1baf"]
    BB6["Block 6\n0x5a1bb1\n0x5a1bd0"]
    BB7["Block 7\n0x5a1bd2\n0x5a1bdd"]
    BB8["Block 8\n0x5a1bdf\n0x5a1bf0"]
    BB9["Block 9\n0x5a1bf2\n0x5a1bf6"]
    BB10["Block 10\n0x5a1bf9\n0x5a1bfd"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5a1b60 | 0x5a1b6a | 0 | 2 |
| 1 | 0x5a1b6c | 0x5a1b6f | 1 | 0 |
| 2 | 0x5a1b70 | 0x5a1b7d | 1 | 2 |
| 3 | 0x5a1b7f | 0x5a1b82 | 1 | 0 |
| 4 | 0x5a1b83 | 0x5a1b94 | 1 | 2 |
| 5 | 0x5a1b96 | 0x5a1baf | 1 | 2 |
| 6 | 0x5a1bb1 | 0x5a1bd0 | 2 | 2 |
| 7 | 0x5a1bd2 | 0x5a1bdd | 1 | 2 |
| 8 | 0x5a1bdf | 0x5a1bf0 | 1 | 2 |
| 9 | 0x5a1bf2 | 0x5a1bf6 | 1 | 0 |
| 10 | 0x5a1bf9 | 0x5a1bfd | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 2 |
| `iVar4` | local | 2 |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `piVar3` | local | 1 |
| `sVar2` | local | 1 |
| `uVar5` | local | 5 |
| `uVar6` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005a1b60["FUN_005a1b60"]
    FUN_006997e0_caller["FUN_006997e0"]
    FUN_006997e0_caller --> FUN_005a1b60
    FUN_0069b860_caller["FUN_0069b860"]
    FUN_0069b860_caller --> FUN_005a1b60
    None_callee[""]
    FUN_005a1b60 --->|"indirect"| None_callee
    None_callee[""]
    FUN_005a1b60 --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_006997e0` | `—` | `0x6997e0` |
| `FUN_0069b860` | `—` | `0x69b860` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a1b8f` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x5a1b9a` | Yes | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x699a01` | FUN_006997e0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x69ba2a` | FUN_0069b860 | — | UNCONDITIONAL_CALL | Yes | Yes |
