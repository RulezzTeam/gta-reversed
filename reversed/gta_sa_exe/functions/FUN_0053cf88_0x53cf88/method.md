# Function: `FUN_0053cf88`

| Property | Value |
| -------- | ----- |
| **Address** | `0x53cf88` |
| **Signature** | `undefined FUN_0053cf88(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 2

```mermaid
flowchart TD
    BB0["Block 0\n0x53cf88\n0x53cf9a"]
    BB1["Block 1\n0x53cf80\n0x53cf83"]
    BB2["Block 2\n0x53cf9c\n0x53cf9c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x53cf88 | 0x53cf9a | 0 | 2 |
| 1 | 0x53cf80 | 0x53cf83 | 1 | 0 |
| 2 | 0x53cf9c | 0x53cf9c | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `in_EAX` | local | 1 |
| `in_ECX` | local | 1 |
| `in_EDX` | local | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x404785, 8) |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 8)' |
| return | ['(const, 0x0, 4)', '(VARIABLE, 0x0, 8)' |

## Call Graph

```mermaid
flowchart LR
    FUN_0053cf88["FUN_0053cf88"]
    FUN_00404785_caller["FUN_00404785"]
    FUN_00404785_caller --> FUN_0053cf88
    FUN_00404785_callee["FUN_00404785"]
    FUN_0053cf88 -->|"call"| FUN_00404785_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00404785` | `—` | `0x404785` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00404785` | `—` | `0x404785` | `0x53cf83` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x40478b` | FUN_00404785 | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x8cd068` | — | FUN_0053cf88 | — | DATA | Yes | Yes |
