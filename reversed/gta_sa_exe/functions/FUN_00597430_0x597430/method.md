# Function: `FUN_00597430`

| Property | Value |
| -------- | ----- |
| **Address** | `0x597430` |
| **Signature** | `undefined FUN_00597430(void)` |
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
    BB0["Block 0\n0x597430\n0x597453"]
    BB1["Block 1\n0x597455\n0x597458"]
    BB2["Block 2\n0x597474\n0x59747e"]
    BB3["Block 3\n0x59745a\n0x59745d"]
    BB4["Block 4\n0x59745f\n0x597462"]
    BB5["Block 5\n0x597464\n0x597472"]
    BB6["Block 6\n0x597482\n0x5974d8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB6
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x597430 | 0x597453 | 0 | 2 |
| 1 | 0x597455 | 0x597458 | 1 | 2 |
| 2 | 0x597474 | 0x59747e | 2 | 1 |
| 3 | 0x59745a | 0x59745d | 1 | 2 |
| 4 | 0x59745f | 0x597462 | 1 | 2 |
| 5 | 0x597464 | 0x597472 | 2 | 1 |
| 6 | 0x597482 | 0x5974d8 | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 1 |
| `fVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 5 |
| `param_2` | param | 4 |
| `param_3` | param | 1 |
| `uVar2` | local | 1 |
| `uVar3` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_3 | int |
| parameter | param_2 | float |
| parameter | param_1 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5911e0, 8) |
| call_arg | callee: (ram, 0x5934e0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00597430["FUN_00597430"]
    FUN_00597740_caller["FUN_00597740"]
    FUN_00597740_caller --> FUN_00597430
    FUN_005911e0_callee["FUN_005911e0"]
    FUN_00597430 -->|"call"| FUN_005911e0_callee
    FUN_005934e0_callee["FUN_005934e0"]
    FUN_00597430 -->|"call"| FUN_005934e0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00597740` | `—` | `0x597740` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005911e0` | `—` | `0x5911e0` | `0x597496` | No | No |  |
| `FUN_005934e0` | `—` | `0x5934e0` | `0x5974d1` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x597b16` | FUN_00597740 | — | UNCONDITIONAL_CALL | Yes | Yes |
