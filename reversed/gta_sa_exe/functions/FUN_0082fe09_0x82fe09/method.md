# Function: `FUN_0082fe09`

| Property | Value |
| -------- | ----- |
| **Address** | `0x82fe09` |
| **Signature** | `undefined FUN_0082fe09(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x82fe09\n0x82fe10"]
    BB1["Block 1\n0x82fe12\n0x82fe1c"]
    BB2["Block 2\n0x82fe1e\n0x82fe24"]
    BB3["Block 3\n0x82fe2d\n0x82fe39"]
    BB4["Block 4\n0x82fe3b\n0x82fe41"]
    BB5["Block 5\n0x82fe4a\n0x82fe55"]
    BB6["Block 6\n0x82fe57\n0x82fe5d"]
    BB7["Block 7\n0x82fe66\n0x82fe67"]
    BB8["Block 8\n0x82fe5f\n0x82fe60"]
    BB9["Block 9\n0x82fe43\n0x82fe44"]
    BB10["Block 10\n0x82fe26\n0x82fe27"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB10
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x82fe09 | 0x82fe10 | 0 | 2 |
| 1 | 0x82fe12 | 0x82fe1c | 1 | 2 |
| 2 | 0x82fe1e | 0x82fe24 | 1 | 2 |
| 3 | 0x82fe2d | 0x82fe39 | 2 | 2 |
| 4 | 0x82fe3b | 0x82fe41 | 1 | 2 |
| 5 | 0x82fe4a | 0x82fe55 | 2 | 2 |
| 6 | 0x82fe57 | 0x82fe5d | 1 | 2 |
| 7 | 0x82fe66 | 0x82fe67 | 3 | 0 |
| 8 | 0x82fe5f | 0x82fe60 | 1 | 0 |
| 9 | 0x82fe43 | 0x82fe44 | 1 | 0 |
| 10 | 0x82fe26 | 0x82fe27 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `param_1` | param | 1 |
| `puVar1` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| call_arg | callee: (ram, 0x82413f, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 4)'] |

## Call Graph

```mermaid
flowchart LR
    FUN_0082fe09["FUN_0082fe09"]
    FUN_0082fe68_caller["FUN_0082fe68"]
    FUN_0082fe68_caller --> FUN_0082fe09
    _free_callee["_free"]
    FUN_0082fe09 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0082fe09 -->|"call"| _free_callee
    _free_callee["_free"]
    FUN_0082fe09 -->|"call"| _free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0082fe68` | `—` | `0x82fe68` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_free` | `—` | `0x82413f` | `0x82fe27` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82fe44` | No | No |  |
| `_free` | `—` | `0x82413f` | `0x82fe60` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x82ff6a` | FUN_0082fe68 | — | UNCONDITIONAL_CALL | Yes | Yes |
