# Function: `FUN_0077383f`

| Property | Value |
| -------- | ----- |
| **Address** | `0x77383f` |
| **Signature** | `undefined FUN_0077383f(void)` |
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
    BB0["Block 0\n0x77383f\n0x773849"]
    BB1["Block 1\n0x77384b\n0x77385c"]
    BB2["Block 2\n0x77385e\n0x773862"]
    BB3["Block 3\n0x77386e\n0x773875"]
    BB4["Block 4\n0x773864\n0x773869"]
    BB5["Block 5\n0x77386b\n0x773870"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x77383f | 0x773849 | 0 | 2 |
| 1 | 0x77384b | 0x77385c | 2 | 2 |
| 2 | 0x77385e | 0x773862 | 1 | 2 |
| 3 | 0x77386e | 0x773875 | 2 | 0 |
| 4 | 0x773864 | 0x773869 | 1 | 2 |
| 5 | 0x77386b | 0x773870 | 2 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar1` | local | 1 |
| `param_1` | param | 1 |
| `param_2` | param | 1 |
| `uVar2` | local | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | int |
| parameter | param_2 | uint |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7850ce, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0077383f["FUN_0077383f"]
    FUN_0077be0f_caller["FUN_0077be0f"]
    FUN_0077be0f_caller --> FUN_0077383f
    FUN_007850ce_callee["FUN_007850ce"]
    FUN_0077383f -->|"call"| FUN_007850ce_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_0077be0f` | `—` | `0x77be0f` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_007850ce` | `—` | `0x7850ce` | `0x773855` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x77c109` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c4b8` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77c68f` | FUN_0077be0f | — | UNCONDITIONAL_CALL | Yes | Yes |
