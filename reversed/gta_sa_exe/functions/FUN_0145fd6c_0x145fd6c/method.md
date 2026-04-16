# Function: `FUN_0145fd6c`

| Property | Value |
| -------- | ----- |
| **Address** | `0x145fd6c` |
| **Signature** | `undefined FUN_0145fd6c(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.data` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x145fd6c\n0x145fd95"]
    BB1["Block 1\n0x145fd9b\n0x145fda6"]
    BB2["Block 2\n0x145fdb2\n0x145fddf"]
    BB3["Block 3\n0x145fda8\n0x145fdb0"]
    BB4["Block 4\n0x145fde2\n0x145fde2"]
    BB5["Block 5\n0x145fd97\n0x145fd99"]
    BB6["Block 6\n0x145fde4\n0x145fde7"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x145fd6c | 0x145fd95 | 0 | 2 |
| 1 | 0x145fd9b | 0x145fda6 | 1 | 2 |
| 2 | 0x145fdb2 | 0x145fddf | 1 | 1 |
| 3 | 0x145fda8 | 0x145fdb0 | 1 | 1 |
| 4 | 0x145fde2 | 0x145fde2 | 2 | 1 |
| 5 | 0x145fd97 | 0x145fd99 | 1 | 1 |
| 6 | 0x145fde4 | 0x145fde7 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_ECX` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |
| `uVar2` | local | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| call_arg | callee: (ram, 0x145fffc, 8) |
| call_arg | callee: (ram, 0x146037c, 8) |
| call_arg | callee: (ram, 0x147277c, 8) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| global_write | addr: (unique, 0x6600, 4) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0145fd6c["FUN_0145fd6c"]
    FUN_0145fb7c_caller["FUN_0145fb7c"]
    FUN_0145fb7c_caller --> FUN_0145fd6c
    FUN_0145fffc_callee["FUN_0145fffc"]
    FUN_0145fd6c -->|"call"| FUN_0145fffc_callee
    FUN_0146037c_callee["FUN_0146037c"]
    FUN_0145fd6c -->|"call"| FUN_0146037c_callee
    FUN_0147277c_callee["FUN_0147277c"]
    FUN_0145fd6c -->|"call"| FUN_0147277c_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0145fb7c` | `—` | `0x145fb7c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_0145fffc` | `—` | `0x145fffc` | `0x145fd9e` | No | No |  |
| `FUN_0146037c` | `—` | `0x146037c` | `0x145fdab` | No | No |  |
| `FUN_0147277c` | `—` | `0x147277c` | `0x145fdb9` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x145fb9a` | FUN_0145fb7c | — | UNCONDITIONAL_CALL | Yes | Yes |
