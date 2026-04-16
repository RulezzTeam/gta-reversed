# Function: `FUN_004ae2d0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ae2d0` |
| **Signature** | `undefined FUN_004ae2d0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x4ae2d0\n0x4ae2e1"]
    BB1["Block 1\n0x4ae2ea\n0x4ae2f2"]
    BB2["Block 2\n0x4ae2f4\n0x4ae2fd"]
    BB3["Block 3\n0x4ae2ff\n0x4ae304"]
    BB4["Block 4\n0x4ae306\n0x4ae312"]
    BB5["Block 5\n0x4ae2e3\n0x4ae2e7"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ae2d0 | 0x4ae2e1 | 0 | 2 |
| 1 | 0x4ae2ea | 0x4ae2f2 | 1 | 2 |
| 2 | 0x4ae2f4 | 0x4ae2fd | 1 | 2 |
| 3 | 0x4ae2ff | 0x4ae304 | 1 | 2 |
| 4 | 0x4ae306 | 0x4ae312 | 1 | 0 |
| 5 | 0x4ae2e3 | 0x4ae2e7 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar2` | local | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5e0170, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_004ae2d0["FUN_004ae2d0"]
    FUN_005e0170_callee["FUN_005e0170"]
    FUN_004ae2d0 -->|"call"| FUN_005e0170_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_005e0170` | `—` | `0x5e0170` | `0x4ae2da` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x85ae9c` | — | — | DATA | No | Yes |
