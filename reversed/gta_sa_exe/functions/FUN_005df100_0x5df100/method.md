# Function: `FUN_005df100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5df100` |
| **Signature** | `undefined FUN_005df100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x5df100\n0x5df10c"]
    BB1["Block 1\n0x5df10e\n0x5df135"]
    BB2["Block 2\n0x5df137\n0x5df13f"]
    BB3["Block 3\n0x5df141\n0x5df142"]
    BB4["Block 4\n0x5df144\n0x5df145"]
    BB5["Block 5\n0x5df14b\n0x5df14e"]
    BB6["Block 6\n0x5df147\n0x5df14a"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB5
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5df100 | 0x5df10c | 0 | 2 |
| 1 | 0x5df10e | 0x5df135 | 1 | 2 |
| 2 | 0x5df137 | 0x5df13f | 1 | 2 |
| 3 | 0x5df141 | 0x5df142 | 1 | 2 |
| 4 | 0x5df144 | 0x5df145 | 1 | 2 |
| 5 | 0x5df14b | 0x5df14e | 2 | 0 |
| 6 | 0x5df147 | 0x5df14a | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar3` | local | 3 |
| `in_ECX` | local | 1 |
| `uVar1` | local | 5 |
| `uVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x56e210, 8) |
| call_arg | callee: (ram, 0x5f69e0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_005df100["FUN_005df100"]
    FUN_0056a0d8_caller["FUN_0056a0d8"]
    FUN_0056a0d8_caller --> FUN_005df100
    FUN_006122c0_caller["FUN_006122c0"]
    FUN_006122c0_caller --> FUN_005df100
    FUN_00461020_caller["FUN_00461020"]
    FUN_00461020_caller --> FUN_005df100
    FUN_00611fc0_caller["FUN_00611fc0"]
    FUN_00611fc0_caller --> FUN_005df100
    FUN_00616300_caller["FUN_00616300"]
    FUN_00616300_caller --> FUN_005df100
    FUN_005667f0_caller["FUN_005667f0"]
    FUN_005667f0_caller --> FUN_005df100
    FUN_00486b00_caller["FUN_00486b00"]
    FUN_00486b00_caller --> FUN_005df100
    FUN_0056e210_callee["FUN_0056e210"]
    FUN_005df100 -->|"call"| FUN_0056e210_callee
    FUN_005f69e0_callee["FUN_005f69e0"]
    FUN_005df100 -->|"call"| FUN_005f69e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0056a0d8` | `—` | `0x56a0d8` |
| `FUN_006122c0` | `—` | `0x6122c0` |
| `FUN_00461020` | `—` | `0x461020` |
| `FUN_00611fc0` | `—` | `0x611fc0` |
| `FUN_00616300` | `—` | `0x616300` |
| `FUN_005667f0` | `—` | `0x5667f0` |
| `FUN_00486b00` | `—` | `0x486b00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0056e210` | `—` | `0x56e210` | `0x5df110` | No | No |  |
| `FUN_005f69e0` | `—` | `0x5f69e0` | `0x5df12e` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x486c9e` | FUN_00486b00 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6122fb` | FUN_006122c0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4610a3` | FUN_00461020 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x56a12a` | FUN_0056a0d8 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x566838` | FUN_005667f0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x611fd7` | FUN_00611fc0 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61638b` | FUN_00616300 | — | UNCONDITIONAL_CALL | Yes | Yes |
