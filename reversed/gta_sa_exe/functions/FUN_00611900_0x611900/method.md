# Function: `FUN_00611900`

| Property | Value |
| -------- | ----- |
| **Address** | `0x611900` |
| **Signature** | `undefined FUN_00611900(void)` |
| **Return Type** | `undefined` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |

**Files:** [code.c](code.c) | [pcode.md](pcode.md)

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x611900\n0x611915"]
    BB1["Block 1\n0x61191c\n0x611921"]
    BB2["Block 2\n0x61192d\n0x61193c"]
    BB3["Block 3\n0x611947\n0x61194c"]
    BB4["Block 4\n0x61193e\n0x61193f"]
    BB5["Block 5\n0x611941\n0x611946"]
    BB6["Block 6\n0x611922\n0x611927"]
    BB7["Block 7\n0x611959\n0x61195e"]
    BB8["Block 8\n0x611953\n0x611958"]
    BB9["Block 9\n0x611928\n0x611928"]
    BB10["Block 10\n0x61195f\n0x611962"]
    BB11["Block 11\n0x61194d\n0x611952"]
    BB0 -->|"switch case"| BB11
    BB0 -->|"switch case"| BB10
    BB0 -->|"switch case"| BB9
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB6
    BB0 -->|"switch case"| BB2
    BB0 -->|"switch case"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x611900 | 0x611915 | 0 | 8 |
| 1 | 0x61191c | 0x611921 | 1 | 0 |
| 2 | 0x61192d | 0x61193c | 1 | 2 |
| 3 | 0x611947 | 0x61194c | 1 | 0 |
| 4 | 0x61193e | 0x61193f | 1 | 2 |
| 5 | 0x611941 | 0x611946 | 1 | 0 |
| 6 | 0x611922 | 0x611927 | 1 | 0 |
| 7 | 0x611959 | 0x61195e | 1 | 0 |
| 8 | 0x611953 | 0x611958 | 1 | 0 |
| 9 | 0x611928 | 0x611928 | 1 | 0 |
| 10 | 0x61195f | 0x611962 | 2 | 0 |
| 11 | 0x61194d | 0x611952 | 1 | 0 |

## SSA Variables

| Variable | Kind | SSA Instances |
| --- | --- | --- |
| `iVar2` | local | 1 |
| `param_1` | param | 1 |
| `uVar1` | local | 1 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | param_1 | undefined4 |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x407d50, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x0, 4)' |
| call_arg | callee: (ram, 0x407180, 8) |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |
| return | ['(const, 0x0, 4)', '(register, 0x0, 4)' |

## Call Graph

```mermaid
flowchart LR
    FUN_00611900["FUN_00611900"]
    FUN_00613a00_caller["FUN_00613a00"]
    FUN_00613a00_caller --> FUN_00611900
    FUN_00407d50_callee["FUN_00407d50"]
    FUN_00611900 -->|"call"| FUN_00407d50_callee
    FUN_00407180_callee["FUN_00407180"]
    FUN_00611900 -->|"call"| FUN_00407180_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FUN_00613a00` | `—` | `0x613a00` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FUN_00407d50` | `—` | `0x407d50` | `0x611928` | No | No |  |
| `FUN_00407180` | `—` | `0x407180` | `0x611931` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x613a43` | FUN_00613a00 | — | UNCONDITIONAL_CALL | Yes | Yes |
