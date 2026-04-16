# Function: `FUN_0044a9c0`

| Property | Value |
| -------- | ----- |
| **Address** | `0x44a9c0` |
| **Signature** | `undefined FUN_0044a9c0(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x44a9c0\n0x44aa20"]
    BB1["Block 1\n0x44aa22\n0x44aa33"]
    BB2["Block 2\n0x44aa45\n0x44aa4c"]
    BB3["Block 3\n0x44aa35\n0x44aa3b"]
    BB4["Block 4\n0x44aa3d\n0x44aa44"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x44a9c0 | 0x44aa20 | 0 | 2 |
| 1 | 0x44aa22 | 0x44aa33 | 2 | 2 |
| 2 | 0x44aa45 | 0x44aa4c | 1 | 0 |
| 3 | 0x44aa35 | 0x44aa3b | 1 | 2 |
| 4 | 0x44aa3d | 0x44aa44 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `asStack_5c` | local | 4 |
| `cVar1` | local | 1 |
| `in_ECX` | local | 1 |
| `sVar2` | local | 3 |
| `uStack_44` | local | 4 |
| `uStack_48` | local | 4 |
| `uStack_4c` | local | 4 |
| `uStack_50` | local | 4 |
| `uStack_54` | local | 4 |
| `uStack_58` | local | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x568dd0, 8) |
| call_arg | callee: (ram, 0x448ee0, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0044a9c0["FUN_0044a9c0"]
    FUN_0044aa50_caller["FUN_0044aa50"]
    FUN_0044aa50_caller --> FUN_0044a9c0
    FUN_00568dd0_callee["FUN_00568dd0"]
    FUN_0044a9c0 -->|"call"| FUN_00568dd0_callee
    FUN_00448ee0_callee["FUN_00448ee0"]
    FUN_0044a9c0 -->|"call"| FUN_00448ee0_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0044aa50` | `—` | `0x44aa50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00568dd0` | `—` | `0x568dd0` | `0x44aa11` | No | No |  |
| `FUN_00448ee0` | `—` | `0x448ee0` | `0x44aa2c` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x44ba1e` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x44ba3e` | FUN_0044aa50 | — | UNCONDITIONAL_CALL | Yes | Yes |
