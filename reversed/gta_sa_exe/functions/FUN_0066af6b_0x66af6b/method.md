# Function: `FUN_0066af6b`

| Property | Value |
| -------- | ----- |
| **Address** | `0x66af6b` |
| **Signature** | `undefined FUN_0066af6b(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 7

```mermaid
flowchart TD
    BB0["Block 0\n0x66af6b\n0x66af7b"]
    BB1["Block 1\n0x66af7d\n0x66af91"]
    BB2["Block 2\n0x66af93\n0x66afa5"]
    BB3["Block 3\n0x66afa7\n0x66afc1"]
    BB4["Block 4\n0x66afc4\n0x66afc7"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x66af6b | 0x66af7b | 0 | 2 |
| 1 | 0x66af7d | 0x66af91 | 1 | 2 |
| 2 | 0x66af93 | 0x66afa5 | 1 | 2 |
| 3 | 0x66afa7 | 0x66afc1 | 1 | 1 |
| 4 | 0x66afc4 | 0x66afc7 | 4 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 3 |
| `iVar3` | local | 2 |
| `in_ECX` | local | 1 |
| `piVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x681720, 8) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (unique, 0x17200, 4) |
| call_arg | callee: (ram, 0x681720, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0066af6b["FUN_0066af6b"]
    FUN_00401390_caller["FUN_00401390"]
    FUN_00401390_caller --> FUN_0066af6b
    FUN_00681720_callee["FUN_00681720"]
    FUN_0066af6b -->|"call"| FUN_00681720_callee
    None_callee[""]
    FUN_0066af6b --->|"indirect"| None_callee
    None_callee[""]
    FUN_0066af6b --->|"indirect"| None_callee
    None_callee[""]
    FUN_0066af6b --->|"indirect"| None_callee
    None_callee[""]
    FUN_0066af6b --->|"indirect"| None_callee
    FUN_00681720_callee["FUN_00681720"]
    FUN_0066af6b -->|"call"| FUN_00681720_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00401390` | `—` | `0x401390` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00681720` | `—` | `0x681720` | `0x66af72` | No | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66af82` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66af8b` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66af97` | Yes | No |  |
| `(unique, 0x17200, 4)` | `—` | `(unique, 0x17200, 4)` | `0x66afa0` | Yes | No |  |
| `FUN_00681720` | `—` | `0x681720` | `0x66afb0` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x401396` | FUN_00401390 | — | UNCONDITIONAL_CALL | Yes | Yes |
