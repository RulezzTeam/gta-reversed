# Function: `FUN_00808320`

| Property | Value |
| -------- | ----- |
| **Address** | `0x808320` |
| **Signature** | `undefined FUN_00808320(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x808320\n0x80832a"]
    BB1["Block 1\n0x808330\n0x80834e"]
    BB2["Block 2\n0x808350\n0x80835a"]
    BB3["Block 3\n0x80835e\n0x80836c"]
    BB4["Block 4\n0x80836e\n0x80836e"]
    BB5["Block 5\n0x808371\n0x808388"]
    BB6["Block 6\n0x80838a\n0x80838c"]
    BB7["Block 7\n0x80838e\n0x808391"]
    BB8["Block 8\n0x808393\n0x80839b"]
    BB9["Block 9\n0x80839e\n0x8083a6"]
    BB10["Block 10\n0x8083aa\n0x8083b2"]
    BB11["Block 11\n0x8083b4\n0x8083c4"]
    BB12["Block 12\n0x8083ca\n0x8083d8"]
    BB13["Block 13\n0x8083de\n0x8083e4"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB12
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB3
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x808320 | 0x80832a | 0 | 2 |
| 1 | 0x808330 | 0x80834e | 1 | 2 |
| 2 | 0x808350 | 0x80835a | 1 | 2 |
| 3 | 0x80835e | 0x80836c | 2 | 2 |
| 4 | 0x80836e | 0x80836e | 1 | 1 |
| 5 | 0x808371 | 0x808388 | 2 | 2 |
| 6 | 0x80838a | 0x80838c | 1 | 2 |
| 7 | 0x80838e | 0x808391 | 1 | 2 |
| 8 | 0x808393 | 0x80839b | 1 | 1 |
| 9 | 0x80839e | 0x8083a6 | 4 | 2 |
| 10 | 0x8083aa | 0x8083b2 | 2 | 2 |
| 11 | 0x8083b4 | 0x8083c4 | 1 | 1 |
| 12 | 0x8083ca | 0x8083d8 | 3 | 1 |
| 13 | 0x8083de | 0x8083e4 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `iVar3` | local | 4 |
| `puVar1` | local | 1 |
| `uVar4` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x801e90, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x17200, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x801b80, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00808320["FUN_00808320"]
    FUN_007f3170_caller["FUN_007f3170"]
    FUN_007f3170_caller --> FUN_00808320
    FUN_007f3130_caller["FUN_007f3130"]
    FUN_007f3130_caller --> FUN_00808320
    FUN_00801e90_callee["FUN_00801e90"]
    FUN_00808320 -->|"call"| FUN_00801e90_callee
    None_callee[""]
    FUN_00808320 --->|"indirect"| None_callee
    None_callee[""]
    FUN_00808320 --->|"indirect"| None_callee
    FUN_00801b80_callee["FUN_00801b80"]
    FUN_00808320 -->|"call"| FUN_00801b80_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_007f3170` | `—` | `0x7f3170` |
| `FUN_007f3130` | `—` | `0x7f3130` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00801e90` | `—` | `0x801e90` | `0x808337` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x80837b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x8083bb` | Yes | No |  |
| `FUN_00801b80` | `—` | `0x801b80` | `0x8083d0` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7f3144` | FUN_007f3130 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7f3449` | FUN_007f3170 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xc9a6e4` | — | FUN_00808320 | — | READ | Yes | Yes |
