# Function: `FUN_004ace30`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ace30` |
| **Signature** | `undefined FUN_004ace30(void)` |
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
    BB0["Block 0\n0x4ace30\n0x4ace3d"]
    BB1["Block 1\n0x4ace3f\n0x4ace44"]
    BB2["Block 2\n0x4ace46\n0x4ace4a"]
    BB3["Block 3\n0x4ace52\n0x4ace5b"]
    BB4["Block 4\n0x4ace5d\n0x4ace66"]
    BB5["Block 5\n0x4ace71\n0x4ace74"]
    BB6["Block 6\n0x4ace68\n0x4ace6e"]
    BB7["Block 7\n0x4ace4c\n0x4ace4f"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ace30 | 0x4ace3d | 0 | 2 |
| 1 | 0x4ace3f | 0x4ace44 | 1 | 2 |
| 2 | 0x4ace46 | 0x4ace4a | 1 | 2 |
| 3 | 0x4ace52 | 0x4ace5b | 1 | 2 |
| 4 | 0x4ace5d | 0x4ace66 | 1 | 2 |
| 5 | 0x4ace71 | 0x4ace74 | 2 | 0 |
| 6 | 0x4ace68 | 0x4ace6e | 1 | 0 |
| 7 | 0x4ace4c | 0x4ace4f | 3 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ace30["FUN_004ace30"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004ace30 -->|"call"| FUN_005df8f0_callee
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004ace30 -->|"call"| FUN_005e0170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4ace54` | No | No |  |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4ace5f` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85acbc` | — | — | DATA | No | Yes |
