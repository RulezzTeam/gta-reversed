# Function: `FUN_00584850`

| Property | Value |
| -------- | ----- |
| **Address** | `0x584850` |
| **Signature** | `undefined FUN_00584850(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x584850\n0x58485a"]
    BB1["Block 1\n0x58485c\n0x584893"]
    BB2["Block 2\n0x584896\n0x5848b0"]
    BB3["Block 3\n0x5848b2\n0x5848b2"]
    BB4["Block 4\n0x5848b8\n0x5848c2"]
    BB5["Block 5\n0x5848c4\n0x5848ca"]
    BB6["Block 6\n0x5848d0\n0x584916"]
    BB7["Block 7\n0x584918\n0x584957"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x584850 | 0x58485a | 0 | 2 |
| 1 | 0x58485c | 0x584893 | 1 | 1 |
| 2 | 0x584896 | 0x5848b0 | 2 | 2 |
| 3 | 0x5848b2 | 0x5848b2 | 1 | 1 |
| 4 | 0x5848b8 | 0x5848c2 | 2 | 2 |
| 5 | 0x5848c4 | 0x5848ca | 1 | 1 |
| 6 | 0x5848d0 | 0x584916 | 3 | 2 |
| 7 | 0x584918 | 0x584957 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `afStack_24` | local | 5 |
| `fVar1` | local | 1 |
| `fVar2` | local | 3 |
| `fVar3` | local | 3 |
| `fVar4` | local | 3 |
| `fVar5` | local | 1 |
| `param_2` | param | 5 |
| `param_3` | param | 5 |
| `param_4` | param | 7 |
| `param_5` | param | 4 |
| `param_6` | param | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_6 | int |
| parameter | param_5 | int |
| parameter | param_4 | float |
| parameter | param_3 | float |
| parameter | param_2 | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x583350, 8) |
| call_arg | callee: (const, 0x69, 4) |
| call_arg | callee: (const, 0x63, 4) |
| global_write | addr: (unique, 0x7400, 4) |
| global_write | addr: (unique, 0x7900, 4) |
| call_arg | callee: (ram, 0x728520, 8) |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_00584850["FUN_00584850"]
    FUN_00587143_caller["FUN_00587143"]
    FUN_00587143_caller --> FUN_00584850
    FUN_00584960_caller["FUN_00584960"]
    FUN_00584960_caller --> FUN_00584850
    FUN_00588050_caller["FUN_00588050"]
    FUN_00588050_caller --> FUN_00584850
    FUN_00583350_callee["FUN_00583350"]
    FUN_00584850 -->|"call"| FUN_00583350_callee
    None_callee[""]
    FUN_00584850 -->|"call"| None_callee
    None_callee[""]
    FUN_00584850 -->|"call"| None_callee
    FUN_00728520_callee["FUN_00728520"]
    FUN_00584850 -->|"call"| FUN_00728520_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00587143` | `—` | `0x587143` |
| `FUN_00584960` | `—` | `0x584960` |
| `FUN_00588050` | `—` | `0x588050` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00583350` | `—` | `0x583350` | `0x58488e` | No | No |  |
| `(const, 0x69, 4)` | `—` | `(const, 0x69, 4)` | `0x5848e6` | No | No |  |
| `(const, 0x63, 4)` | `—` | `(const, 0x63, 4)` | `0x5848ea` | No | No |  |
| `FUN_00728520` | `—` | `0x728520` | `0x58494f` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x588722` | FUN_00588050 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x584a52` | FUN_00584960 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587703` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587780` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587951` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587a49` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x587af5` | FUN_00587143 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xba67a1` | — | FUN_00584850 | — | READ | Yes | Yes |
