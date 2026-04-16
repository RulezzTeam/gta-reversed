# Function: `FUN_0076e336`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76e336` |
| **Signature** | `undefined FUN_0076e336(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x76e336\n0x76e343"]
    BB1["Block 1\n0x76e352\n0x76e35f"]
    BB2["Block 2\n0x76e38d\n0x76e38f"]
    BB3["Block 3\n0x76e34c\n0x76e350"]
    BB4["Block 4\n0x76e363\n0x76e37c"]
    BB5["Block 5\n0x76e382\n0x76e384"]
    BB6["Block 6\n0x76e37e\n0x76e380"]
    BB7["Block 7\n0x76e385\n0x76e38b"]
    BB8["Block 8\n0x76e345\n0x76e34a"]
    BB9["Block 9\n0x76e38d\n0x76e38f"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB9
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76e336 | 0x76e343 | 0 | 2 |
| 1 | 0x76e352 | 0x76e35f | 2 | 2 |
| 2 | 0x76e38d | 0x76e38f | 1 | 0 |
| 3 | 0x76e34c | 0x76e350 | 1 | 2 |
| 4 | 0x76e363 | 0x76e37c | 1 | 2 |
| 5 | 0x76e382 | 0x76e384 | 1 | 1 |
| 6 | 0x76e37e | 0x76e380 | 1 | 1 |
| 7 | 0x76e385 | 0x76e38b | 2 | 1 |
| 8 | 0x76e345 | 0x76e34a | 1 | 1 |
| 9 | 0x76e38d | 0x76e38f | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `aiStack_24` | local | 3 |
| `iVar1` | local | 5 |
| `in_ECX` | local | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x76e033, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x76b87f, 8) |
| global_write | addr: (unique, 0x6800, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0076e336["FUN_0076e336"]
    FUN_0079338e_caller["FUN_0079338e"]
    FUN_0079338e_caller --> FUN_0076e336
    FUN_0076e033_callee["FUN_0076e033"]
    FUN_0076e336 -->|"call"| FUN_0076e033_callee
    FUN_0076b87f_callee["FUN_0076b87f"]
    FUN_0076e336 -->|"call"| FUN_0076b87f_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0079338e` | `—` | `0x79338e` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0076e033` | `—` | `0x76e033` | `0x76e358` | No | No |  |
| `FUN_0076b87f` | `—` | `0x76b87f` | `0x76e372` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x79339e` | FUN_0079338e | — | UNCONDITIONAL_CALL | Yes | Yes |
