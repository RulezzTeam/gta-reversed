# Function: `FUN_00610720`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610720` |
| **Signature** | `undefined FUN_00610720(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x610720\n0x610729"]
    BB1["Block 1\n0x61072b\n0x610732"]
    BB2["Block 2\n0x610734\n0x610745"]
    BB3["Block 3\n0x610747\n0x61075b"]
    BB4["Block 4\n0x61075d\n0x610760"]
    BB5["Block 5\n0x610761\n0x610764"]
    BB6["Block 6\n0x61075d\n0x610760"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB6
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610720 | 0x610729 | 0 | 2 |
| 1 | 0x61072b | 0x610732 | 1 | 2 |
| 2 | 0x610734 | 0x610745 | 1 | 2 |
| 3 | 0x610747 | 0x61075b | 1 | 2 |
| 4 | 0x61075d | 0x610760 | 1 | 0 |
| 5 | 0x610761 | 0x610764 | 3 | 0 |
| 6 | 0x61075d | 0x610760 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `cVar2` | local | 1 |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x407410, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00610720["FUN_00610720"]
    FUN_00613260_caller["FUN_00613260"]
    FUN_00613260_caller --> FUN_00610720
    FUN_00612f98_caller["FUN_00612f98"]
    FUN_00612f98_caller --> FUN_00610720
    thunk_FUN_01563a60_callee["thunk_FUN_01563a60"]
    FUN_00610720 -->|"call"| thunk_FUN_01563a60_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00613260` | `—` | `0x613260` |
| `FUN_00612f98` | `—` | `0x612f98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `thunk_FUN_01563a60` | `—` | `0x407410` | `0x61072b` | No | Yes | FUN_01563a60 |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x61330d` | FUN_00613260 | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x61302b` | FUN_00612f98 | — | UNCONDITIONAL_CALL | Yes | Yes |
