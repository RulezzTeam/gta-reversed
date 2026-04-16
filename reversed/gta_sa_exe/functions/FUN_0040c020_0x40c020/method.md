# Function: `FUN_0040c020`

| Property | Value |
| -------- | ----- |
| **Address** | `0x40c020` |
| **Signature** | `undefined FUN_0040c020(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x40c020\n0x40c035"]
    BB1["Block 1\n0x40c040\n0x40c057"]
    BB2["Block 2\n0x40c059\n0x40c065"]
    BB3["Block 3\n0x40c067\n0x40c06e"]
    BB4["Block 4\n0x40c074\n0x40c081"]
    BB5["Block 5\n0x40c083\n0x40c08c"]
    BB6["Block 6\n0x40c08e\n0x40c08e"]
    BB7["Block 7\n0x40c093\n0x40c09f"]
    BB8["Block 8\n0x40c0a1\n0x40c0af"]
    BB9["Block 9\n0x40c0b1\n0x40c0c8"]
    BB10["Block 10\n0x40c0ca\n0x40c0d6"]
    BB11["Block 11\n0x40c0d8\n0x40c0df"]
    BB12["Block 12\n0x40c0e5\n0x40c0f2"]
    BB13["Block 13\n0x40c0f4\n0x40c0ff"]
    BB14["Block 14\n0x40c103\n0x40c103"]
    BB15["Block 15\n0x40c103\n0x40c103"]
    BB16["Block 16\n0x40c105\n0x40c11e"]
    BB17["Block 17\n0x40c120\n0x40c136"]
    BB18["Block 18\n0x40c138\n0x40c144"]
    BB19["Block 19\n0x40c146\n0x40c14d"]
    BB20["Block 20\n0x40c165\n0x40c175"]
    BB21["Block 21\n0x40c14f\n0x40c15b"]
    BB22["Block 22\n0x40c15d\n0x40c164"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB20
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB13
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB20
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB9
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB15
    BB16 -->|"branch false"| BB22
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB21
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x40c020 | 0x40c035 | 0 | 2 |
| 1 | 0x40c040 | 0x40c057 | 2 | 2 |
| 2 | 0x40c059 | 0x40c065 | 1 | 2 |
| 3 | 0x40c067 | 0x40c06e | 1 | 2 |
| 4 | 0x40c074 | 0x40c081 | 3 | 2 |
| 5 | 0x40c083 | 0x40c08c | 2 | 2 |
| 6 | 0x40c08e | 0x40c08e | 1 | 1 |
| 7 | 0x40c093 | 0x40c09f | 2 | 2 |
| 8 | 0x40c0a1 | 0x40c0af | 1 | 2 |
| 9 | 0x40c0b1 | 0x40c0c8 | 2 | 2 |
| 10 | 0x40c0ca | 0x40c0d6 | 1 | 2 |
| 11 | 0x40c0d8 | 0x40c0df | 1 | 2 |
| 12 | 0x40c0e5 | 0x40c0f2 | 3 | 2 |
| 13 | 0x40c0f4 | 0x40c0ff | 3 | 1 |
| 14 | 0x40c103 | 0x40c103 | 2 | 2 |
| 15 | 0x40c103 | 0x40c103 | 1 | 1 |
| 16 | 0x40c105 | 0x40c11e | 1 | 2 |
| 17 | 0x40c120 | 0x40c136 | 2 | 2 |
| 18 | 0x40c138 | 0x40c144 | 1 | 2 |
| 19 | 0x40c146 | 0x40c14d | 1 | 2 |
| 20 | 0x40c165 | 0x40c175 | 3 | 0 |
| 21 | 0x40c14f | 0x40c15b | 3 | 2 |
| 22 | 0x40c15d | 0x40c164 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 16 |
| `iVar2` | local | 10 |
| `puVar3` | local | 3 |
| `puVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x611c20, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x611c20, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| global_write | addr: (register, 0x1c, 4) |
| global_write | addr: (unique, 0x1000012d, 4) |
| call_arg | callee: (ram, 0x611e10, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| call_arg | callee: (ram, 0x611c20, 8) |
| call_arg | callee: (ram, 0x611c30, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x4089a0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0040c020["FUN_0040c020"]
    FUN_0040e170_caller["FUN_0040e170"]
    FUN_0040e170_caller --> FUN_0040c020
    FUN_0040cfd0_caller["FUN_0040cfd0"]
    FUN_0040cfd0_caller --> FUN_0040c020
    FUN_015645f0_caller["FUN_015645f0"]
    FUN_015645f0_caller --> FUN_0040c020
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040c020 -->|"call"| FUN_00611c30_callee
    FUN_00611c20_callee["FUN_00611c20"]
    FUN_0040c020 -->|"call"| FUN_00611c20_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040c020 -->|"call"| FUN_00611c30_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040c020 -->|"call"| FUN_00611c30_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040c020 -->|"call"| FUN_00611c30_callee
    FUN_00611c20_callee["FUN_00611c20"]
    FUN_0040c020 -->|"call"| FUN_00611c20_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040c020 -->|"call"| FUN_00611c30_callee
    FUN_00611e10_callee["FUN_00611e10"]
    FUN_0040c020 -->|"call"| FUN_00611e10_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040c020 -->|"call"| FUN_00611c30_callee
    FUN_00611c20_callee["FUN_00611c20"]
    FUN_0040c020 -->|"call"| FUN_00611c20_callee
    FUN_00611c30_callee["FUN_00611c30"]
    FUN_0040c020 -->|"call"| FUN_00611c30_callee
    FUN_004089a0_callee["FUN_004089a0"]
    FUN_0040c020 -->|"call"| FUN_004089a0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0040e170` | `—` | `0x40e170` |
| `FUN_0040cfd0` | `—` | `0x40cfd0` |
| `FUN_015645f0` | `—` | `0x15645f0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40c02c` | No | No |  |
| `FUN_00611c20` | `—` | `0x611c20` | `0x40c046` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40c07a` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40c098` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40c0a8` | No | No |  |
| `FUN_00611c20` | `—` | `0x611c20` | `0x40c0b7` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40c0eb` | No | No |  |
| `FUN_00611e10` | `—` | `0x611e10` | `0x40c10b` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40c116` | No | No |  |
| `FUN_00611c20` | `—` | `0x611c20` | `0x40c125` | No | No |  |
| `FUN_00611c30` | `—` | `0x611c30` | `0x40c154` | No | No |  |
| `FUN_004089a0` | `—` | `0x4089a0` | `0x40c166` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x15645f7` | FUN_015645f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40e229` | FUN_0040e170 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d198` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d1fc` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x40d23a` | FUN_0040cfd0 | — | UNCONDITIONAL_CALL | Yes | Yes |
