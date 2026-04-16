# Function: `FUN_00653aa0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x653aa0` |
| **Signature** | `undefined FUN_00653aa0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x653aa0\n0x653aae"]
    BB1["Block 1\n0x653ab8\n0x653ab8"]
    BB2["Block 2\n0x653ab0\n0x653ab6"]
    BB3["Block 3\n0x653abe\n0x653ac7"]
    BB4["Block 4\n0x653ace\n0x653ad0"]
    BB5["Block 5\n0x653ac9\n0x653acb"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x653aa0 | 0x653aae | 0 | 2 |
| 1 | 0x653ab8 | 0x653ab8 | 1 | 1 |
| 2 | 0x653ab0 | 0x653ab6 | 1 | 1 |
| 3 | 0x653abe | 0x653ac7 | 2 | 2 |
| 4 | 0x653ace | 0x653ad0 | 1 | 0 |
| 5 | 0x653ac9 | 0x653acb | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `bVar4` | local | 1 |
| `cVar3` | local | 1 |
| `fVar1` | local | 1 |
| `fVar2` | local | 3 |
| `in_ECX` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5df8f0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 2)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00653aa0["FUN_00653aa0"]
    FUN_005df8f0_callee["FUN_005df8f0"]
    FUN_00653aa0 -->|"call"| FUN_005df8f0_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005df8f0` | `—` | `0x5df8f0` | `0x653aa7` | No | No |  |
