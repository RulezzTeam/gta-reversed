# Function: `FUN_004af8f0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4af8f0` |
| **Signature** | `undefined FUN_004af8f0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x4af8f0\n0x4af90b"]
    BB1["Block 1\n0x4af946\n0x4af962"]
    BB2["Block 2\n0x4af90d\n0x4af912"]
    BB3["Block 3\n0x4af91d\n0x4af91d"]
    BB4["Block 4\n0x4af914\n0x4af91b"]
    BB5["Block 5\n0x4af91f\n0x4af924"]
    BB6["Block 6\n0x4af92d\n0x4af92d"]
    BB7["Block 7\n0x4af926\n0x4af92b"]
    BB8["Block 8\n0x4af92f\n0x4af931"]
    BB9["Block 9\n0x4af93e\n0x4af943"]
    BB10["Block 10\n0x4af933\n0x4af93b"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4af8f0 | 0x4af90b | 0 | 2 |
| 1 | 0x4af946 | 0x4af962 | 1 | 0 |
| 2 | 0x4af90d | 0x4af912 | 1 | 2 |
| 3 | 0x4af91d | 0x4af91d | 1 | 1 |
| 4 | 0x4af914 | 0x4af91b | 1 | 1 |
| 5 | 0x4af91f | 0x4af924 | 2 | 2 |
| 6 | 0x4af92d | 0x4af92d | 1 | 1 |
| 7 | 0x4af926 | 0x4af92b | 1 | 1 |
| 8 | 0x4af92f | 0x4af931 | 2 | 2 |
| 9 | 0x4af93e | 0x4af943 | 1 | 0 |
| 10 | 0x4af933 | 0x4af93b | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar1` | local | 3 |
| `cVar2` | local | 3 |
| `iVar3` | local | 2 |
| `iVar4` | local | 2 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 1)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004af8f0["FUN_004af8f0"]
    None_callee[""]
    FUN_004af8f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004af8f0 --->|"indirect"| None_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004af8f0 -->|"call"| FUN_005df8f0_callee
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_004af8f0 -->|"call"| FUN_005df8f0_callee
    None_callee[""]
    FUN_004af8f0 --->|"indirect"| None_callee
    None_callee[""]
    FUN_004af8f0 --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4af8fd` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4af906` | Yes | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4af914` | No | No |  |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x4af926` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4af94a` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x4af953` | Yes | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x858e94` | — | — | DATA | No | Yes |
| `0x85b27c` | — | — | DATA | No | Yes |
| `0x86ca64` | — | — | DATA | No | Yes |
| `0x86caac` | — | — | DATA | No | Yes |
| `0x86caf4` | — | — | DATA | No | Yes |
| `0x86cb3c` | — | — | DATA | No | Yes |
| `0x86cb84` | — | — | DATA | No | Yes |
