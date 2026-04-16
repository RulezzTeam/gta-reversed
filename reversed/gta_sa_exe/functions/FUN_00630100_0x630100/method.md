# Function: `FUN_00630100`

| Property | Value |
| -------- | ----- |
| **Address** | `0x630100` |
| **Signature** | `undefined FUN_00630100(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x630100\n0x630110"]
    BB1["Block 1\n0x630155\n0x630179"]
    BB2["Block 2\n0x63017b\n0x630197"]
    BB3["Block 3\n0x630117\n0x630133"]
    BB4["Block 4\n0x63019a\n0x6301b0"]
    BB5["Block 5\n0x6301b5\n0x6301b6"]
    BB6["Block 6\n0x630136\n0x630152"]
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB5
    BB0 -->|"switch case"| BB4
    BB0 -->|"switch case"| BB3
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB4 -->|"fallthrough"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x630100 | 0x630110 | 0 | 5 |
| 1 | 0x630155 | 0x630179 | 1 | 2 |
| 2 | 0x63017b | 0x630197 | 1 | 0 |
| 3 | 0x630117 | 0x630133 | 1 | 0 |
| 4 | 0x63019a | 0x6301b0 | 1 | 1 |
| 5 | 0x6301b5 | 0x6301b6 | 3 | 0 |
| 6 | 0x630136 | 0x630152 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x56d230, 8) |
| call_arg | callee: (ram, 0x4e2bb0, 8) |
| return | ['(const, 0x0, 4)'] |
| call_arg | callee: (ram, 0x5effe0, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00630100["FUN_00630100"]
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00630100 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00630100 -->|"call"| FUN_005effe0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00630100 -->|"call"| FUN_005effe0_callee
    FUN_0056d230_callee["FUN_0056d230"]
    FUN_00630100 -->|"call"| FUN_0056d230_callee
    FUN_004e2bb0_callee["FUN_004e2bb0"]
    FUN_00630100 -->|"call"| FUN_004e2bb0_callee
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00630100 -->|"call"| FUN_005effe0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x63012d` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x63014c` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x63016d` | No | No |  |
| `FUN_0056d230` | `—` | `0x56d230` | `0x630172` | No | No |  |
| `FUN_004e2bb0` | `—` | `0x4e2bb0` | `0x630191` | No | No |  |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x6301b0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6302f2` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
