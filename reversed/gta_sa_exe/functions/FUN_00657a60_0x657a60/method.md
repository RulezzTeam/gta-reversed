# Function: `FUN_00657a60`

| Property | Value |
| -------- | ----- |
| **Address** | `0x657a60` |
| **Signature** | `undefined FUN_00657a60(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x657a60\n0x657a68"]
    BB1["Block 1\n0x657a6a\n0x657a6f"]
    BB2["Block 2\n0x657a77\n0x657a7c"]
    BB3["Block 3\n0x657a7e\n0x657a8a"]
    BB4["Block 4\n0x657a8c\n0x657a9d"]
    BB5["Block 5\n0x657aa2\n0x657aaa"]
    BB6["Block 6\n0x657aab\n0x657aae"]
    BB7["Block 7\n0x657a71\n0x657a74"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x657a60 | 0x657a68 | 0 | 2 |
| 1 | 0x657a6a | 0x657a6f | 1 | 2 |
| 2 | 0x657a77 | 0x657a7c | 1 | 2 |
| 3 | 0x657a7e | 0x657a8a | 1 | 2 |
| 4 | 0x657a8c | 0x657a9d | 1 | 1 |
| 5 | 0x657aa2 | 0x657aaa | 2 | 1 |
| 6 | 0x657aab | 0x657aae | 2 | 0 |
| 7 | 0x657a71 | 0x657a74 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 3 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5effe0, 8) |
| call_arg | callee: (ram, 0x655ea0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00657a60["FUN_00657a60"]
    FUN_005effe0_callee["FUN_005effe0"]
    FUN_00657a60 -->|"call"| FUN_005effe0_callee
    FUN_00655ea0_callee["FUN_00655ea0"]
    FUN_00657a60 -->|"call"| FUN_00655ea0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005effe0` | `—` | `0x5effe0` | `0x657a9d` | No | No |  |
| `FUN_00655ea0` | `—` | `0x655ea0` | `0x657aa5` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x86f210` | — | — | DATA | No | Yes |
