# Function: `FUN_00415cfa`

| Property | Value |
| -------- | ----- |
| **Address** | `0x415cfa` |
| **Signature** | `undefined FUN_00415cfa(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x415cfa\n0x415e32"]
    BB1["Block 1\n0x415f43\n0x415f93"]
    BB2["Block 2\n0x415e38\n0x415ecd"]
    BB3["Block 3\n0x415ecf\n0x415ef6"]
    BB4["Block 4\n0x415f01\n0x415f41"]
    BB5["Block 5\n0x415f97\n0x41604e"]
    BB6["Block 6\n0x416050\n0x416086"]
    BB7["Block 7\n0x416088\n0x4160ae"]
    BB8["Block 8\n0x4160b7\n0x4160dd"]
    BB9["Block 9\n0x4160df\n0x4160e8"]
    BB10["Block 10\n0x4160e9\n0x4160ef"]
    BB11["Block 11\n0x4160b0\n0x4160b6"]
    BB12["Block 12\n0x415efa\n0x415f00"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB5
    BB2 -->|"branch false"| BB12
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB12
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x415cfa | 0x415e32 | 0 | 2 |
| 1 | 0x415f43 | 0x415f93 | 1 | 1 |
| 2 | 0x415e38 | 0x415ecd | 1 | 2 |
| 3 | 0x415ecf | 0x415ef6 | 1 | 2 |
| 4 | 0x415f01 | 0x415f41 | 1 | 1 |
| 5 | 0x415f97 | 0x41604e | 2 | 2 |
| 6 | 0x416050 | 0x416086 | 1 | 2 |
| 7 | 0x416088 | 0x4160ae | 1 | 2 |
| 8 | 0x4160b7 | 0x4160dd | 1 | 2 |
| 9 | 0x4160df | 0x4160e8 | 1 | 0 |
| 10 | 0x4160e9 | 0x4160ef | 1 | 0 |
| 11 | 0x4160b0 | 0x4160b6 | 3 | 0 |
| 12 | 0x415efa | 0x415f00 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar6` | local | 1 |
| `fStack00000008` | local | 5 |
| `fStack0000000c` | local | 5 |
| `fStack00000010` | local | 5 |
| `fStack00000014` | local | 5 |
| `fStack00000018` | local | 5 |
| `fStack0000001c` | local | 5 |
| `fStack00000020` | local | 5 |
| `fStack00000024` | local | 5 |
| `fStack00000028` | local | 5 |
| `fStack0000002c` | local | 5 |
| `fStack00000030` | local | 7 |
| `fStack00000034` | local | 7 |
| `fStack00000038` | local | 7 |
| `fStack0000003c` | local | 7 |
| `fStack00000040` | local | 7 |
| `fStack00000044` | local | 7 |
| `fStack00000050` | local | 7 |
| `fStack00000054` | local | 5 |
| `fStack00000058` | local | 5 |
| `fStack0000005c` | local | 5 |
| `fStack00000060` | local | 5 |
| `fStack00000064` | local | 5 |
| `fStack00000068` | local | 5 |
| `fStack0000006c` | local | 5 |
| `fStack00000070` | local | 5 |
| `fStack00000074` | local | 5 |
| `fVar3` | local | 2 |
| `fVar4` | local | 4 |
| `fVar5` | local | 1 |
| `fVar7` | local | 3 |
| `iStack00000004` | local | 5 |
| `iVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `in_stack_0000004c` | local | 7 |
| `in_stack_0000007c` | local | 5 |
| `in_stack_00000084` | local | 5 |
| `in_stack_00000088` | local | 5 |
| `in_stack_0000008c` | local | 5 |
| `psVar2` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x415730, 8) |
| call_arg | callee: (ram, 0x415a40, 8) |
| call_arg | callee: (ram, 0x415a40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| call_arg | callee: (ram, 0x415a40, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00415cfa["FUN_00415cfa"]
    FUN_00401349_caller["FUN_00401349"]
    FUN_00401349_caller --> FUN_00415cfa
    FUN_00415730_callee["FUN_00415730"]
    FUN_00415cfa -->|"call"| FUN_00415730_callee
    FUN_00415a40_callee["FUN_00415a40"]
    FUN_00415cfa -->|"call"| FUN_00415a40_callee
    FUN_00415a40_callee["FUN_00415a40"]
    FUN_00415cfa -->|"call"| FUN_00415a40_callee
    FUN_00415a40_callee["FUN_00415a40"]
    FUN_00415cfa -->|"call"| FUN_00415a40_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401349` | `—` | `0x401349` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00415730` | `—` | `0x415730` | `0x416044` | No | No |  |
| `FUN_00415a40` | `—` | `0x415a40` | `0x416075` | No | No |  |
| `FUN_00415a40` | `—` | `0x415a40` | `0x41609d` | No | No |  |
| `FUN_00415a40` | `—` | `0x415a40` | `0x4160cc` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401350` | FUN_00401349 | — | UNCONDITIONAL_CALL | Yes | Yes |
