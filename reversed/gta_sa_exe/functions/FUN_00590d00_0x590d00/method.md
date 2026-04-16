# Function: `FUN_00590d00`

| Property | Value |
| -------- | ----- |
| **Address** | `0x590d00` |
| **Signature** | `undefined FUN_00590d00(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x590d00\n0x590d08"]
    BB1["Block 1\n0x590d0a\n0x590d1e"]
    BB2["Block 2\n0x590d20\n0x590d3f"]
    BB3["Block 3\n0x590d45\n0x590d54"]
    BB4["Block 4\n0x590d56\n0x590d56"]
    BB5["Block 5\n0x590d5c\n0x590d76"]
    BB6["Block 6\n0x590d86\n0x590d8d"]
    BB7["Block 7\n0x590da4\n0x590daf"]
    BB8["Block 8\n0x590d8f\n0x590d9a"]
    BB9["Block 9\n0x590db1\n0x590dcd"]
    BB10["Block 10\n0x590dcf\n0x590ddc"]
    BB11["Block 11\n0x590d9c\n0x590d9f"]
    BB12["Block 12\n0x590d78\n0x590d81"]
    BB13["Block 13\n0x590d84\n0x590d85"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB12
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x590d00 | 0x590d08 | 0 | 2 |
| 1 | 0x590d0a | 0x590d1e | 1 | 2 |
| 2 | 0x590d20 | 0x590d3f | 1 | 1 |
| 3 | 0x590d45 | 0x590d54 | 2 | 2 |
| 4 | 0x590d56 | 0x590d56 | 1 | 1 |
| 5 | 0x590d5c | 0x590d76 | 2 | 2 |
| 6 | 0x590d86 | 0x590d8d | 1 | 2 |
| 7 | 0x590da4 | 0x590daf | 1 | 2 |
| 8 | 0x590d8f | 0x590d9a | 1 | 2 |
| 9 | 0x590db1 | 0x590dcd | 2 | 2 |
| 10 | 0x590dcf | 0x590ddc | 1 | 0 |
| 11 | 0x590d9c | 0x590d9f | 2 | 0 |
| 12 | 0x590d78 | 0x590d81 | 1 | 1 |
| 13 | 0x590d84 | 0x590d85 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `fVar1` | local | 4 |
| `iVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x619410, 8) |
| call_arg | callee: (ram, 0x590ac0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x590570, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x590ac0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00590d00["FUN_00590d00"]
    FUN_005b8f00_caller["FUN_005b8f00"]
    FUN_005b8f00_caller --> FUN_00590d00
    FUN_005b9030_caller["FUN_005b9030"]
    FUN_005b9030_caller --> FUN_00590d00
    FUN_0053ded0_caller["FUN_0053ded0"]
    FUN_0053ded0_caller --> FUN_00590d00
    FUN_0046a000_caller["FUN_0046a000"]
    FUN_0046a000_caller --> FUN_00590d00
    thunk_FUN_00745270_callee["thunk_FUN_00745270"]
    FUN_00590d00 -->|"call"| thunk_FUN_00745270_callee
    FUN_00590ac0_callee["FUN_00590ac0"]
    FUN_00590d00 -->|"call"| FUN_00590ac0_callee
    FUN_00590570_callee["FUN_00590570"]
    FUN_00590d00 -->|"call"| FUN_00590570_callee
    FUN_00590ac0_callee["FUN_00590ac0"]
    FUN_00590d00 -->|"call"| FUN_00590ac0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_005b8f00` | `—` | `0x5b8f00` |
| `FUN_005b9030` | `—` | `0x5b9030` |
| `FUN_0053ded0` | `—` | `0x53ded0` |
| `FUN_0046a000` | `—` | `0x46a000` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_00745270` | `—` | `0x619410` | `0x590d45` | No | Yes | FUN_00745270 |
| `FUN_00590ac0` | `—` | `0x590ac0` | `0x590d7c` | No | No |  |
| `FUN_00590570` | `—` | `0x590570` | `0x590d9f` | No | No |  |
| `FUN_00590ac0` | `—` | `0x590ac0` | `0x590db3` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x46a1e7` | FUN_0046a000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x46a22e` | FUN_0046a000 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b9282` | FUN_005b9030 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8f1c` | FUN_005b8f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8f26` | FUN_005b8f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8f30` | FUN_005b8f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5b8fbe` | FUN_005b8f00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x53dee6` | FUN_0053ded0 | — | UNCONDITIONAL_CALL | Yes | Yes |
